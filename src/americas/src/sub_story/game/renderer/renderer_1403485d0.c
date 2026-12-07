#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403485d0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/network/network_140176410.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1456b33a0.h"

int8_t sub_1403485d0(struct s_1403485d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5;
    uint64_t v6, v8, v9;
    struct s_1403485d0_32 *v7;

    if ((int32_t)a2 >= 1) {
        if (a2 > 4096) {
            return 0;
        }
        v1 = a1->f0x1d4_32;
        if (v1 == 0) {
            v2 = a1->f0x1d0_32;
            if (v2 >= a2) {
                v3 = 0;
                v4 = a2;
                v5 = v2;
            } else {
                sub_1456b33a0((void *)a1 + 464, a2);
                v3 = a1->f0x1d4_32;
                v4 = a2;
                v5 = a1->f0x1d0_32;
            }
            if (v3 >= v4) goto L_b10;
        } else {
            if (v1 == a2) {
                sub_140348730(a1);
                return a1->f0x1d4_32 != 0;
            }
            a1->f0x1d4_32 = 0;
            v6 = a1->f0x1d8_64;
            if (v6 == 0) {
                v5 = 0;
            } else {
                sub_144d9c130(v6);
                v5 = a1->f0x1d4_32;
            }
            a1->f0x1d8_64 = 0;
            a1->f0x1d0_32 = 0;
            v4 = a2;
        }
        if (v5 < v4) {
            sub_1456b33a0((void *)a1 + 464, v4);
        }
    L_b10:
        a1->f0x1d4_32 = v4;
        v7 = (struct s_1403485d0_32 *)(a1->f0x1d8_64 + 36);
        v8 = v4;
        do {
            v7->f0x0_16 = 0;
            v7->f0x8c_32 = 0;
            v7->f0x88_16 = 0;
            v7->f0x80_64 = 0;
            v7 = (void *)v7 + 192;
            v8 = v8 - 1;
        } while (v8 != 0);
        sub_140348730(a1);
        return a1->f0x1d4_32 != 0;
    }
    a1->f0x1d4_32 = 0;
    v9 = a1->f0x1d8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x1d8_64 = 0;
    a1->f0x1d0_32 = 0;
    return 0;
}

void sub_140348730(struct s_140348730_0 *a1)
{
    void *v1, *v4, *v5, *v7, *v11, *v13, *v29, *v33;
    struct s_140348730_32 *v2;
    uint64_t v3, v8, v12, v22, v24, v28, v32;
    struct s_140a61320_0 *v6;
    int16_t v9;
    uint32_t v10, v23, v25, v30, v31;
    struct s_140348730_35 *v14;
    struct s_140348730_36 *v15;
    struct s_140348730_37 *v16;
    uint16_t v17, v18, v21;
    struct s_140348730_39 *v19;
    struct s_140348730_41 *v20;
    uint8_t v26, v27;
    int32_t v34;
    uint8_t local_7d;
    uint32_t local_7c;
    uint8_t local_78[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140348730_32 *)sub_14518cf60(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    if (a1->f0x1f4_32 != 0) {
        return;
    }
    if ((int32_t)v2->f0x24_32 < 1) {
        return;
    }
    *(ptr_u *)&local_78[16] = v2;
    v3 = 0;
    do {
        v4 = (void *)v2->f0x28_64;
        *(uint32_u *)&local_78[12] = v3;
        v5 = (void *)sub_1407abda0(v4, v3);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 8))(v5)   != 3) goto continue_b28;
        v6 = (struct s_140a61320_0 *)VCALL(v1, 21)(v1);
        v7 = (void *)&g_146545cb0;
        v8 = 0;
        do {
            v9 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + ((int64_t)*(int32_u *)v7 << 1));
            if (v9 == -1) goto continue_b27;
            local_7c = 0;
            sub_140a61320(v6, (uint32_t)v9, &local_7c);
            sub_14016a100(local_78, v1, local_7c);
            v10 = *(uint32_u *)local_78;
            v11 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v12 = (uint32_t)(uint16_t)v10 << 4;
            v13 = v11 + v12;
            if (*(uint16_u *)(v13 + 8) != (uint16_t)(v10 >> 16)) goto continue_b27;
            v14 = *(ptr_u *)v13;
            if (v14 == NULL) goto continue_b27;
            v15 = (struct s_140348730_36 *)v14->f0x8_64;
            v16 = (struct s_140348730_37 *)v15->f0x20_64;
            if (v16 == NULL) goto continue_b27;
            if (v16->f0x10_8 == 6) {
                v17 = *(uint16_u *)&local_78[4];
                if (v17 == 0xfffe) {
                    v15 = (struct s_140348730_36 *)(uint64_t)v17;
                } else {
                    v18 = (uint16_t)sub_1403dc2f0(v14, v17);
                    if (v18 == 0xffff || v18 >= v16->f0x9a_16 || *(uint64_u *)(v16->f0x70_64 + ((uint64_t)v18 << 3)) == 0) goto continue_b27;
                    v11 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    v15 = (struct s_140348730_36 *)__clobbered_rdx;
                }
            }
            v19 = *(ptr_u *)(v11 + v12);
            v20 = *(ptr_u *)(v19->f0x8_64 + 32);
            if (v20->f0x10_8 == 6) {
                v21 = *(uint16_u *)&local_78[4];
                if (v21 == 0xfffe) {
                    v15 = (struct s_140348730_36 *)(uint64_t)v21;
                } else {
                    v22 = sub_1403dc2f0(v19, v21);
                    v20 = *(ptr_u *)(v20->f0x70_64 + ((uint64_t)(uint16_t)v22 << 3));
                    v15 = (struct s_140348730_36 *)__clobbered_rdx;
                }
            }
            v23 = v20->f0x14_32;
            v24 = *(uint64_u *)local_78;
            v25 = a1->f0x1f4_32;
            v26 = v8 == 2;
            v27 = v26;
            if (v25 != a1->f0x1f0_32) {
                v28 = v25;
                v29 = (void *)a1->f0x1f8_64;
            } else {
                local_7d = v26;
                *(uint64_u *)&local_78[24] = v24;
                v30 = (v25 < 2 ? 1 : v25 >> 1) + v25;
                v29 = (void *)sub_144d9c140(16, (uint64_t)v30 << 7);
                v31 = a1->f0x1f4_32;
                if (v31 != 0) {
                    memcpy(v29, a1->f0x1f8_64, (uint64_t)v31 << 7);
                }
                v32 = a1->f0x1f8_64;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                a1->f0x1f8_64 = (uint64_t)v29;
                a1->f0x1f0_32 = v30;
                v28 = a1->f0x1f4_32;
                v24 = *(uint64_u *)&local_78[24];
                v27 = local_7d;
            }
            a1->f0x1f4_32 = v28 + 1;
            v33 = v29 + ((uint64_t)(uint32_t)v28 << 7);
            *(uint32_u *)v33 = v23;
            *(v256_u *)(v33 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(v33 + 48) = v256(0, 0, 0, 0);
            *(uint32_u *)(v33 + 80) = v23;
            *(uint8_t *)(v33 + 95) = 0;
            *(uint8_t *)(v33 + 92) = 0;
            *(uint64_u *)(v33 + 84) = 0;
            *(uint32_u *)(v33 + 96) = v9;
            *(uint64_u *)(v33 + 104) = v24;
            *(uint32_u *)(v33 + 112) = v8;
            *(uint8_t *)(v33 + 116) = v27;
        continue_b27:
            v7 = v7 + 4;
            v8 = v8 + 1;
        } while (v8 != 7);
    continue_b28:
        v2 = *(ptr_u *)&local_78[16];
        v34 = *(uint32_u *)&local_78[12] + 1;
        v3 = (uint32_t)v34;
    } while (v34 < (int32_t)v2->f0x24_32);
    return;
}
