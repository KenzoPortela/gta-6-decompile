#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b452e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/animation/animation_1414d23f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1466a08d0::vf3(struct s_141b452e0_1 *a2)
{
    uint32_t v1, v3, v7, v8;
    struct class_1463ce850 *v2;
    uint64_t v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    struct s_141b452e0_32 *v6;
    uint8_t local_188[32];
    uint8_t local_168[304];

    sub_141b454c0(((struct s_1408bbbd0_0 *)(local_168)), a2);
    if ((this->f0x35_8 & 1) != 0) {
        *(uint8_t *)&local_168[303] = *(uint8_t *)&local_168[303] | 1;
    }
    if ((uint8_t)sub_14049e200(this, ((struct s_14049e200_1 *)(local_168))) != 0) {
        if (a2->f0x131_8 != 1) {
            v1 = ((uint64_t)this & 0xffffffffffffff00) | 1;
        } else {
            v2 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            if (((uint8_t (*)(FD_ANYARGS))v2->vt->vf26)(v2, this->f0x14_32)   == 0) {
                v1 = 0;
            } else {
                v1 = ((uint64_t)this & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        v1 = 0;
    }
    *(uint64_u *)&local_168[200] = 2;
    v3 = *(uint32_u *)&local_168[180];
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_140034e90_1 *)(*(ptr_u *)(local_188 + v5 + 216)));
            if (v6 == NULL) goto continue_b8;
            v7 = atomic_add32((uint64_t)&v6->f0x30_32, 0xffffffff);
            if (v7 == 1) {
                sub_144e3f350(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 64);
            }
        continue_b8:
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    *(uint64_u *)&local_168[176] = 2;
    v8 = *(uint32_u *)local_168;
    if (v8 == 0) {
        return v1;
    }
    v9 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 6);
    v10 = 0;
    do {
        v11 = (uint64_t)local_188 + v10;
        v12 = v11 + 48;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v11 + 49;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v11 + 50;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v11 + 51;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v11 + 52;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v11 + 53;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v11 + 54;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v11 + 55;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v11 + 56;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v11 + 57;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v11 + 58;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v11 + 59;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v11 + 60;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v11 + 61;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v11 + 62;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v11 + 63;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v10 = v10 + 80;
    } while (v9 != v10);
    return v1;
}

struct s_141b454c0_0 *sub_141b454c0(struct s_141b454c0_0 *a1, struct s_141b454c0_1 *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3, v8, v9, v10;
    struct s_141b454c0_33 *v4;
    void *v7;

    a1->f0x0_64 = 2;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x8080808080808080;
    sub_1414d2e20(a1, ((struct s_140001550_33 *)(a2)));
    a1->f0xb0_64 = 2;
    v1 = a2->f0xb4_32;
    if (v1 != 0) {
        if (v1 > 2) {
            a1->f0xb0_32 = v1;
        }
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = ((struct s_140052c00_37 *)(*(ptr_u *)(((char *)((void *)a2)) + v3 + 184)));
            *(ptr_u *)(((char *)((void *)a1)) + v3 + 184) = v4;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x30_32, 1);
            }
            v3 = v3 + 8;
        } while (v2 != v3);
        a1->f0xb4_32 = v1;
    }
    a1->f0xc8_64 = 2;
    v6 = a2->f0xcc_32;
    if (v6 != 0) {
        v7 = ((char *)((void *)a2)) + 208;
        v8 = (uint64_t)v6 << 3;
        if (v6 >= 3) {
            a1->f0xc8_32 = v6;
        }
        memcpy(((char *)((void *)a1)) + 208, v7, v8);
        a1->f0xcc_32 = v6;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 224) = *(uint128_t *)(((char *)((void *)a2)) + 224);
    a1->f0xf0_64 = a2->f0xf0_64;
    a1->f0xf8_32 = a2->f0xf8_32;
    a1->f0xfc_32 = a2->f0xfc_32;
    a1->f0x100_32 = a2->f0x100_32;
    a1->f0x108_64 = a2->f0x108_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v10 = *(uint64_u *)v9;
    if (v10 == 0) {
        a1->f0x110_16 = 0;
    }
    a1->f0x110_16 = a2->f0x110_16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(uint64_u *)v9;
    }
    if (v10 == 0) {
        a1->f0x112_16 = 0;
    }
    a1->f0x112_16 = a2->f0x112_16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(uint64_u *)v9;
    }
    if (v10 == 0) {
        a1->f0x114_8 = 0;
    }
    a1->f0x114_8 = a2->f0x114_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(uint64_u *)v9;
    }
    if (v10 == 0) {
        a1->f0x115_8 = 0;
    }
    a1->f0x115_8 = a2->f0x115_8;
    a1->f0x118_32 = a2->f0x118_32;
    *(uint128_u *)(((char *)((void *)a1)) + 284) = *(uint128_u *)(((char *)((void *)a2)) + 284);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(uint64_u *)v9;
    }
    if (v10 == 0) {
        a1->f0x12c_8 = 0;
    }
    a1->f0x12c_8 = a2->f0x12c_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(uint64_u *)v9;
    }
    if (v10 == 0) {
        a1->f0x12d_8 = 0;
    }
    a1->f0x12d_8 = a2->f0x12d_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(uint64_u *)v9;
    }
    if (v10 == 0) {
        a1->f0x12e_8 = 0;
    }
    a1->f0x12e_8 = a2->f0x12e_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(uint64_u *)v9;
    }
    if (v10 == 0) {
        a1->f0x12f_8 = 0;
    }
    a1->f0x12f_8 = a2->f0x12f_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(uint64_u *)v9;
    }
    if (v10 == 0) {
        a1->f0x130_8 = 0;
    }
    a1->f0x130_8 = a2->f0x130_8;
    a1->f0x131_8 = a2->f0x131_8;
    a1->f0x132_8 = a2->f0x132_8;
    return a1;
}
