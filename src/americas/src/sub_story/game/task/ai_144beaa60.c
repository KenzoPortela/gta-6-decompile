#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144beaa60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/audio/audio_141d0ab20.h"
#include "americas/src/sub_story/game/script/script_141fbbac0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144beaa60(struct s_144beaa60_0 *a1, void *a2)
{
    struct s_144beaa60_32 *v1, *v20;
    uint64_t v2, v3, v4, v5, v6, v12, v18, v19, v22, v26, v30;
    struct s_144beaa60_33 *v7;
    struct s_140373390_0 *v8;
    void *v9, *v10, *v16, *v34;
    uint32_t v11, v14, v15, v21, v24, v25, v28, v29, v32, v33;
    struct s_144beaa60_34 *v13;
    struct s_144ef3fe0_0 *v17;
    float v23;
    struct s_144beaa60_35 *v27;
    struct s_144beaa60_36 *v31;
    uint8_t local_98[16];
    uint8_t local_80[16];
    uint8_t local_70[24];

    v1 = (struct s_144beaa60_32 *)sub_140aeb590(0, 32, &g_14abc47d8);
    *(ptr_u *)a2 = v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (((v2 + 0x1fffff >= (uint64_t)v1) & (v2 <= (uint64_t)v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)a2 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)a2 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = a1->f0x0_64;
    v6 = a1->f0x8_64;
    *(uint64_u *)local_70 = v5;
    *(uint64_u *)&local_70[8] = v6;
    if (v5 == 0) {
        return;
    }
    v7 = (struct s_144beaa60_33 *)sub_14526e340(local_70);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_140373390_0 *)sub_144f20050(v7->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    sub_140373390(v8, local_70);
    v9 = *(ptr_u *)&local_70[8];
    v10 = *(ptr_u *)&local_70[16];
    if (v9 == v10) {
        return;
    }
    do {
        v11 = *(uint32_u *)v9;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) goto continue_144beab95;
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
        if (v13 == NULL) goto continue_144beab95;
        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
        if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto continue_144beab95;
        v15 = v13->f0x30_32;
        if ((v14 & v15) != v15) goto continue_144beab95;
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) goto continue_144beab95;
        *(ptr_u *)local_70 = v9;
        v17 = v16 + (uint32_t)v12 * v13->f0x8_32;
        do {
            *(uint128_t *)local_98 = 0;
            sub_141fbbac0(v17, local_98, 2);
            v18 = *(uint64_u *)local_98;
            v19 = *(uint64_u *)&local_98[8];
            *(uint32_u *)local_80 = v18;
            *(uint32_u *)&local_80[4] = (uint32_t)(v18 >> 32);
            *(uint32_u *)&local_80[8] = v19;
            *(uint32_u *)&local_80[12] = (uint32_t)(v19 >> 32);
            v20 = *(ptr_u *)a2;
            v21 = v20->f0x8_32;
            if (v21 == v20->f0xc_32) {
                if (v21 < 32) {
                    v22 = 32;
                } else {
                    v23 = (float)(int64_t)(uint64_t)v21;
                    v24 = f32_to_i64_trunc(v23 + v23);
                    v22 = (v21 == v24) + v24;
                }
                v20 = (struct s_144beaa60_32 *)sub_140aeb590(v21, v22, v20->f0x20_64);
                sub_1410752f0(v20, *(uint64_u *)a2);
            }
            sub_140e5eee0(v20, local_80);
            sub_1414a2360(a2, v20);
            v9 = v9 + 4;
            for (;;) {
                if (v9 == v10) {
                    return;
                }
                v25 = *(uint32_u *)v9;
                v26 = (uint64_t)v25 & 0x1ffff;
                if (v26 != 0x1ffff) {
                    v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
                    if (v27 != NULL) {
                        v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                        if (((v28 >> 17) & 0x3ff) == v25 >> 22) {
                            v29 = v27->f0x30_32;
                            if ((v28 & v29) != v29) {
                                v30 = 0;
                                goto continue_b28;
                            }
                            v30 = v27->f0x8_32 * (uint32_t)v26 + v27->f0x0_64;
                            goto continue_b28;
                        }
                    }
                }
                v30 = 0;
            continue_b28:
                if (v30 == 0) {
                    v9 = v9 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v26 == 0x1ffff) {
                return;
            }
            v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
            if (v31 == NULL) {
                return;
            }
            v32 = *(uint32_u *)(v31->f0x28_64 + (v26 << 2));
            if (((v32 >> 17) & 0x3ff) != v25 >> 22 || (v33 = v31->f0x30_32, (v32 & v33) != v33)) {
                return;
            }
            v34 = (void *)v31->f0x0_64;
            v17 = v34 + v31->f0x8_32 * (uint32_t)v26;
        } while (v34 != NULL);
        break;
    continue_144beab95:
        v9 = v9 + 4;
    } while (v9 != v10);
    return;
}
