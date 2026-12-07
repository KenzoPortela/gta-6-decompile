#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e2e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/peds/peds_14114d4c0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0f80.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/camera/camera_142f56820.h"
#include "americas/src/sub_story/game/network/network_142f56870.h"
#include "americas/src/sub_story/game/network/network_142f568c0.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/task/ai_1449b2f90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/camera/camera_14513b8b0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1466ad230::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1449e2f90(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_1449e3030(this);
                return 0;
            }
            break;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_1449e32b0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449e30c0(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1449e3660(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449e3430(this);
            return 0;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void class_1466ad230::vf138()
{
    struct s_1449e2ef0_32 *v1;
    uint32_t v2, v4, v7;
    struct s_1449e2ef0_33 *v3;
    struct s_142f40b90_0 *v5;
    struct s_1449e2ef0_34 *v6;

    v1 = (struct s_1449e2ef0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1449e2ef0_33 *)sub_141460980(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_142f40b90_0 *)sub_14513b8b0(v3->f0x18_32);
        if (v5 == NULL) {
            v4 = v2;
        } else {
            sub_142f40b90(v5);
            v4 = v1->f0x9c_32;
        }
    }
    v6 = (struct s_1449e2ef0_34 *)sub_144e24670(v4);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x10_32;
    if ((v7 >> 18) & 1) {
        v6->f0x10_32 = v7 & 0xfffbffff;
        if ((v6->f0x30_64 | v6->f0x20_64) != 0) {
            ((fn_t)v6->f0x38_64)(((char *)((void *)v6)) + 32, 18);
        }
    }
    sub_14114d590(((struct s_14114d590_0 *)(v6)), 1); return;
}

void sub_1449e2f90(struct class_1466ad230 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v6;
    struct s_1449e2f90_33 *v3;
    struct s_1449e2f90_34 *v5;
    struct s_1449e2f90_35 *v7;
    struct s_142f411a0_0 *v8;

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1449e2f90_33 *)sub_144e24670(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_14038b5b0(((void *)(v3->f0x700_64)));
        v4 = *(uint32_u *)v1;
    }
    v5 = (struct s_1449e2f90_34 *)sub_144ef6310(v4);
    if (v5 == NULL) {
        v6 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
    }
    v7 = (struct s_1449e2f90_35 *)sub_14513b8b0(v5->f0x18_32);
    if (v7 == NULL) {
        v6 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
    }
    sub_142f56870(v7);
    if (a1->f0x264_32 != 4) {
        v6 = 2;
    } else {
        v8 = (struct s_142f411a0_0 *)sub_142f56820(v7->f0x20_32);
        if (v8 != NULL) {
            if ((uint8_t)sub_142f411a0(v8) != 0) {
                v6 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
            }
        }
        a1->f0x260_8 = a1->f0x260_8 | 2;
        v6 = 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
}

void sub_1449e3030(struct class_1466ad230 *a1)
{
    struct s_1449e3030_32 *v1;
    struct s_1449e3030_33 *v2;
    struct s_142f568c0_0 *v3;
    uint8_t local_15[1];
    uint32_t local_14;

    v1 = (struct s_1449e3030_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1449e3030_33 *)sub_144ef6310(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_142f568c0_0 *)sub_14513b8b0(v2->f0x18_32);
        if (v3 != NULL) {
            local_14 = a1->f0x268_32;
            if ((uint8_t)sub_142f568c0(v3, ((struct s_140080cb0_32 *)(v1)), &local_14, ((char *)((void *)a1)) + 620, ((uint64_t)(local_15))) != 0) {
                a1->f0x26c_32 = a1->f0x268_32;
                a1->f0x268_32 = local_14;
                a1->f0xca_8 = a1->f0xca_8 | 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
            }
        }
    }
    return;
}

void sub_1449e30c0(struct class_1466ad230 *a1)
{
    struct s_1449e30c0_32 *v1;
    uint32_t v2, v7;
    void *v3;
    uint64_t v4, v5;
    struct s_1449e30c0_33 *v6;
    uint8_t local_158[305];

    v1 = (struct s_1449e30c0_32 *)a1->f0x10_64;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint128_t *)&local_158[48] = 0;
    v2 = a1->f0x140_32;
    *(uint32_u *)&local_158[64] = v2;
    *(uint32_u *)&local_158[88] = 0;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    v3 = ((char *)((void *)a1)) + 528;
    *(uint128_t *)&local_158[272] = *(uint128_t *)v3;
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    if ((v2 & 0x820000) != 0x20000) {
        *(uint32_u *)&local_158[64] = (~v2 & 0x20000) | (v2 & 0xff7fffff);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1402fa380(v1->f0xfa_8, ((struct s_140fdecc0_1 *)(local_158)), 0))), 0);
    *(uint128_t *)(((char *)((void *)a1)) + 592) = *(uint128_t *)v3;
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    a1->f0x278_f32 = (float)(int32_t)((uint32_t)v5 & 0x7fff) * 0.010986663f;
    a1->f0x260_8 = a1->f0x260_8 & 0xfe;
    v6 = (struct s_1449e30c0_33 *)sub_144e24670(v1->f0x9c_32);
    if (v6 != NULL) {
        v7 = v6->f0x10_32;
        if (!((v7 >> 18) & 1)) {
            v6->f0x10_32 = v7 | 0x40000;
            if ((v6->f0x30_64 | v6->f0x20_64) != 0) {
                ((fn_t)v6->f0x38_64)(((char *)((void *)v6)) + 32, 18);
            }
        }
    }
    return;
}

int32_t sub_1449e32b0(struct class_1466ad230 *a1)
{
    struct s_1449e32b0_32 *v1;
    uint8_t v2, v3;
    struct s_1449e32b0_35 *v4;
    struct s_1449e32b0_33 *v5;
    struct s_1449e32b0_34 *v6;
    struct s_142f411a0_0 *v7;
    uint128_t v8, v10, v11, v12;
    void *v9;
    uint64_t v13, v14;
    struct s_1449e32b0_36 *v15;

    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        return 1;
    }
    v1 = (struct s_1449e32b0_32 *)a1->f0x10_64;
    v2 = a1->f0x260_8;
    v3 = v2;
    if ((v2 & 4) != 0) {
        v4 = (struct s_1449e32b0_35 *)sub_144e24670(v1->f0x9c_32);
        if (v4 != NULL) {
            sub_14038b5b0(((void *)(v4->f0x700_64)));
            v3 = a1->f0x260_8;
        }
        a1->f0x260_8 = v3 & 0xfb;
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    } else {
        if ((v2 & 2) != 0 && a1->f0x264_32 == 4) {
            v5 = (struct s_1449e32b0_33 *)sub_144ef6310(v1->f0x9c_32);
            if (v5 != NULL) {
                v6 = (struct s_1449e32b0_34 *)sub_14513b8b0(v5->f0x18_32);
                if (v6 != NULL) {
                    v7 = (struct s_142f411a0_0 *)sub_142f56820(v6->f0x20_32);
                    if (v7 != NULL) {
                        if ((uint8_t)sub_142f411a0(v7) != 0) {
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                            a1->f0x260_8 = a1->f0x260_8 & 0xfd;
                            return 0;
                        }
                    }
                }
            }
        }
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 528);
        v9 = ((char *)((void *)a1)) + 592;
        v10 = v_fsub32x4(*(uint128_t *)v9, v8);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 1e-6f) {
            *(uint128_t *)v9 = v8;
            a1->f0x274_32 = 0x41c80000;
            v13 = *(uint64_u *)&g_146df5b88;
            v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
            *(uint64_u *)&g_146df5b88 = v14;
            a1->f0x278_f32 = (float)(int32_t)((uint32_t)v14 & 0x7fff) * 0.010986663f;
            v15 = (struct s_1449e32b0_36 *)sub_144e24670(v1->f0x9c_32);
            if (v15 != NULL) {
                sub_14038b5b0(((void *)(v15->f0x700_64)));
            }
        }
        sub_1449e3740(a1);
    }
    return 0;
}

void sub_1449e3430(struct class_1466ad230 *a1)
{
    uint32_t v1, v5, v12;
    uint64_t v2;
    struct s_1449e3430_32 *v3;
    uint16_t v4;
    bool v6;
    uint8_t v7;
    void *v8, *v9, *v10;
    struct s_1449e3430_33 *v11;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[305];

    v1 = a1->f0x268_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        return;
    }
    v3 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120)));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x8_16;
    v5 = v1 >> 16;
    v6 = v4 != 0;
    v7 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return;
    }
    if ((v6 | v7) == 0) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v8)) + (uint64_t)v5 * 52;
    v10 = (void *)a1->f0x20_64;
    if (((v10 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        local_188 = *(uint128_u *)v9;
        sub_1452fe170(v10, &local_188);
    } else {
        v11 = (struct s_1449e3430_33 *)a1->f0x10_64;
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
        *(ptr_u *)local_178 = (void *)&g_146714218;
        *(uint128_t *)&local_178[48] = 0;
        *(uint32_u *)&local_178[64] = a1->f0x140_32;
        *(uint32_u *)&local_178[88] = 0;
        *(uint128_u *)&local_178[72] = 0;
        *(uint32_u *)&local_178[92] = a1->f0x15c_32;
        *(uint32_u *)&local_178[96] = 0;
        *(uint8_t *)&local_178[100] = 0;
        *(uint128_t *)&local_178[112] = 0;
        *(uint128_t *)&local_178[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_178[144] = 0;
        *(uint8_t *)&local_178[160] = a1->f0x1a0_8;
        *(uint128_u *)&local_178[168] = 0;
        *(uint8_t *)&local_178[184] = a1->f0x1b8_8;
        *(uint32_u *)&local_178[208] = 0;
        *(uint128_t *)&local_178[192] = 0;
        *(uint32_u *)&local_178[212] = a1->f0x1d4_32;
        *(uint32_u *)&local_178[216] = 0;
        *(uint8_t *)&local_178[220] = 0;
        *(uint128_t *)&local_178[224] = 0;
        *(uint32_u *)&local_178[240] = a1->f0x1f0_32;
        *(uint32_u *)&local_178[244] = a1->f0x1f4_32;
        *(uint128_t *)&local_178[256] = 0;
        *(uint128_t *)&local_178[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint128_t *)&local_178[288] = 0;
        *(uint8_t *)&local_178[304] = a1->f0x230_8;
        local_198 = *(uint128_u *)v9;
        sub_1452fe1a0(local_178, &local_198);
        *(uint32_u *)&local_178[92] = 0;
        v12 = *(uint32_u *)&local_178[64];
        if ((v12 >> 23) & 1) {
            *(uint32_u *)&local_178[64] = v12 & 0xff7fffff;
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1402fa380(v11->f0xfa_8, ((struct s_140fdecc0_1 *)(local_178)), 0))), 0);
    }
    return;
}

void sub_1449e3660(struct class_1466ad230 *a1)
{
    uint128_t v1, v4, v5;
    uint32_t v2, v8;
    uint64_t v3;
    struct s_1449e3660_32 *v6;
    uint16_t v7;
    bool v9;
    uint8_t v10;
    void *v11;
    uint128_t local_28;
    uint128_t local_18;

    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    local_18 = *(uint128_t *)(a1->f0x10_64 + 112);
    v1 = sub_144dc3790(&local_18, &local_28);
    v2 = a1->f0x268_32;
    v3 = (uint64_t)v2 & 0xffff;
    if (v3 == 0xffff || (uint32_t)v3 > 4799) {
        v4 = v_fsub32x4(local_28, v1);
        v5 = v_fmul32x4(v4, v4);
        if (!(16.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
            return;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v3 << 3) + 3120)));
    if (v6 == NULL) {
        v4 = v_fsub32x4(local_28, v1);
        v5 = v_fmul32x4(v4, v4);
        if (!(16.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
            return;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v7 = v6->f0x8_16;
    v8 = v2 >> 16;
    v9 = v7 != 0;
    v10 = v6->f0x48_16 != 0;
    if (v8 < v7 && (v9 | v10) != 0) {
        v11 = (void *)v6->f0x0_64;
        if (v11 != NULL) {
            v1 = *(uint128_u *)(((char *)(v11)) + (uint64_t)v8 * 52);
        }
    }
    v4 = v_fsub32x4(local_28, v1);
    v5 = v_fmul32x4(v4, v4);
    if (!(16.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_1449e3740(struct class_1466ad230 *a1)
{
    struct s_1449e3740_32 *v1;
    struct s_1449e3740_33 *v2;
    struct s_1449e3740_34 *v3;
    uint32_t v4, v5;
    void *v6;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[39];

    v1 = (struct s_1449e3740_32 *)a1->f0x10_64;
    v2 = (struct s_1449e3740_33 *)sub_144e24670(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1449e3740_34 *)v2->f0x700_64;
    if ((int32_t)v3->f0x15f4_32 > 10 || (int32_t)v3->f0x15f0_32 <= 0) {
        v4 = a1->f0x264_32;
        if (v4 == 3) {
            sub_1449e3dd0(a1, v3);
        } else if (v4 == 0) {
            sub_1449e3880(a1, v3);
        }
    }
    local_9c = a1->f0x1d4_32;
    v5 = v2->f0x10a8_32;
    VCALL(v1, 138)(v1, &local_78, 0);
    *(uint128_t *)local_68 = local_78;
    *(ptr_u *)&local_68[16] = &local_98;
    *(ptr_u *)&local_68[24] = &local_9c;
    *(uint32_u *)&local_68[32] = v5;
    *(uint16_u *)&local_68[36] = 257;
    *(uint8_t *)&local_68[38] = 0;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 14))(v3, v1, local_68)   == 0) {
        return;
    }
    if (a1->f0x68_32 == 0) {
        v6 = NULL;
    } else {
        v6 = (void *)a1->f0x20_64;
    }
    local_88 = local_98;
    sub_1452fe170(v6, &local_88);
    sub_1453e5ef0(v6, local_9c);
    return;
}

void sub_1449e3880(struct class_1466ad230 *a1, struct s_1449e3880_1 *a2)
{
    uint32_t v1, v2, v6;
    uint128_t v3, v4, v8, v9, v10;
    uint64_t v5;
    float v7, v11, v12;
    uint8_t local_3d8[80];
    uint8_t local_388[100];
    uint128_t local_2f8;
    uint8_t local_2e8[400];

    if ((int32_t)a2->f0x15f0_32 < 1) {
        local_2f8 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_2f8, local_2e8);
        v1 = a1->f0x1d4_32;
        *(uint32_u *)local_388 = v1;
        v2 = 1;
    } else {
        *(uint128_t *)local_2e8 = *(uint128_t *)(((char *)((void *)a2)) + 1616);
        *(uint32_u *)local_388 = a2->f0x6ac_32;
        *(uint128_t *)&local_2e8[16] = *(uint128_t *)(((char *)((void *)a2)) + 1776);
        *(uint32_u *)&local_388[4] = a2->f0x74c_32;
        *(uint128_t *)&local_2e8[32] = *(uint128_t *)(((char *)((void *)a2)) + 1936);
        *(uint32_u *)&local_388[8] = a2->f0x7ec_32;
        *(uint128_t *)&local_2e8[48] = *(uint128_t *)(((char *)((void *)a2)) + 2096);
        *(uint32_u *)&local_388[12] = a2->f0x88c_32;
        *(uint128_t *)&local_2e8[64] = *(uint128_t *)(((char *)((void *)a2)) + 2256);
        *(uint32_u *)&local_388[16] = a2->f0x92c_32;
        *(uint128_t *)&local_2e8[80] = *(uint128_t *)(((char *)((void *)a2)) + 2416);
        *(uint32_u *)&local_388[20] = a2->f0x9cc_32;
        *(uint128_t *)&local_2e8[96] = *(uint128_t *)(((char *)((void *)a2)) + 2576);
        *(uint32_u *)&local_388[24] = a2->f0xa6c_32;
        *(uint128_t *)&local_2e8[112] = *(uint128_t *)(((char *)((void *)a2)) + 2736);
        *(uint32_u *)&local_388[28] = a2->f0xb0c_32;
        *(uint128_t *)&local_2e8[128] = *(uint128_t *)(((char *)((void *)a2)) + 2896);
        *(uint32_u *)&local_388[32] = a2->f0xbac_32;
        *(uint128_t *)&local_2e8[144] = *(uint128_t *)(((char *)((void *)a2)) + 3056);
        *(uint32_u *)&local_388[36] = a2->f0xc4c_32;
        *(uint128_t *)&local_2e8[160] = *(uint128_t *)(((char *)((void *)a2)) + 3216);
        *(uint32_u *)&local_388[40] = a2->f0xcec_32;
        *(uint128_t *)&local_2e8[176] = *(uint128_t *)(((char *)((void *)a2)) + 3376);
        *(uint32_u *)&local_388[44] = a2->f0xd8c_32;
        *(uint128_t *)&local_2e8[192] = *(uint128_t *)(((char *)((void *)a2)) + 3536);
        *(uint32_u *)&local_388[48] = a2->f0xe2c_32;
        *(uint128_t *)&local_2e8[208] = *(uint128_t *)(((char *)((void *)a2)) + 3696);
        *(uint32_u *)&local_388[52] = a2->f0xecc_32;
        *(uint128_t *)&local_2e8[224] = *(uint128_t *)(((char *)((void *)a2)) + 3856);
        *(uint32_u *)&local_388[56] = a2->f0xf6c_32;
        *(uint128_t *)&local_2e8[240] = *(uint128_t *)(((char *)((void *)a2)) + 4016);
        *(uint32_u *)&local_388[60] = a2->f0x100c_32;
        *(uint128_t *)&local_2e8[256] = *(uint128_t *)(((char *)((void *)a2)) + 4176);
        *(uint32_u *)&local_388[64] = a2->f0x10ac_32;
        *(uint128_t *)&local_2e8[272] = *(uint128_t *)(((char *)((void *)a2)) + 4336);
        *(uint32_u *)&local_388[68] = a2->f0x114c_32;
        *(uint128_t *)&local_2e8[288] = *(uint128_t *)(((char *)((void *)a2)) + 4496);
        *(uint32_u *)&local_388[72] = a2->f0x11ec_32;
        *(uint128_t *)&local_2e8[304] = *(uint128_t *)(((char *)((void *)a2)) + 4656);
        *(uint32_u *)&local_388[76] = a2->f0x128c_32;
        *(uint128_t *)&local_2e8[320] = *(uint128_t *)(((char *)((void *)a2)) + 4816);
        *(uint32_u *)&local_388[80] = a2->f0x132c_32;
        *(uint128_t *)&local_2e8[336] = *(uint128_t *)(((char *)((void *)a2)) + 4976);
        *(uint32_u *)&local_388[84] = a2->f0x13cc_32;
        *(uint128_t *)&local_2e8[352] = *(uint128_t *)(((char *)((void *)a2)) + 5136);
        *(uint32_u *)&local_388[88] = a2->f0x146c_32;
        *(uint128_t *)&local_2e8[368] = *(uint128_t *)(((char *)((void *)a2)) + 5296);
        *(uint32_u *)&local_388[92] = a2->f0x150c_32;
        *(uint128_t *)&local_2e8[384] = *(uint128_t *)(((char *)((void *)a2)) + 5456);
        *(uint32_u *)&local_388[96] = a2->f0x15ac_32;
        v2 = 10;
        v1 = a1->f0x1d4_32;
    }
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    v4 = a1->f0x278_32;
    v5 = v2 << 2;
    v6 = a1->f0x274_32;
    do {
        v7 = as_f32((uint32_t)v4) * 0.017453292f;
        v8 = sinf(v7);
        v9 = cosf(v7);
        *(uint32_u *)(local_3d8 + v5 + 80) = v1;
        v10 = v6;
        v11 = as_f32(v6) + 1.6666666f;
        v12 = as_f32((uint32_t)v4) + 12.0f;
        *(uint128_t *)(local_3d8 + (v5 << 2) + 240) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v9, v8, 0, 4, -1, -1), v9, 0, 1, -1, 4), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3);
        v4 = insert128(0x43b40000, (uint32_t)-(int32_t)!(360.0f <= v12), 0, 32) & insert128(v4, as_u32(v12), 0, 32);
        v5 = v5 + 4;
        v6 = as_u32(v11);
    } while (v5 != 140);
    a1->f0x278_32 = v4;
    a1->f0x274_f32 = v11;
    VCALL(a2, 10)(a2, a1->f0x10_64, local_2e8, local_388, 35, 1, 0, 0, 0);
    if (a1->f0x274_f32 > a1->f0x270_f32) {
        a1->f0x260_8 = a1->f0x260_8 | 1;
    }
    return;
}

void sub_1449e3dd0(struct class_1466ad230 *a1, struct s_1449e3dd0_1 *a2)
{
    struct s_1449e3dd0_32 *v1;
    struct s_1449e3dd0_33 *v2;
    float v3, v6, v11, v13, v28, v52, v54, v56, v59, v62, v68, v69, v70, v72, v75, v76, v77;
    uint128_t v4, v7, v8, v9, v10, v14, v15, v16, v17, v18, v21, v22, v24, v25, v26, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v57,
        v58, v60, v61, v63, v64, v65, v66, v67, v71, v74, v78, v79, v81, v82, v83, v84, v85, v86, v90,
        v92, v93, v94, v95, v96;
    void *v5;
    uint32_t v12, v55, v73, v80, v87, v88, v97;
    uint64_t v19, v20, v23, v51, v53, v89;
    int32_t v27;
    bool v91;
    uint8_t local_658[80];
    uint8_t local_608[48];
    uint128_t local_5d8;
    uint8_t local_5c8[140];
    uint8_t local_538[560];
    uint8_t local_2f8[528];

    v1 = (struct s_1449e3dd0_32 *)a1->f0x10_64;
    local_5d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_5d8, local_608);
    v2 = (struct s_1449e3dd0_33 *)sub_145299740(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 20.0f;
    } else {
        v3 = (float)(int32_t)v2->f0x22c_32;
    }
    if ((int32_t)a2->f0x15f0_32 < 1) {
        v4 = *(uint128_t *)local_608;
        *(uint128_t *)local_538 = *(uint128_t *)local_608;
        v5 = ((char *)((void *)a1)) + 468;
        v6 = a1->f0x270_f32;
    } else {
        if ((int32_t)a2->f0x15f4_32 < 34) {
            return;
        }
        v7 = *(uint128_t *)(((char *)((void *)a2)) + 5456);
        v4 = *(uint128_t *)local_608;
        v8 = v_fsub32x4(v7, v4);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v6 = a1->f0x270_f32;
        v11 = v6 * 0.2f;
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > v11 * v11) {
            return;
        }
        a1->f0x260_8 = a1->f0x260_8 | 1;
        *(uint128_t *)local_538 = v7;
        v5 = ((char *)((void *)a2)) + 5548;
    }
    v12 = *(uint32_u *)v5;
    v13 = v6 * v6;
    *(float_u *)&local_658[72] = v3;
    *(float_u *)&local_658[76] = v13;
    *(uint32_u *)local_5c8 = v12;
    v14 = *(uint128_t *)(((char *)((void *)a1)) + 592);
    v15 = v_fsub32x4(v14, v4);
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    *(uint128_t *)&local_608[32] = v17;
    if (v13 > as_f32((uint32_t)v17)) {
        v18 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v19 = *(uint64_u *)&g_146df5b88;
        v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
        v21 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
        *(uint64_u *)&g_146df5b88 = v23;
        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v18);
        v27 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v23 & 0x7fff) * 0.00091552734f);
        v28 = (float)(((uint32_t)v20 & 0x7fff) > 0x3ffe ? v27 + 320 : v27 + 10);
        v29 = (uint128_t)as_u32(v28 * 0.017453292f);
        v30 = (uint128_t)as_u32(v28 * 0.01111111f);
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v33 = v_ftosi_rtz32x4(v_fadd32x4(v31, v32));
        v34 = v_sitof32x4(v33);
        v35 = v_fmuladd32x4(v34, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v29, v29, 0, 0, 0, 0)));
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
        v39 = v33 & u128(0x100000001, 0x100000001);
        v40 = v_select32x4(v_eq32x4(v39, 0), v38, v37);
        v41 = v_select32x4(v_sub32x4(0, v39), v38, v37);
        v42 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v33, v_eq32x4(v32, v32)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)), v26);
        v43 = v_fmul32x4(v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), v26);
        v44 = v_shuffle32x4(v42, v42, 1, 0, 7, 7);
        v45 = v_fadd32x4(v43, v44);
        v46 = v_shuffle32x4(v_fsub32x4(v44, v43), v45, 0, 4, 1, 5);
        v47 = v_fmuladd32x4(v_shuffle32x4(v46, v_shuffle32x4(v26, v45, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v14);
        ((void (*)(FD_ANYARGS))sub_144f46f40)(v47, v_shuffle32x4(v47, v47, 1, 1, 3, 3), __noarg, v46,   &v48);
        v4 = v_shuffle32x4(v47, insert128(v48, as_u32(as_f32((uint32_t)v48) + *(float_u *)&local_658[72]), 0, 32), 0, 1, 4, 3);
    }
    v49 = a1->f0x270_32;
    *(uint128_t *)&local_608[16] = *(uint128_t *)&a1->f0x270_32;
    v50 = 0;
    v51 = 0;
    v52 = 0.0f;
    v53 = (uint64_t)local_2f8;
    v54 = 100000000.0f;
    v55 = 0;
    do {
        v56 = as_f32((uint32_t)v50) * 0.017453292f;
        v57 = cosf(v56);
        v58 = sinf(v56);
        v59 = *(float_u *)&local_658[72];
        v60 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v57, v58, 0, 4, 2, 3), v14);
        ((void (*)(FD_ANYARGS))sub_144f46f40)(v60, v_shuffle32x4(v60, v60, 1, 1, 3, 3), __noarg, __noarg,   &v61);
        v62 = v59 + as_f32((uint32_t)v61);
        v52 = f32_max_x86(v62, v52);
        v63 = v_shuffle32x4(v_shuffle32x4(v60, (uint128_t)as_u32(v62), 0, 1, 4, 3), v60, 0, 1, 2, 4);
        v64 = v_fsub32x4(v63, v4);
        v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
        *(uint128_t *)v53 = v63;
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = as_f32(rsqrtss((uint32_t)v67));
        v69 = as_f32((uint32_t)v50) + 10.909091f;
        v70 = f32_fma(f32_fma(v68 * v68 * as_f32((uint32_t)v67), -0.5f, 0.5f), v68, v68) * as_f32((uint32_t)v67);
        v71 = insert128(v67, as_u32(v70), 0, 32);
        v72 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v67)) & as_u32(v70));
        v73 = v54 > v72 ? (uint32_t)v51 : v55;
        v50 = v_select32x4(insert128(0x43b40000, (uint32_t)-(int32_t)!(360.0f <= v69), 0, 32), insert128(v50, as_u32(v69), 0, 32), insert128(v50, as_u32(as_f32((uint32_t)v50) + -349.0909f), 0, 32));
        v51 = v51 + 1;
        v53 = v53 + 16;
        v54 = f32_min_x86(v72, v54);
        v55 = v73;
    } while (v51 != 33);
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v14, v_shuffle32x4(v14, v14, 1, 1, 3, 3), __noarg, v71,   &v74);
    v75 = *(float_u *)&local_658[76];
    v76 = as_f32((uint32_t)*(uint128_t *)&local_608[16]) * 0.7f;
    v77 = *(float_u *)&local_608[32];
    v78 = *(uint128_t *)(local_2f8 + ((uint64_t)v73 << 4));
    v79 = (uint128_t)as_u32(f32_max_x86(v59 + as_f32((uint32_t)v74), v52));
    *(uint128_t *)&local_538[544] = v_shuffle32x4(v14, v79, 0, 1, 4, 3);
    v80 = a1->f0x1d4_32;
    v81 = v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0);
    *(uint32_u *)&local_5c8[136] = v80;
    if (v75 > v77) {
        v82 = v_fsub32x4(v78, v14);
        v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = rsqrtps(v85);
        v78 = v_fmuladd32x4(v81, v_fcmp_olt32x4(0, v85) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v82), v14);
    }
    v87 = v73 + 1;
    *(uint32_u *)&local_5c8[4] = v80;
    *(uint128_t *)&local_538[16] = v_shuffle32x4(v78, v79, 0, 1, 4, 3);
    v88 = v87 > 32 ? 0 : v87;
    v89 = 0;
    do {
        v90 = *(uint128_t *)(local_2f8 + ((uint64_t)v88 << 4));
        v91 = v89 != 124;
        if (!v91) {
            v92 = v_fsub32x4(v90, v14);
            v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v96 = rsqrtps(v95);
            v90 = v_fmuladd32x4(v81, v_fcmp_olt32x4(0, v95) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v92), v14);
        }
        v97 = v88 + 1;
        *(uint32_u *)(local_658 + v89 + 152) = v80;
        *(uint128_t *)(local_658 + (v89 << 2) + 320) = v_shuffle32x4(v90, v79, 0, 1, 4, 3);
        v88 = v97 > 32 ? 0 : v97;
        v89 = v89 + 4;
    } while (v91);
    VCALL(a2, 10)(a2, v1, local_538, local_5c8, 35, 1, 0, 0, 0);
    return;
}
