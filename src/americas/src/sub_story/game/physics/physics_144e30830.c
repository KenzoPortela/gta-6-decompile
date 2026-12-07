#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e30830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/audio/audio_14076b2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140a689a0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/control/control_141034920.h"
#include "americas/src/sub_story/game/system/system_141a0ddb0.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_142053d20.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450178c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e30830(struct s_144e31090_0 *a1)
{
    void *v1;
    uint8_t v2;

    if (a1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint8_t *)(*(uint64_u *)v1 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    if (*(uint32_u *)(g_148fcf880 + ((uint64_t)(v2 + (uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368)) << 2)) != 0) {
        ((int8_t (*)(FD_ANYARGS))sub_144e308e0)(a1, 0, 128); return;
    }
    return;
}

int8_t sub_144e308e0(struct s_144e31090_0 *a1, uint8_t a2)
{
    uint64_t r15;
    void *v1, *v7;
    uint64_t v2, v5, v8, v10, v12, v14, v16, v18, v23;
    uint8_t v3, v4, v9, v11, v13, v15, v17, v19, v20, v21, v22;
    uint32_t v6;

    if (a2 != 0) {
        sub_1450178c0();
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v4 = v3;
            v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            v6 = *(uint8_t *)v5 + (uint32_t)v4;
        } else {
            sub_1455db994();
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v5 = *(uint64_u *)v7 + 4368;
            v6 = *(uint8_t *)v5 + (uint32_t)v3;
            if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = *(uint8_t *)v2;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v4 = *(uint8_t *)v2;
            }
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
        v4 = *(uint8_t *)v2;
        v6 = *(uint8_t *)v5 + (uint32_t)v4;
    }
    if ((*(uint8_t *)(g_148fcf880 + ((uint64_t)(v4 + (uint32_t)*(uint8_t *)v5) << 2)) & 1) != 0) {
        sub_144e31090(a1, g_148fca220 + (v6 << 7), 128, *(uint16_u *)&g_148fcf926);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            r15 = (r15 & 0xffffffffffffff00) | *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            r15 = *(uint8_t *)v2;
        }
        v8 = ((uint64_t)((uint8_t)r15 + (uint32_t)*(uint8_t *)v5) << 2) + (uint64_t)g_148fcf880;
        *(uint32_u *)v8 = *(uint32_u *)v8 & 0xfffffffe;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v9 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v9 = *(uint8_t *)v2;
    }
    if (__builtin_expect(!!((*(uint8_t *)(g_148fcf880 + ((uint64_t)(v9 + (uint32_t)*(uint8_t *)v5) << 2)) & 2) != 0), 0)) {
        sub_144e31090(a1, (void *)&g_148fca520 + ((v6 << 6) + ((uint64_t)v6 << 2)), 68, *(uint16_u *)&g_148fcf928);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v9 = *(uint8_t *)v2;
        }
        v10 = ((uint64_t)(v9 + (uint32_t)*(uint8_t *)v5) << 2) + (uint64_t)g_148fcf880;
        *(uint32_u *)v10 = *(uint32_u *)v10 & 0xfffffffd;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v11 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v11 = *(uint8_t *)v2;
    }
    if ((*(uint8_t *)(g_148fcf880 + ((uint64_t)(v11 + (uint32_t)*(uint8_t *)v5) << 2)) & 4) != 0) {
        sub_144e31090(a1, g_148fca6c0 + (uint64_t)v6 * 340, 340, *(uint16_u *)&g_148fcf92a);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v11 = *(uint8_t *)v2;
        }
        v12 = ((uint64_t)(v11 + (uint32_t)*(uint8_t *)v5) << 2) + (uint64_t)g_148fcf880;
        *(uint32_u *)v12 = *(uint32_u *)v12 & 0xfffffffb;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v13 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v13 = *(uint8_t *)v2;
    }
    if ((*(uint8_t *)(g_148fcf881 + ((uint64_t)(v13 + (uint32_t)*(uint8_t *)v5) << 2)) & 1) != 0) {
        sub_144e319f0(a1, g_148fcee10 + (uint64_t)v6 * 12);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v13 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v13 = *(uint8_t *)v2;
        }
        v14 = ((uint64_t)(v13 + (uint32_t)*(uint8_t *)v5) << 2) + (uint64_t)g_148fcf880;
        *(uint32_u *)v14 = *(uint32_u *)v14 & 0xfffffeff;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v15 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v15 = *(uint8_t *)v2;
    }
    if ((*(uint8_t *)(g_148fcf881 + ((uint64_t)(v15 + (uint32_t)*(uint8_t *)v5) << 2)) & 8) != 0) {
        sub_144e31090(a1, g_148fcee60 + v6 * 288, 288, *(uint16_u *)&g_148fcf92c);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v15 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v15 = *(uint8_t *)v2;
        }
        v16 = ((uint64_t)(v15 + (uint32_t)*(uint8_t *)v5) << 2) + (uint64_t)g_148fcf880;
        *(uint32_u *)v16 = *(uint32_u *)v16 & 0xfffff7ff;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v17 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v17 = *(uint8_t *)v2;
    }
    if ((*(uint8_t *)(g_148fcf881 + ((uint64_t)(v17 + (uint32_t)*(uint8_t *)v5) << 2)) & 0x10) != 0) {
        sub_144e31ad0(a1, (void *)&g_148fcf520 + ((v6 << 6) + ((uint64_t)v6 << 2)));
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v17 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v17 = *(uint8_t *)v2;
        }
        v18 = ((uint64_t)(v17 + (uint32_t)*(uint8_t *)v5) << 2) + (uint64_t)g_148fcf880;
        *(uint32_u *)v18 = *(uint32_u *)v18 & 0xffffefff;
    }
    sub_144e310f0(a1, 0, 0);
    sub_144e31500(a1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v19 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v19 = *(uint8_t *)v2;
    }
    v20 = *(uint8_t *)v5;
    if ((*(uint8_t *)(g_148fcf880 + ((uint64_t)(v19 + (uint32_t)v20) << 2)) & 0x20) == 0) {
        return v20;
    }
    sub_144e31a60(a1, g_148fcdeb0 + (uint64_t)v6 * 656);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v21 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v21 = *(uint8_t *)v2;
    }
    v22 = *(uint8_t *)v5;
    v23 = ((uint64_t)(v21 + (uint32_t)v22) << 2) + (uint64_t)g_148fcf880;
    *(uint32_u *)v23 = *(uint32_u *)v23 & 0xffffffdf;
    return v22;
}

void sub_144e31090(struct s_144e31090_0 *a1, uint64_t a2, uint16_t a3, uint16_t a4)
{
    uint64_t v1;

    if (a1 != NULL) {
        if (a4 != 0) {
            v1 = (uint32_t)a4 >> 2;
            sub_144d9dcb0(a1, a4, 0);
            *(uint64_u *)((void *)a1 + (v1 << 3) + 64) = a2;
            *(uint16_u *)((void *)a1 + (v1 << 1) + 0x6200) = a3;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)a4 & 3));
        }
    }
    return;
}

void sub_144e310f0(struct s_144e310f0_0 *a1, struct s_1400317a0_0 *a2, struct s_144e310f0_2 *a3)
{
    void *v1, *v10;
    uint64_t v2, v4, v5, v13;
    uint8_t v3, v9, v11, v12;
    struct s_144e310f0_38 *v6;
    uint32_t v7;
    struct s_144e310f0_41 *v8;
    uint8_t local_6e[6];
    uint8_t local_68[61];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v5 = *(uint8_t *)v4 + (uint32_t)v3;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (__builtin_expect(!!(a3 != NULL), 0)) {
            *(uint128_u *)&local_68[12] = 0;
            *(uint128_t *)local_68 = 0;
            *(uint128_t *)&local_68[32] = 0;
            *(uint128_u *)&local_68[44] = 0;
            *(uint8_t *)&local_68[60] = 1;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if ((uint8_t)sub_144db7900(a3, local_68) != 0) {
                v6 = (struct s_144e310f0_38 *)a3->f0x0_64;
                v7 = ((uint32_t)v6->f0xc_16 & 0xfff) * v6->f0x8_32;
                *(uint32_u *)&local_68[12] = v7;
                *(uint32_u *)&local_68[8] = v7;
            }
            memcpy(*(uint64_u *)local_68, g_148fcaec0 + v5 * 2044, 2044);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e8abd0(local_68);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = *(ptr_u *)((void *)a3 + ((uint64_t)(uint32_t)sub_144e6cf90(a3) << 3));
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    a1->f0x121a4_8 = 1;
                    *(uint32_u *)local_6e = 0xffffffff;
                    *(uint16_u *)&local_6e[4] = 0xffff;
                    sub_144dbce00(a1, 0, v8, local_6e, 257);
                }
            }
            sub_1400317a0(a2, *(uint16_u *)&g_148fcf924, v8->f0x28_64);
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v9 = *(uint8_t *)v2;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v9 = *(uint8_t *)v2;
            }
            if ((*(uint8_t *)(g_148fcf880 + ((uint64_t)(v9 + (uint32_t)*(uint8_t *)v4) << 2)) & 8) != 0) {
                v10 = (void *)sub_144e319c0(2044, 4, 1);
                memcpy(v10, g_148fcaec0 + v5 * 2044, 2044);
                sub_144e4b670(v10, 2044);
                sub_144e31b30(a2, *(uint16_u *)&g_148fcf924, v10); return;
            }
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v11 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v11 = *(uint8_t *)v2;
        }
        if (__builtin_expect(!!((*(uint8_t *)(g_148fcf880 + ((uint64_t)(v11 + (uint32_t)*(uint8_t *)v4) << 2)) & 8) == 0), 1)) {
            return;
        }
        sub_144e31090(a1, g_148fcaec0 + v5 * 2044, 2044, *(uint16_u *)&g_148fcf924);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v12 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v12 = *(uint8_t *)v2;
        }
        v13 = ((uint64_t)(v12 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf880;
        *(uint32_u *)v13 = *(uint32_u *)v13 & 0xfffffff7;
    }
    return;
}

void sub_144e31500(struct s_144e31500_0 *a1)
{
    struct s_144e31500_0 *rdi;
    void *v1;
    uint64_t v2, v4, v5, v8, v9, v10, v14, v16, v17, v18, v19, v20, v23, v26, v27, v28, v30;
    uint8_t v3, v11, v12, v21, v29;
    uint16_t v6, v15, v24;
    struct s_144e31500_38 *v7;
    struct s_144e6cf90_0 *v13;
    struct s_144e6cf90_0 *v22;
    struct s_144e31500_36 *v25;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        rdi = a1;
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if ((*(uint8_t *)(g_148fcf880 + ((uint64_t)(v3 + (uint32_t)*(uint8_t *)v4) << 2)) & 0x10) != 0) {
        if (a1 == NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                rdi = (struct s_144e31500_0 *)(((uint64_t)rdi & 0xffffffffffffff00) | *(uint8_t *)v2);
                goto L_b56;
            }
        } else {
            rdi = *(ptr_u *)&g_148fcf800;
            v5 = sub_144e6cf90(rdi);
            v6 = *(uint16_u *)&g_148fcf922;
            v7 = *(ptr_u *)((void *)rdi + ((uint64_t)(uint32_t)v5 << 3));
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v8 = 0;
            } else {
                v8 = v7->f0x28_64;
            }
            if (v6 != 0) {
                rdi = (struct s_144e31500_0 *)(uint64_t)((uint32_t)v6 >> 2);
                v9 = (uint64_t)a1 + ((uint64_t)rdi << 3) + 64;
                if (*(uint64_u *)v9 != v8) {
                    *(uint64_u *)v9 = v8;
                    a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
                    sub_144d9dcb0(a1, v6, 0);
                    *(uint16_u *)((void *)a1 + ((uint64_t)rdi << 1) + 0x6200) = 0;
                }
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 1)) {
                rdi = (struct s_144e31500_0 *)(((uint64_t)rdi & 0xffffffffffffff00) | *(uint8_t *)v2);
                goto L_b28;
            }
        }
        sub_1455db994();
        rdi = (struct s_144e31500_0 *)(((uint64_t)rdi & 0xffffffffffffff00) | *(uint8_t *)v2);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    L_b56:
    L_b28:
        v10 = ((uint64_t)((uint8_t)(uint64_t)rdi + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf880;
        *(uint32_u *)v10 = *(uint32_u *)v10 & 0xffffffef;
        v3 = (uint8_t)(uint64_t)a1;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v11 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        rdi = a1;
    } else {
        v11 = *(uint8_t *)v2;
    }
    if ((*(uint8_t *)(g_148fcf881 + ((uint64_t)(v11 + (uint32_t)*(uint8_t *)v4) << 2)) & 2) != 0) {
        if (a1 == NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v12 = *(uint8_t *)v2;
                goto L_b62;
            }
        } else {
            v13 = *(ptr_u *)&g_148fcf810;
            v14 = sub_144e6cf90(v13);
            v15 = *(uint16_u *)&g_148fdc578;
            rdi = *(ptr_u *)((void *)v13 + ((uint64_t)(uint32_t)v14 << 3));
            if (v15 == 0) {
                v16 = sub_1408e8930(0x9280a9bf, 0);
                *(uint16_u *)&g_148fdc578 = v16;
                v17 = (uint32_t)v16;
            } else {
                v17 = v15;
            }
            if (rdi == NULL) {
                v18 = 0;
            } else {
                v18 = rdi->f0x28_64;
            }
            if ((uint16_t)v17 != 0) {
                rdi = (struct s_144e31500_0 *)(uint64_t)((uint32_t)(uint16_t)v17 >> 2);
                v19 = (uint64_t)a1 + ((uint64_t)rdi << 3) + 64;
                if (*(uint64_u *)v19 != v18) {
                    *(uint64_u *)v19 = v18;
                    a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
                    sub_144d9dcb0(a1, v17, 0);
                    *(uint16_u *)((void *)a1 + ((uint64_t)rdi << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v12 = *(uint8_t *)v2;
                goto L_b38;
            }
        }
        sub_1455db994();
        v12 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    L_b62:
    L_b38:
        v20 = ((uint64_t)(v12 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf880;
        *(uint32_u *)v20 = *(uint32_u *)v20 & 0xfffffdff;
        v11 = (uint8_t)(uint64_t)a1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v21 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v21 = *(uint8_t *)v2;
    }
    if ((*(uint8_t *)(g_148fcf881 + ((uint64_t)(v21 + (uint32_t)*(uint8_t *)v4) << 2)) & 4) == 0) {
        return;
    }
    if (a1 != NULL) {
        if (*(uint16_u *)&g_148fcf9b0 != 0) {
            v22 = *(ptr_u *)&g_148fcf808;
            v23 = sub_144e6cf90(v22);
            v24 = *(uint16_u *)&g_148fcf9b0;
            v25 = *(ptr_u *)((void *)v22 + ((uint64_t)(uint32_t)v23 << 3));
            if (v25 == NULL) {
                v26 = 0;
            } else {
                v26 = v25->f0x28_64;
            }
            if (v24 != 0) {
                v27 = (uint32_t)v24 >> 2;
                v28 = (uint64_t)a1 + (v27 << 3) + 64;
                if (*(uint64_u *)v28 != v26) {
                    *(uint64_u *)v28 = v26;
                    a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v24 & 3));
                    sub_144d9dcb0(a1, v24, 0);
                    *(uint16_u *)((void *)a1 + (v27 << 1) + 0x6200) = 0;
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v29 = *(uint8_t *)v2;
    }
    v30 = ((uint64_t)(v29 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf880;
    *(uint32_u *)v30 = *(uint32_u *)v30 & 0xfffffbff;
    return;
}

void *sub_144e319c0(uint64_t a1, uint32_t a2, uint32_t a3)
{
    return (void *)sub_140031e30(a1, 1, a2, 1, a3);
}

void sub_144e319f0(struct s_144e319f0_0 *a1, uint64_t a2)
{
    int16_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_148fcf9ae;
    if (a1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1 != 0;
    }
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (uint32_t)v1 >> 2;
        sub_144d9dcb0(a1, v1, 0);
        *(uint64_u *)((void *)a1 + (v3 << 3) + 64) = a2;
        *(uint16_u *)((void *)a1 + (v3 << 1) + 0x6200) = 12;
        a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
    }
    return;
}

void sub_144e31a60(struct s_144e31a60_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = *(uint16_u *)&g_148fcf9ac;
        if (v1 != 0) {
            v2 = (uint32_t)v1 >> 2;
            sub_144da8e20(a1, v1, 0);
            *(uint64_u *)((void *)a1 + (v2 << 3) + 0x5540) = a2;
            *(uint16_u *)((void *)a1 + (v2 << 1) + 0x70c0) = 656;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v1 & 3));
        }
    }
    return;
}

void sub_144e31ad0(struct s_144e31ad0_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = *(uint16_u *)&g_148fcf9b2;
        if (v1 != 0) {
            v2 = (uint32_t)v1 >> 2;
            sub_144d9dcb0(a1, v1, 0);
            *(uint64_u *)((void *)a1 + (v2 << 3) + 64) = a2;
            *(uint16_u *)((void *)a1 + (v2 << 1) + 0x6200) = 68;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
        }
    }
    return;
}

void sub_144e31b30(struct s_144e31b30_0 *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v5;
    uint32_t v2, v4, v7;
    void *v3, *v6;

    v1 = a1->f0x8_64 & 0xfffffffffffffffc;
    v2 = *(uint8_t *)(v1 + 11) + (uint32_t)*(uint8_t *)(v1 + 10);
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(v1 + 24);
    v4 = (uint32_t)a2 >> 2;
    v5 = 0;
    for (;;) {
        v6 = v3 + (v5 << 2);
        v7 = *(uint32_u *)v6;
        if ((((int16_t)v7 > -1) | ((v7 & 0x7ff) != v4)) == 0) break;
        v5 = v5 + 1;
        if (v2 == v5) {
            return;
        }
    }
    sub_144e31ba0(a1, v6, a3); return;
}

void sub_144e31ba0(struct s_144e31bb0_0 *a1, struct s_144e31bb0_1 *a2, uint64_t a3)
{
    sub_144e31bb0(a1, a2, a3); return;
}

void sub_144e31bb0(struct s_144e31bb0_0 *a1, struct s_144e31bb0_1 *a2, uint64_t a3)
{
    struct s_144e31bb0_34 *v1;
    void *v2, *v5, *v7;
    uint64_t v3, v4;
    struct s_144e31bb0_35 *v6;
    uint8_t local_98[52];
    uint8_t local_60[64];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)local_98 = 1;
    *(uint64_u *)&local_98[16] = 2044;
    *(uint64_u *)local_60 = 0x100000000;
    *(uint32_u *)&local_60[8] = 5768;
    *(uint64_u *)&local_60[16] = 0;
    v2 = *(ptr_u *)(g_1475e75a0 + ((v1->f0x1294_8 + (uint32_t)((v1->f0x12d8_32 >> 2) & 1)) << 3));
    v3 = *(uint64_u *)&g_149e1dac0;
    *(uint64_u *)&local_98[24] = 0x1000100000001;
    *(uint64_u *)&local_98[32] = 0x100000000;
    *(uint64_u *)&local_98[40] = 0x100000000;
    *(uint32_u *)&local_98[48] = 0;
    *(uint64_u *)&local_60[24] = 0x7fc00000001;
    *(uint32_u *)&local_60[32] = 0;
    if (v3 <= a3) {
        if (__builtin_expect(!!(*(uint64_u *)&g_149e1dac8 + v3 > a3), 0)) {
            a3 = a3 - v3 + *(uint64_u *)&g_149e1dad0;
        }
    }
    *(uint64_u *)&local_60[40] = a3;
    v4 = sub_144d9deb0(0);
    v5 = *(ptr_u *)&g_148759d00;
    *(uint32_u *)&local_60[48] = v4;
    *(uint64_u *)&local_60[52] = 0;
    *(uint32_u *)&local_60[60] = 0;
    VCALL(v5, 70)(v5, local_98, local_60, v2);
    v6 = *(ptr_u *)&g_148759d00;
    v7 = (void *)(((uint32_t)a2->f0x2_16 & 0x3ff) * *(uint32_u *)&g_1475e7000 + a1->f0x10_64);
    if (__builtin_expect(!!(v6->f0x18_8 != 0), 0)) {
        VCALL(v6, 24)(v6, 1, v7, v2, 0);
    } else {
        *(uint128_u *)v7 = *(uint128_u *)v2;
        *(uint128_u *)(v7 + 16) = *(uint128_u *)(v2 + 16);
    }
    return;
}
