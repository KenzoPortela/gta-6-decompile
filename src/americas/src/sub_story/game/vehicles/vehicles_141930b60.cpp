#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141930b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcbb0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac7c50.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/network/network_140d55720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a67f20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/peds/peds_1456c70f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457df530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457df550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457df570.h"

int32_t class_1466cd9d0::vf3(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 < 0) {
        return 0;
    }
    if (a2 != 2) {
        if (a2 != 1) {
            if (a2 != 0) {
                v1 = 1;
            } else {
                if (a3 == 1) {
                    return sub_1457df5b0(this);
                }
                v1 = 0;
            }
        } else if (a3 != 1) {
            v1 = 0;
        } else {
            sub_1457df790(this);
            v1 = 0;
        }
    } else if (a3 != 1) {
        if (a3 != 0) {
            if (a3 != 2) {
                v1 = 0;
            } else {
                sub_1457df570(this);
                v1 = 0;
            }
        } else {
            sub_1457df530(this);
            v1 = 0;
        }
    } else {
        sub_141930bd0(this);
        v1 = 0;
    }
    return v1;
}

void sub_141930bd0(struct class_1466cd9d0 *a1)
{
    float v1, v16;
    struct s_141930bd0_32 *v2;
    uint32_t v3;
    uint8_t v4, v10;
    uint64_t v5, v6, v7, v17;
    struct s_141930bd0_33 *v8;
    struct s_144e40a00_0 *v9;
    uint128_t v11, v12, v13, v14, v15;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = a1->f0x40_f32;
    if (v1 > 0.0f) {
        if (v1 * 1000.0f > (float)(int64_t)(uint64_t)(uint32_t)sub_1405dcbb0(a1->f0x14_32)) {
            return;
        }
    }
    v2 = (struct s_141930bd0_32 *)sub_141930d90(a1->f0x26_8, a1->f0x27_8);
    VCALL(v2, 1)(v2, &local_3c);
    v3 = local_3c;
    if (v3 != 0x35ae37f5) {
        if (v3 != 0xdad517ba) {
            if (v3 != 0xe9db56ec) {
                v4 = 0;
            } else {
                v5 = sub_144a67f20(a1, v2);
                v4 = v5;
            }
        } else {
            v6 = sub_141930ec0(a1, ((struct s_141930ec0_1 *)(v2)));
            v4 = v6;
        }
    } else {
        v7 = sub_141930db0(a1, v2);
        v4 = v7;
    }
    if (v2->f0x2c_8 == 0) {
        v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
        v9 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(v8->f0x0_64 + (a1->f0x20_32 & 0x1ffff) * v8->f0x8_32 + 156));
        if (v9 == NULL) {
            v10 = v4;
        } else {
            sub_144e40a00(v9, &local_38);
            v11 = local_38;
            v12 = v_fmul32x4(v11, v11);
            v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = rsqrtps(v14);
            v10 = v4 & (uint8_t)(v_fcmp_ugt32x4(0x800000, v14) | v_fcmp_ole32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14), 0x358637bd));
        }
    } else {
        v10 = v4;
    }
    if (v10 != 0) {
        v16 = a1->f0x38_f32;
        if (!(v16 > 0.0f)) {
            return;
        }
        v17 = sub_1405dcbb0(a1->f0x14_32);
        if (!((float)(int64_t)(uint64_t)(uint32_t)v17 > (v16 + a1->f0x40_f32) * 1000.0f)) {
            return;
        }
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1);
    return;
}

void *sub_141930d90(uint8_t a1, uint8_t a2)
{
    return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a0316e8 + (uint64_t)a1 * 24 + 8) + ((uint64_t)a2 << 3));
}

int8_t sub_141930db0(struct class_1466cd9d0 *a1, struct s_141930db0_1 *a2)
{
    uint64_t rax;
    float v1;
    uint32_t v2, v3;
    uint64_t v4;
    struct s_141930db0_32 *v5;
    struct s_141930db0_33 *v6;
    struct s_141930db0_34 *v7;
    uint8_t local_38[18];

    if ((a1->f0x34_8 & 1) == 0) {
        v1 = a1->f0x3c_f32;
        v2 = (uint32_t)f32_to_i64_trunc(v1) * 1000;
        if (a2->f0x2e_8 == 1) {
            v3 = a2->f0x3c_32 == 0 ? (f32_unordered(v1, 0.0f) ? v2 : (f32_lessgreater(v1, 0.0f) ? v2 : 0)) : v2;
        } else {
            v3 = v2;
        }
        sub_1457df550(((struct s_14005d3e0_42 *)(local_38)));
        v4 = a2->f0x38_64;
        *(uint64_u *)local_38 = v4;
        *(uint32_u *)&local_38[8] = v3;
        *(uint8_t *)&local_38[16] = a2->f0x2c_8 ^ 1;
        if ((uint32_t)v4 != 2) {
            *(uint8_t *)&local_38[17] = 1;
            *(uint32_u *)&local_38[12] = 0;
        }
        v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
        ((void (*)(FD_ANYARGS))sub_1457df6f0)((a1->f0x20_32 & 0x1ffff) * v5->f0x8_32 + v5->f0x0_64, local_38,   &rax);
        a1->f0x34_8 = a1->f0x34_8 | 1;
    } else if (a2->f0x2e_8 == 1) {
        v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
        v7 = (struct s_141930db0_34 *)sub_144fe39f0(*(uint32_u *)(v6->f0x0_64 + (a1->f0x20_32 & 0x1ffff) * v6->f0x8_32 + 156));
        if (v7 != NULL) {
            rax = sub_1450c9980(((struct class_146628a10 *)(v7->f0x90_64)), 572);
            if ((uint8_t)rax != 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

int8_t sub_141930ec0(struct class_1466cd9d0 *a1, struct s_141930ec0_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v2, v9, v10;
    uint32_t v3, v6, v7, v11, v14, v15, v19, v22, v23;
    struct s_140ac7e00_0 *v4;
    struct s_141930ec0_33 *v5;
    uint64_t v8;
    struct s_140520fa0_0 *v12;
    struct s_141930ec0_32 *v13;
    void *v16, *v17;
    uint128_t v18;
    struct s_140ac7e00_0 *v20;
    struct s_141930ec0_34 *v21;

    v1 = a1->f0x34_8;
    v2 = v1;
    if ((v1 & 1) != 0) {
        rax = sub_144dc06c0(a1->f0x30_32);
        if ((uint32_t)rax >= a1->f0x2c_32) {
            v3 = a1->f0x20_32;
            if (v3 == 0x1ffff) {
                v4 = NULL;
            } else {
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v6 = v3 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) != 0) {
                    v4 = NULL;
                } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                    v4 = NULL;
                } else {
                    v4 = (struct s_140ac7e00_0 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
                }
            }
            rax = sub_140ac7e00(v4);
            if ((uint8_t)rax != 0) {
                v8 = sub_144dc06c0(a1->f0x30_32);
                return (uint32_t)v8 < a2->f0x48_32 + a1->f0x2c_32;
            }
            a1->f0x28_8 = a1->f0x28_8 + 1;
            v9 = a1->f0x34_8 & 0xfe;
            a1->f0x34_8 = v9;
            v2 = v9;
        }
    }
    if ((v2 & 1) == 0) {
        a1->f0x34_8 = v2 | 1;
        v10 = a1->f0x28_8;
        if (a2->f0x40_16 <= (uint16_t)v10) {
            return 0;
        }
        v11 = a1->f0x20_32;
        if (v11 == 0x1ffff) {
            v12 = NULL;
        } else {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v14 = v11 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((~v15 & v13->f0x30_32) != 0) {
                v12 = NULL;
            } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                v12 = NULL;
            } else {
                v12 = (struct s_140520fa0_0 *)(v14 * v13->f0x8_32 + v13->f0x0_64);
            }
        }
        v16 = (void *)a2->f0x38_64;
        a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
        v17 = ((char *)(v16)) + (uint64_t)v10 * 12;
        ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)(((char *)(v17)) + 4), *(uint32_u *)(((char *)(v17)) + 8),   &v18);
        a1->f0x2c_32 = f32_to_i64_trunc(as_f32((uint32_t)v18) * 1000.0f);
        rax = sub_140ac7e00(v12);
        if ((uint8_t)rax == 0) {
            if (*(uint8_t *)v17 == 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1456c7140)(v12, insert128(v18, as_u32(as_f32((uint32_t)v18) * 0.8f), 0, 32), 0,   &rax);
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_140520fa0)(v12, 0xe4df46d5, 0, 0,   &rax);
            }
        }
    } else {
        if (a2->f0x2e_8 != 1) {
            return 1;
        }
        v19 = a1->f0x20_32;
        if (v19 == 0x1ffff) {
            v20 = NULL;
        } else {
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v22 = v19 & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            if ((~v23 & v21->f0x30_32) != 0) {
                v20 = NULL;
            } else if ((v23 & 0x7fe0000) != (v19 & 0xfffe0000)) {
                v20 = NULL;
            } else {
                v20 = (struct s_140ac7e00_0 *)(v22 * v21->f0x8_32 + v21->f0x0_64);
            }
        }
        rax = sub_140ac7e00(v20);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    return 1;
}
