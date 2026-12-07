#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141849730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d480.h"
#include "americas/src/sub_story/game/animation/animation_141124d40.h"
#include "americas/src/sub_story/game/control/control_141125870.h"
#include "americas/src/sub_story/game/frontend/frontend_141207980.h"
#include "americas/src/sub_story/game/audio/audio_1413549f0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/scene/scene_141830580.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aeb670.h"
#include "americas/src/sub_story/game/peds/peds_141aebfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6770.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff68a0.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/camera/camera_1430af060.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e740.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/renderer/renderer_145795cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb2b0.h"

int32_t sub_141849730(struct class_1463c9130 *a1, struct s_141849730_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x4f8_8 & 0x40) != 0) {
        return v1;
    }
    if ((uint8_t)sub_1418497d0(a1, a2) != 0) {
        a1->f0x4f8_8 = a1->f0x4f8_8 | 0x40;
        return v1;
    }
    if ((uint8_t)sub_141849b10(a1, a2) != 0) {
        a1->f0x4f8_8 = a1->f0x4f8_8 | 0x40;
        return v1;
    }
    if ((uint8_t)sub_1418498c0(a1, a2) != 0) {
        a1->f0x4f8_8 = a1->f0x4f8_8 | 0x40;
        return v1;
    }
    if ((uint8_t)sub_141849890(a1, a2) != 0) {
        a1->f0x4f8_8 = a1->f0x4f8_8 | 0x40;
        return v1;
    }
    if ((uint8_t)sub_141849800(a1, a2->f0x9c_32) == 0) {
        if ((uint8_t)sub_141849830(a1) == 0) {
            if ((uint8_t)sub_141849860(a1, a2->f0x9c_32) == 0) {
                return 0;
            }
        }
    }
    a1->f0x4f8_8 = a1->f0x4f8_8 | 0x40;
    return v1;
}

int32_t sub_1418497d0(struct class_1463c9130 *a1, struct s_141849f50_1 *a2)
{
    uint64_t v1;

    v1 = sub_141849f50(a1, a2);
    if ((uint8_t)v1 != 0) {
        sub_1457cb2b0(a1);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t sub_141849800(struct class_1463c9130 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_141849da0(a1, a2);
    if ((uint8_t)v1 != 0) {
        sub_1457cb2b0(a1);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t sub_141849830(struct class_1463c9130 *a1)
{
    uint64_t v1;

    v1 = sub_141849970(a1);
    if ((uint8_t)v1 != 0) {
        sub_1457cb2b0(a1);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t sub_141849860(struct class_1463c9130 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_141849900(a1, a2);
    if ((uint8_t)v1 != 0) {
        sub_1457cb2b0(a1);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t sub_141849890(struct class_1463c9130 *a1, struct s_141849a70_1 *a2)
{
    uint64_t v1;

    v1 = sub_141849a70(a1->f0x10_64, a2);
    if ((uint8_t)v1 != 0) {
        sub_1457cb2b0(a1);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int8_t sub_1418498c0(struct class_1463c9130 *a1, struct s_1418499f0_1 *a2)
{
    if ((uint8_t)sub_141849c70(a1, a2) == 0) {
        if ((uint8_t)sub_1418499f0(a1, a2) == 0) {
            return 0;
        }
    }
    sub_1457cb2b0(a1);
    return 1;
}

int8_t sub_141849900(struct class_1463c9130 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_141849900_32 *v2;

    if ((uint8_t)sub_1418308a0(a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141667fb0(a1) != 0) {
        v1 = sub_1430b43d0(a2);
        if ((uint8_t)v1 == 0) {
            if ((a1->f0x4f9_8 & 2) != 0) {
                return 1;
            }
        }
    }
    v2 = (struct s_141849900_32 *)a1->f0x18_64;
    if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 45) {
        if ((a1->f0x4f9_8 & 2) != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_141849970(struct class_1463c9130 *a1)
{
    uint8_t v1;
    uint64_t v2, v3, v4;

    if ((a1->f0x500_8 & 1) != 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x4f8_64;
        if ((v2 >> 10) & 1 || (a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
            v1 = 0;
        } else {
            v3 = sub_141aec190(a1->f0x408_32, a1->f0x40c_32);
            if ((v2 >> 33) & 1 || (uint8_t)v3 == 0) {
                v1 = 0;
            } else {
                v4 = sub_141207a30(a1->f0x368_64);
                v1 = (uint8_t)v4 ^ 1;
            }
        }
    }
    return v1;
}

int32_t sub_1418499f0(struct class_1463c9130 *a1, struct s_1418499f0_1 *a2)
{
    uint64_t rdi;
    uint16_t v1;

    v1 = a1->f0x500_32;
    if ((v1 >> 14) & 1) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1450aa1a0(a2->f0x9c_32, 1) == 0) {
            return rdi;
        }
    }
    if (((uint8_t)v1 & 1) != 0) {
        rdi = 0;
        return rdi;
    }
    if ((uint8_t)sub_140a3f400(a2) != 0) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14109d480(a2, 1, 1) != 0 || (a1->f0x501_8 & 4) != 0) {
            return rdi;
        }
        return sub_1430af4e0(a1, 0, __noarg, __noarg);
    }
    rdi = 0;
    return rdi;
}

int32_t sub_141849a70(struct s_141667d80_0 *a1, struct s_141849a70_1 *a2)
{
    struct s_141849a70_32 *v1;
    struct s_141849a70_33 *v2;
    uint32_t v3;
    uint64_t local_18;

    if ((uint8_t)sub_1418308a0(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_141849a70_32 *)sub_141667d80(a1);
    if (v1 == NULL || (v1->f0x3c_8 & 1) != 0) {
        v2 = (struct s_141849a70_33 *)sub_1450718b0(a2, 1);
        if (v2 != NULL) {
            sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_18, v2->f0x2ba8_16, v2->f0x2baa_8);
            v3 = *(uint32_u *)&g_14a9b3f50;
            return sub_1452d2920(sub_14501bc50(local_18), 0, 0.5f, v3);
        }
    }
    return 0;
}

int8_t sub_141849b10(struct class_1463c9130 *a1, struct s_141849b10_1 *a2)
{
    uint8_t v1;
    bool v2;
    uint64_t v3;
    struct s_1430ac5d0_0 *v4;
    struct s_1430ac5d0_0 *v5;
    uint8_t local_19;

    sub_141849c10(a1, &local_19, a2);
    v1 = local_19;
    a1->f0x505_8 = v1;
    v2 = v1 != 0;
    if (!v2) {
        return v2;
    }
    if (v1 == 1) {
        v3 = a1->f0x4f8_64;
        if (!((v3 >> 33) & 1) && (a1->f0x500_8 & 1) == 0 && !((v3 >> 10) & 1) && (a1->f0xd0_32 & 0x1fc0000) != 0x140000) {
            if ((uint8_t)sub_1418308a0(a2->f0x9c_32) != 0) {
                v4 = (struct s_1430ac5d0_0 *)sub_1430ac5a0(a1->f0x368_64);
                if (v4 != NULL) {
                    sub_1430ac5d0(v4, 0xc07957c8);
                    if ((uint8_t)sub_1419a0f70(a1) != 0) {
                        v5 = (struct s_1430ac5d0_0 *)sub_1430ac5a0(a1->f0x370_64);
                        if (v5 != NULL) {
                            sub_1430ac5d0(v5, 0xc07957c8);
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1430ac460(a1->f0x408_32, a1->f0x40c_32) != 0) {
        sub_1430ac6d0(a1, *(uint32_u *)&g_149a630a8);
    }
    sub_1457cb2b0(a1);
    return v2;
}

void sub_141849c10(struct class_1463c9130 *a1, void *a2, struct s_141849c10_2 *a3)
{
    if ((uint8_t)sub_1413549f0(a1->f0x408_32, a1->f0x40c_32, a3->f0x9c_32) == 0) {
        if ((uint8_t)sub_141ff68a0(a1, a3) == 0) {
            sub_141830580(a1, a2, a3); return;
        }
        *(uint8_t *)a2 = 3;
    } else {
        *(uint8_t *)a2 = 0;
    }
    return;
}

int32_t sub_141849c70(struct class_1463c9130 *a1, struct s_141849c70_1 *a2)
{
    uint64_t v1, v2, v6;
    struct s_141849c70_32 *v3;
    struct s_141849c70_33 *v4;
    uint32_t v5, v8, v9;
    struct s_141849c70_36 *v7;
    struct s_141849c70_34 *v10;

    v1 = sub_141667d80(a1->f0x10_64);
    if ((uint8_t)sub_1430b4140(a1) == 0) {
        if (((v1 == 0) | ((uint8_t)sub_1430b4180(a1) ^ 1)) == 0 && (*(uint8_t *)(v1 + 60) & 1) == 0) {
            return 0;
        }
    } else if (v1 != 0 && (*(uint8_t *)(v1 + 61) & 4) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141ff6770(a2) == 0) {
        v2 = sub_141aebc50(a2);
        if ((a1->f0x500_8 & 4) != 0) {
            if ((uint8_t)v2 == 0) {
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
        if ((uint8_t)v2 == 0) {
            return 0;
        }
    } else if ((a1->f0x500_8 & 4) != 0) {
        return 0;
    }
    v3 = (struct s_141849c70_32 *)sub_144da6540(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_141849c70_33 *)v3->f0x10c8_64;
        if (v4 != NULL) {
            v5 = v4->f0x14f0_32;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 != 0x1ffff) {
                v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
                if (v7 != NULL) {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                    if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9)) {
                        if (v7->f0x0_64 != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v10 = (struct s_141849c70_34 *)sub_144f3e740(a2, 0);
    if (v10 == NULL) {
        return 0;
    }
    return (uint32_t)(*(int8_t *)(v10->f0x10_64 + 849) > -1);
}

int8_t sub_141849da0(struct class_1463c9130 *a1, uint32_t a2)
{
    uint64_t v1, v9, v16;
    uint8_t v2;
    uint32_t v3, v5, v6, v10, v12, v13;
    struct s_141849da0_32 *v4;
    void *v7, *v14;
    struct s_141849da0_33 *v8;
    struct s_141849da0_35 *v11;
    struct s_141849da0_36 *v15;

    v1 = sub_144ef6280(a2);
    if (v1 != 0) {
        v2 = 1;
        if ((*(uint8_t *)(v1 + 62) & 2) != 0 || (*(uint8_t *)(v1 + 202) & 2) != 0) {
            return v2;
        }
        if ((*(uint8_t *)(v1 + 108) & 4) != 0 || (*(uint8_t *)(v1 + 248) & 4) != 0) {
            return v2;
        }
    }
    if ((uint8_t)sub_1418308a0(a2) == 0) {
        return 0;
    }
    if ((a1->f0x500_8 & 1) != 0) {
        return 0;
    }
    if ((a1->f0x4f9_8 & 4) != 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
        return 0;
    }
    v3 = a1->f0x378_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    v8 = (struct s_141849da0_33 *)sub_144fbbe70(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156));
                    if (v8 != NULL) {
                        v9 = sub_1430b4410(a1, v8->f0x40_64, (uint8_t)*(uint16_u *)(v8->f0x50_64 + 6), a1->f0x394_32);
                        if ((uint8_t)v9 != 0) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1419a0f70(a1) == 0) {
        return 0;
    }
    v10 = a1->f0x37c_32;
    if (v10 == 0x1ffff) {
        return 0;
    }
    v11 = *(ptr_u *)&g_14abbe2e8;
    v12 = v10 & 0x1ffff;
    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
    if ((~v13 & v11->f0x30_32) != 0) {
        return 0;
    }
    if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
        v14 = (void *)v11->f0x0_64;
        if (v14 != NULL) {
            v15 = (struct s_141849da0_36 *)sub_144fbbe70(*(uint32_u *)(v14 + v12 * v11->f0x8_32 + 156));
            if (v15 != NULL) {
                v16 = sub_1430b4410(a1, v15->f0x40_64, (uint8_t)*(uint16_u *)(v15->f0x50_64 + 6), a1->f0x398_32);
                if ((uint8_t)v16 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_141849f50(struct class_1463c9130 *a1, struct s_141849f50_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v3, v5, v6, v7, v20, v23;
    void *v2, *v8, *v9, *v11, *v14;
    struct s_141849f50_32 *v4;
    struct s_141849f50_33 *v10;
    uint64_t v12, v21;
    uint8_t v13;
    uint128_t v15, v16, v17, v18;
    struct class_1463c9130 *v19;
    struct s_141849f50_35 *v22;
    uint64_t local_b8;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = a1->f0x4f8_64;
    if ((a1->f0x500_8 & 1) != 0 || (v1 >> 10) & 1 || (a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
        if (!((v1 >> 28) & 1)) {
            v2 = (void *)a1->f0x368_64;
            if (v2 == NULL) {
                return (rbp & 0xffffffffffffff00) | 1;
            }
            v3 = a1->f0x378_32;
            if (v3 == 0x1ffff) {
                return (rbp & 0xffffffffffffff00) | 1;
            }
            v4 = *(ptr_u *)&g_14abbe2e8;
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                return (rbp & 0xffffffffffffff00) | 1;
            }
            v7 = v3 & 0xfffe0000;
            if ((v6 & 0x7fe0000) != v7) {
                return (rbp & 0xffffffffffffff00) | 1;
            }
            v8 = (void *)v4->f0x0_64;
            local_b8 = (uint64_t)a1;
            if (v8 == NULL) {
                return (rbp & 0xffffffffffffff00) | 1;
            }
            v9 = v8 + v5 * v4->f0x8_32;
            v10 = (struct s_141849f50_33 *)sub_144fbbe70(*(uint32_u *)(v9 + 156));
            if ((((v1 & 0x2080000) == 0x2000000) & (v10 != NULL)) != 1) {
                return (rbp & 0xffffffffffffff00) | 1;
            }
            v11 = (void *)sub_144d9f7c0(a2->f0x9c_32);
            if (v11 == NULL) {
                return (rbp & 0xffffffffffffff00) | 1;
            }
            if (*(uint16_u *)(v10->f0x40_64 + 32) != 1) {
                v12 = v7;
            } else {
                v13 = (v1 >> 18) & 1;
                local_98 = *(uint128_t *)((void *)a2 + 112);
                sub_144dc3790(&local_98, local_78);
                sub_140e7c2b0(v10, local_68, local_78);
                if (v13 == (uint8_t)sub_140e7c450(v10, local_68)) {
                    rbp = (uint64_t)local_68;
                    return (rbp & 0xffffffffffffff00) | 1;
                }
                v12 = __clobbered_r9;
            }
            if ((uint8_t)sub_141124d40(a2, v11, v2, (v12 & 0xffffffffffffff00) | 3, 0, *(uint32_u *)&g_149a62fb0, 0, 0) != 0) {
                return 0;
            }
            v14 = v11 + 5264;
            ((void (*)(FD_ANYARGS))sub_141125870)(sub_144e2d5a0(v14, a2, &local_ac, 2, 0), 1.0f,   &v15);
            local_a8 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_a8, &local_88);
            v16 = v_fsub32x4(*(uint128_t *)(local_b8 + 672), local_88);
            v17 = v_fmul32x4(v16, v16);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > as_f32((uint32_t)v15) * as_f32((uint32_t)v15)) {
                rbp = 0;
                return (rbp & 0xffffffffffffff00) | 1;
            }
            v18 = sub_140686df0(v10->f0x8_64);
            v19 = (struct class_1463c9130 *)local_b8;
            if ((v19->f0x501_8 & 4) != 0) {
                rbp = 0;
                return (rbp & 0xffffffffffffff00) | 1;
            }
            v20 = v19->f0x4f8_64;
            if ((int32_t)v20 >= 0) {
                rbp = 0;
                return (rbp & 0xffffffffffffff00) | 1;
            }
            if (!((v20 >> 24) & 1)) {
                v21 = sub_1419a0f70(local_b8);
                v19 = (struct class_1463c9130 *)local_b8;
                if (((uint8_t)v21 == 0 || !(as_f32((uint32_t)v18) > 1.8f)) && (v19->f0x4fb_8 & 0x88) != 0) {
                    rbp = 0;
                    return (rbp & 0xffffffffffffff00) | 1;
                }
            }
            if ((v19->f0x501_8 & 4) != 0) {
                return 0;
            }
            if ((*(uint8_t *)(local_b8 + 1276) & 8) == 0) {
                return 0;
            }
            if ((uint8_t)sub_145795cf0(a2, v9) != 0) {
                return 0;
            }
            return 1;
        }
        v22 = (struct s_141849f50_35 *)a1->f0x348_64;
        if (v22 == NULL) {
            v23 = 0;
        } else {
            local_ac = 0xbf800000;
            if ((uint8_t)sub_1404c8fd0(v22->f0x50_64, 0x82d32a3c, &local_ac, 0) == 0) {
                v23 = 0;
            } else if (as_f32(local_ac) >= 0.99f) {
                v23 = (rbp & 0xffffffffffffff00) | 1;
            } else {
                v23 = 0;
            }
        }
    } else {
        v23 = 0;
    }
    return v23;
}
