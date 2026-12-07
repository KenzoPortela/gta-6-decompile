#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453cd6a0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_1407a4730.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

int32_t sub_1453cd6a0(struct s_1453cd6a0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v7, v9, v10, v11, v12, v14, v15, v16, v19, v21, v22, v23, v25, v27, v28;
    struct s_1453cd6a0_0 *v3, *v24;
    uint8_t v5;
    struct s_1453cd6a0_32 *v6;
    void *v8, *v17, *v20;
    uint128_t v13, v18;
    uint64_t v26;

    v1 = a1->f0x458_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = v1;
    v3 = a1;
    v4 = a2;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)&g_14a9ecac8;
        v7 = v6->f0x8_32;
        if (v7 == 0) {
            return 0;
        }
        v8 = (void *)v6->f0x10_64;
        v9 = v7 - 1;
        v10 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v13 = (uint8_t)v12 & 0x7f;
        v14 = v12 >> 7;
        v15 = v2;
        for (;;) {
            v16 = v14 & v9;
            v17 = v8 + (uint64_t)v16 * 272;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = v17 + 16;
                v21 = (uint16_t)v19;
                do {
                    v22 = ctz32(v21);
                    if (*(uint32_u *)(v20 + (v22 << 4)) != v15) goto continue_1453cd7e6;
                    v23 = (v16 << 4) | v22;
                    if (v23 == -1) {
                        return 0;
                    }
                    v24 = *(ptr_u *)(v8 + (uint64_t)(v23 >> 4) * 272 + ((v22 & 0xf) << 4) + 24);
                    if (__builtin_expect(!!(v24->f0xb19_8 == 1 && v24->f0x43c_32 == 10), 0)) {
                        v25 = v24->f0xb1c_32;
                        if (v25 != 0) {
                            v26 = sub_145228e90(v24->f0x497_8);
                            v4 = a2;
                            if (v25 < (uint32_t)v26) {
                                if (v3 != a1) goto continue_b13;
                                v5 = 1;
                                if (__builtin_expect(!!((uint32_t)a2 == 1), 1)) {
                                    a1->f0x458_32 = 0;
                                    goto continue_b13;
                                }
                                if ((uint32_t)a2 != 0) goto continue_b13;
                                sub_1453cd890(*(uint64_u *)&g_148003108, a1, 7);
                                goto continue_b13;
                            }
                        }
                    }
                    if (v4 == 1) {
                        if ((v5 & 1) != 0) {
                            a1->f0x458_32 = v2;
                        }
                        v5 = 0;
                    }
                    if ((uint32_t)sub_1407a4730(v24) >= 25) {
                        v4 = a2;
                        goto continue_b13;
                    }
                    return v2;
                continue_1453cd7e6:
                    v27 = (v21 - 1) & v21;
                    v21 = v27;
                } while (v21 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
            v14 = v16 + 1;
            v15 = v2;
            v4 = a2;
        }
        return 0;
    continue_b13:
        v28 = v24->f0x458_32;
        if (v28 == 0) {
            return 0;
        }
        v2 = v28;
        v3 = v24;
    }
}

void sub_1453cd890(void *a1, void *a2, uint32_t a3)
{
    void *v1, *v2;
    uint32_t v3, v5;
    uint64_t v4, v7;
    bool v6;

    v1 = a1 + ((uint64_t)a3 << 4);
    v2 = v1 + 52;
    v3 = *(uint32_u *)(v1 + 48);
    v4 = *(uint32_u *)v2;
    for (;;) {
        if ((uint32_t)v4 == v3) break;
        v5 = atomic_cas32((uint64_t)v2, (uint32_t)v4, (uint32_t)(v4 + 1));
        v6 = (uint32_t)v4 == v5;
        v7 = v6 ? v4 : (uint64_t)v5;
        if ((uint32_t)v4 == v5) {
            *(ptr_u *)(*(uint64_u *)(v1 + 56) + ((uint64_t)(uint32_t)v7 << 3)) = a2;
            break;
        }
        v4 = v7;
    }
    return;
}
