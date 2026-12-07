#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144c86fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/animation/animation_141db2940.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/animation/animation_144c86ef0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"

void class_1467006d0::vf40(uint64_t a2, uint32_t a3)
{
    if (a3 != 1 || (this->f0x88_8 & 0x20) != 0) {
        return;
    }
    this->f0x98_8 = 1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aaf4070)));
    sub_145700a40(*(uint8_t *)(this->f0x8_64 + 192));
    sub_144c874f0(this, 0);
    sub_144c874f0(this, 1);
    sub_144c874f0(this, 2);
    sub_144c874f0(this, 3);
    sub_144c875c0(this);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaf4070))); return;
}

void class_1467006d0::vf41(uint64_t a2, uint32_t a3)
{
    if (a3 != 1 || this->f0x98_8 != 1) {
        return;
    }
    sub_144c87150(this); return;
}

void class_1467006d0::vf42(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    if (a3 == 0) {
        if ((uint8_t)sub_140a1aea0() == 0) {
            if (a2->f0x51_8 != 0) {
                return;
            }
            if ((uint8_t)sub_141db2940(a2) != 0) {
                return;
            }
        }
    }
    if (this->f0x98_8 == 1) {
        this->f0x98_8 = 0;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14aaf4070)));
        sub_145700a40(0);
        sub_144c87140();
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaf4070))); return;
    }
    return;
}

int32_t class_1467006d0::vf44()
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    void *v3;

    v1 = sub_14544ed30(8, 32);
    v2 = (uint32_t)v1 | this->f0x80_32;
    this->f0x80_32 = v2;
    v3 = (void *)this->f0x8_64;
    if (*(uint8_t *)(((char *)(v3)) + 84) != 0 || *(uint8_t *)(((char *)(v3)) + 116) != 0 || *(uint8_t *)(((char *)(v3)) + 148) != 0 || *(uint8_t *)(((char *)(v3)) + 180) == 1) {
        v4 = v2 | 0x10;
        this->f0x80_32 = v4;
        v5 = v4;
    } else {
        v5 = v2;
    }
    return v5;
}

void sub_144c87140(void)
{
    sub_1457008c0(); return;
}

void sub_144c87150(struct class_1467006d0 *a1)
{
    uint64_t v1, v2, v12, v28;
    void *v3, *v4, *v6, *v7, *v30;
    struct s_144c87150_32 *v5;
    uint128_t v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    struct s_145100c20_0 *v11;
    struct s_140047dc0_0 *v29;
    uint32_t v31;
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint8_t local_f8[48];

    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)a1->f0x8_64;
        v4 = ((char *)(v3)) + v1;
        if (*(uint32_u *)(((char *)(v4)) + 88) == 0) goto continue_b8;
        if (*(uint8_t *)(((char *)(v4)) + 84) != 1) goto continue_b8;
        v5 = (struct s_144c87150_32 *)sub_144c873f0(v3, ((struct class_1463cda20 *)(a1->f0x48_64)), (uint32_t)v2);
        local_11c = 0xffffffff;
        v6 = (void *)a1->f0x8_64;
        if (v5 == NULL) {
            v7 = ((char *)(v6)) + v1;
            v8 = *(uint32_u *)(((char *)(v7)) + 64);
            v9 = *(uint32_u *)(((char *)(v7)) + 68);
            v10 = *(uint32_u *)(((char *)(v7)) + 72);
            v11 = (struct s_145100c20_0 *)a1->f0x48_64;
            sub_1453588a0(v11, &local_110);
            v12 = local_110;
            sub_145100c20(v11, &local_118);
            sub_140382200(((void *)(v12)), local_f8, local_118);
            v13 = *(uint128_t *)local_f8;
            v14 = *(uint32_u *)&local_f8[12];
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = *(uint128_t *)&local_f8[32];
            v17 = *(uint128_t *)&local_f8[16];
            v18 = v_fadd32x4(v13, v13);
            v19 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
            v20 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
            v21 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
            v22 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
            v23 = v_fmuladd32x4(v20, v18, v_fmul32x4(v21, v15));
            v24 = v_fmuladd32x4(v_fneg32x4(v15), v22, v_fmul32x4(v19, v18));
            v25 = v_fmuladd32x4(v_fneg32x4(v22), v20, v_fneg32x4(v_fmuladd32x4(v19, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v27 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3), v16), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3), v16), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v_shuffle32x4(v25, v23, 0, 5, 2, 3), 4, 5, 2, 3), v16), v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v17))));
            sub_145700af0((uint32_t)v2, 1, v27, v_shuffle32x4(v27, v27, 1, 1, 3, 3), (uint32_t)(v27 >> 64), *(uint32_u *)(a1->f0x8_64 + v1 + 80));
        } else {
            if (*(uint32_u *)(((char *)(v6)) + v1 + 92) == 0) {
                v28 = 0xffffffff;
            } else {
                v29 = (struct s_140047dc0_0 *)VCALL(v5, 22)(v5);
                v6 = (void *)a1->f0x8_64;
                sub_140047dc0(v29, *(uint32_u *)(((char *)(v6)) + v1 + 92), &local_11c);
                v28 = local_11c;
            }
            v30 = ((char *)(v6)) + v1;
            v31 = *(uint32_u *)(((char *)(v30)) + 80);
            local_108 = *(uint128_t *)(((char *)(v30)) + 64);
            sub_143295400((uint32_t)v2, ((struct s_140001550_33 *)(&local_108)), ((struct s_14003d350_38 *)(v5)), v28, v31);
        }
    continue_b8:
        v1 = v1 + 32;
        v2 = v2 + 1;
    } while (v2 != 4);
    return;
}

void *sub_144c873f0(void *a1, struct s_1453588a0_0 *a2, uint32_t a3)
{
    struct s_144c873f0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_144c873f0_33 *v4;
    uint64_t local_10;

    sub_144c87490(a1, a2, &local_10, a3);
    v1 = (struct s_144c873f0_32 *)local_10;
    if (v1 == NULL) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
        v2 = v1->f0x110_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void sub_144c87490(void *a1, struct s_1453588a0_0 *a2, void *a3, int32_t a4)
{
    uint32_t v1;
    struct s_140240750_0 *v2;
    uint64_t local_20;

    v1 = *(uint32_u *)(((char *)(a1)) + ((int64_t)a4 << 5) + 88);
    if (v1 != 0) {
        sub_1453588a0(a2, &local_20);
        v2 = (struct s_140240750_0 *)local_20;
        if (v2 != NULL) {
            sub_140240750(v2, a3, v1, 1, 0);
            return;
        }
    }
    *(uint64_u *)a3 = 0;
    return;
}

void sub_144c874f0(struct class_1467006d0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v6, v7;
    uint8_t local_98[64];

    v1 = (void *)a1->f0x8_64;
    v2 = (uint64_t)a2 << 5;
    if (*(uint8_t *)(((char *)(v1)) + v2 + 84) == 0) {
        v3 = (uint64_t)v1 + 64 + v2;
        v4 = *(uint32_u *)v3;
        v5 = *(uint32_u *)(v3 + 4);
        v6 = *(uint32_u *)(v3 + 8);
        sub_144c87990(((struct class_1463cda20 *)(a1->f0x48_64)), local_98);
        v7 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&local_98[16], v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_t *)local_98, *(uint128_u *)&local_98[48])));
        sub_145700af0(a2, 1, v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3), (uint32_t)(v7 >> 64), *(uint32_u *)(a1->f0x8_64 + v2 + 80));
    }
    return;
}

void sub_144c875c0(struct class_1467006d0 *a1)
{
    struct s_144c875c0_33 *v1, *v24;
    struct s_144c875c0_34 *v2;
    uint32_t v3;
    uint16_t v4, v22;
    float v5, v7, v9, v11, v13, v15, v16, v18;
    bool v6, v8, v10, v12, v14, v17, v19;
    uint128_t v20, v21;
    struct class_1463def10 *v23;
    uint8_t v25;

    v1 = (struct s_144c875c0_33 *)a1->f0x8_64;
    if (v1->f0xc0_8 == 1) {
        sub_145700a40(1);
        v1 = (struct s_144c875c0_33 *)a1->f0x8_64;
    }
    v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
    if (v2 != NULL) {
        v3 = v2->f0x0_32;
        if (((uint8_t)v3 & 1) != 0) {
            sub_145700ad0(1);
            v1 = (struct s_144c875c0_33 *)a1->f0x8_64;
            v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
            v4 = v2->f0x0_32;
        } else {
            v4 = v3;
        }
        if (((uint8_t)v4 & 2) != 0) {
            sub_145700ad0(0);
            v1 = (struct s_144c875c0_33 *)a1->f0x8_64;
            v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
            v4 = v2->f0x0_32;
        }
        if (((uint8_t)v4 & 4) != 0) {
            sub_145700ab0(1);
            v1 = (struct s_144c875c0_33 *)a1->f0x8_64;
            v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
            v4 = v2->f0x0_32;
        }
        if (((uint8_t)v4 & 8) != 0) {
            sub_145700ab0(0);
            v1 = (struct s_144c875c0_33 *)a1->f0x8_64;
            v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
            v4 = v2->f0x0_32;
        }
        if (((uint8_t)v4 & 0x10) != 0) {
            sub_145700a50(1);
            v1 = (struct s_144c875c0_33 *)a1->f0x8_64;
            v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
            v4 = v2->f0x0_32;
        }
        if (((uint8_t)v4 & 0x20) != 0) {
            sub_145700a50(0);
            v1 = (struct s_144c875c0_33 *)a1->f0x8_64;
            v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
            v4 = v2->f0x0_32;
        }
        if (((uint8_t)v4 & 0x40) != 0) {
            v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
            v4 = v2->f0x0_32;
        }
        if ((int8_t)v4 <= -1) {
            v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
            v4 = v2->f0x0_32;
        }
        if ((v4 >> 8) & 1) {
            sub_1432954c0(1);
            v1 = (struct s_144c875c0_33 *)a1->f0x8_64;
            v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
            v4 = v2->f0x0_32;
        }
        if ((v4 >> 9) & 1) {
            sub_1432954c0(0);
            v1 = (struct s_144c875c0_33 *)a1->f0x8_64;
            v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
        }
        v5 = v2->f0x4_f32;
        v6 = f32_unordered(v5, -1.0f);
        if (f32_lessgreater(v5, -1.0f) || v6) {
            sub_145700d90(v5);
            v1 = (struct s_144c875c0_33 *)a1->f0x8_64;
            v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
        }
        v7 = v2->f0x8_f32;
        v8 = f32_unordered(v7, -1.0f);
        if (f32_lessgreater(v7, -1.0f) || v8) {
            sub_145700f40(v7);
            v1 = (struct s_144c875c0_33 *)a1->f0x8_64;
            v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
        }
        v9 = v2->f0xc_f32;
        v10 = f32_unordered(v9, -1.0f);
        if (f32_lessgreater(v9, -1.0f) || v10) {
            sub_145700a60(v9);
            v1 = (struct s_144c875c0_33 *)a1->f0x8_64;
            v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
        }
        v11 = v2->f0x10_f32;
        v12 = f32_unordered(v11, -1.0f);
        if (f32_lessgreater(v11, -1.0f) || v12) {
            sub_145700a70(v11);
            v1 = (struct s_144c875c0_33 *)a1->f0x8_64;
            v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
        }
        v13 = v2->f0x40_f32;
        v14 = f32_unordered(v13, -1.0f);
        if (f32_lessgreater(v13, -1.0f) || v14) {
            sub_145700a90(1, v13);
            v1 = (struct s_144c875c0_33 *)a1->f0x8_64;
            v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
        }
        v15 = v2->f0x18_f32;
        if (v15 != -1.0f) {
            sub_1432954b0(v15);
            v1 = (struct s_144c875c0_33 *)a1->f0x8_64;
            v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
        }
        v16 = v2->f0x44_f32;
        v17 = f32_unordered(v16, -1.0f);
        if (f32_lessgreater(v16, -1.0f) || v17) {
            sub_145700aa0(1, v16);
            v1 = (struct s_144c875c0_33 *)a1->f0x8_64;
            v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
        }
        v18 = v2->f0x14_f32;
        v19 = f32_unordered(v18, -1.0f);
        if (f32_lessgreater(v18, -1.0f) || v19) {
            sub_145700a80(v18);
            v1 = (struct s_144c875c0_33 *)a1->f0x8_64;
            v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
        }
        v20 = *(uint128_t *)(((char *)((void *)v2)) + 32);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, u128(0xbf800000bf800000, 0xbf800000bf800000))) & 3) != 0 && (v2->f0x0_8 & 1) == 0) {
            sub_145700b60(v20, v_shuffle32x4(v20, v20, 1, 1, 3, 3));
            v1 = (struct s_144c875c0_33 *)a1->f0x8_64;
            v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
        }
        v21 = *(uint128_t *)(((char *)((void *)v2)) + 48);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, u128(0xbf800000bf800000, 0xbf800000bf800000))) & 3) != 0 && (v2->f0x0_8 & 4) == 0) {
            sub_145700b80(v21, v_shuffle32x4(v21, v21, 1, 1, 3, 3));
            v1 = (struct s_144c875c0_33 *)a1->f0x8_64;
            v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
        }
        if ((int32_t)v2->f0x48_32 >= 1) {
            v2 = (struct s_144c875c0_34 *)v1->f0xc8_64;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v22 = v2->f0x0_32;
        sub_143293900(!((v22 >> 10) & 1), !((v22 >> 11) & 1), !((v22 >> 12) & 1));
    }
    v23 = ((struct class_1463def10 *)(*(ptr_u *)&g_14ab7f990));
    if (v23->f0x18d_8 == 1) {
        v24 = (struct s_144c875c0_33 *)a1->f0x8_64;
        v25 = v24->f0xc1_8;
        v23->f0x1a9_8 = 1;
        v23->f0x1a7_8 = v25;
        v23->f0x188_32 = v24->f0xc2_8;
    }
    return;
}

void sub_144c87990(struct s_145100c20_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[48];

    sub_1453588a0(a1, &local_90);
    v1 = local_90;
    sub_145100c20(a1, &local_98);
    sub_140382200(((void *)(v1)), local_88, local_98);
    v2 = *(uint128_t *)local_88;
    v3 = *(uint32_u *)&local_88[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)&local_88[32];
    v6 = v_fadd32x4(v2, v2);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v_fneg32x4(v4), v10, v_fmul32x4(v7, v6));
    v12 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v4));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v14 = *(uint128_t *)&local_88[16];
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v13, v12, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v11, v13, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v12, v11, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    return;
}
