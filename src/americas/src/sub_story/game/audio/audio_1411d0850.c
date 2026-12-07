#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d0850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/game/audio/audio_1410f15d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0c30.h"

void sub_1411d0850(struct s_1411d0850_0 *a1, uint32_t a2)
{
    struct s_1411d0850_32 *v1;
    uint32_t v2, v8, v9, v10, v11, v12, v16;
    uint64_t v3, v4, v6, v13, v14, v15, v17, v18, v19, v20, v21;
    void *v5;
    struct s_1411d0850_33 *v7, *v22;
    uint8_t local_48[1];
    uint8_t local_47[1];
    uint8_t local_46[1];
    uint8_t local_45[1];
    uint8_t local_44[1];
    uint8_t local_43[1];
    uint8_t local_42[1];
    uint8_t local_41[1];

    v1 = (struct s_1411d0850_32 *)a1->f0x50_64;
    v2 = *(uint32_u *)(g_14663fc18 + ((uint64_t)a2 << 2));
    v3 = v1->f0x88_64;
    v4 = v1->f0x280_64;
    v5 = (void *)v1 + 608;
    if ((*(uint8_t *)(g_14663eaf0 + ((uint64_t)(uint32_t)sub_140dc85a0(a2) << 1)) & 0x10) != 0) {
        v6 = sub_140bdbe70(a1);
    } else {
        v6 = 0;
    }
    v7 = (struct s_1411d0850_33 *)sub_1411d0b20(v5, a2, a1->f0x58_64, v4, v2, v6, v3);
    v8 = v1->f0x7c_32;
    v9 = v1->f0x80_32;
    v10 = v1->f0x84_32;
    if (a2 != 1) {
        v11 = v9 - 1;
        if (a2 != 2) {
            v1->f0x80_32 = v11;
            sub_140bdbfb0(v7->f0x40_64, v7, *(uint64_u *)(v1->f0xb0_64 + ((uint64_t)v11 << 3)));
            v12 = v1->f0x80_32;
            if (v12 != 0) {
                v13 = 0;
                for (;;) {
                    sub_1410f1740(local_48, v5, *(uint64_u *)(v1->f0xb0_64 + (v13 << 3)), 0);
                    v13 = v13 + 1;
                    if (v12 == v13) break;
                }
            }
            if (v10 != 0) {
                v14 = 0;
                for (;;) {
                    sub_1410f1740(local_47, v5, *(uint64_u *)(v1->f0xd0_64 + (v14 << 3)), 0);
                    v14 = v14 + 1;
                    if (v10 == v14) break;
                }
            }
        } else {
            v1->f0x80_32 = v11;
            sub_140bdbfb0(v7->f0x40_64, v7, *(uint64_u *)(v1->f0xb0_64 + ((uint64_t)v11 << 3)));
            if (v8 >= 2) {
                v15 = 1;
                do {
                    sub_1410f1740(local_43, v5, *(uint64_u *)(v1->f0x90_64 + (v15 << 3)), 0);
                    v15 = v15 + 1;
                } while (v8 != v15);
            }
            v16 = v1->f0x80_32;
            if (v16 != 0) {
                v17 = 0;
                for (;;) {
                    sub_1410f1740(local_42, v5, *(uint64_u *)(v1->f0xb0_64 + (v17 << 3)), 0);
                    v17 = v17 + 1;
                    if (v16 == v17) break;
                }
            }
            if (v10 != 0) {
                v18 = 0;
                for (;;) {
                    sub_1410f1740(local_41, v5, *(uint64_u *)(v1->f0xd0_64 + (v18 << 3)), 0);
                    v18 = v18 + 1;
                    if (v10 == v18) break;
                }
            }
        }
    } else {
        if (v8 > 1) {
            v19 = 1;
            for (;;) {
                sub_1410f1740(local_46, v5, *(uint64_u *)(v1->f0x90_64 + (v19 << 3)), 0);
                v19 = v19 + 1;
                if (v8 == v19) break;
            }
        }
        if (v9 != 0) {
            v20 = 0;
            for (;;) {
                sub_1410f1740(local_45, v5, *(uint64_u *)(v1->f0xb0_64 + (v20 << 3)), 0);
                v20 = v20 + 1;
                if (v9 == v20) break;
            }
        }
        if (v10 != 0) {
            v21 = 0;
            do {
                sub_1410f1740(local_44, v5, *(uint64_u *)(v1->f0xd0_64 + (v21 << 3)), 0);
                v21 = v21 + 1;
            } while (v10 != v21);
        }
    }
    v22 = (struct s_1411d0850_33 *)(a1->f0x58_64 + 64);
    v7->f0x0_64 = v22->f0x0_64;
    v7->f0x8_64 = (uint64_t)v22;
    *(ptr_u *)(v22->f0x0_64 + 8) = v7;
    v22->f0x0_64 = (uint64_t)v7;
    return;
}

struct s_1411d0b20_16 *sub_1411d0b20(struct s_1411d0b20_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v6, v7, v8;
    struct s_140bdbfb0_2 *v2;
    uint32_t v3;
    struct s_1411d0b20_32 *v4;
    struct s_1411d0b20_16 *v5, *v11;
    uint128_t v9;
    struct s_1411d0b20_33 *v10;

    v1 = a6;
    v2 = (struct s_140bdbfb0_2 *)a7;
    v3 = a5;
    v4 = (struct s_1411d0b20_32 *)a1->f0x8_64;
    v5 = (struct s_1411d0b20_16 *)sub_140aa0b20(v4, 144, v4->f0x0_8);
    if (v5 != NULL) {
        v6 = sub_1411d0c30(a1->f0x8_64, 0);
        v7 = sub_1411d0c30(a1->f0x8_64, v3);
        v8 = ((uint64_t (*)(FD_ANYARGS))sub_1411d0c30)(a1->f0x8_64, 0,   &v9);
        *(uint128_u *)v5 = v_eq32x4(v9, v9);
        v5->f0x10_32 = 23;
        v5->f0x18_32 = 0;
        v5->f0x1c_32 = v3;
        v5->f0x20_32 = 0;
        v5->f0x28_64 = a3;
        v5->f0x30_64 = a4;
        v5->f0x38_64 = v8;
        v5->f0x40_64 = v7;
        v5->f0x48_64 = v6;
        sub_140bdbfb0((void *)v5 + 80, v5, v2);
        *(uint128_u *)&v5->f0x70_64 = 0;
        v10 = (struct s_1411d0b20_33 *)v5->f0x30_64;
        v11 = (struct s_1411d0b20_16 *)v10->f0xc0_64;
        v5->f0x70_64 = (uint64_t)v11;
        v5->f0x78_64 = (uint64_t)v10 + 80;
        v11->f0x78_64 = (uint64_t)v5;
        v10->f0xc0_64 = (uint64_t)v5;
        v10->f0x30_32 = v10->f0x30_32 + 1;
        v5->f0x80_32 = a2;
        v5->f0x88_64 = v1;
    }
    return v5;
}
