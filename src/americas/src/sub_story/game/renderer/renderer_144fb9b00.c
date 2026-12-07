#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fb9b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/audio/audio_14076b2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140a689a0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/control/control_141034920.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_142053d20.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/physics/physics_144e30830.h"
#include "americas/src/sub_story/game/physics/physics_144e6c270.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144fb9b00(struct s_144fba350_0 *a1)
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
    if (*(uint32_u *)(g_148fcf898 + ((uint64_t)(v2 + (uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368)) << 2)) != 0) {
        sub_144fb9bb0(a1); return;
    }
    return;
}

int8_t sub_144fb9bb0(struct s_144fba350_0 *a1)
{
    void *v1, *v7;
    uint64_t v2, v5, v8, v10, v11, v13, v15, v17, v19, v24;
    uint8_t v3, v4, v9, v12, v14, v16, v18, v20, v21, v22, v23;
    uint32_t v6;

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
    if (__builtin_expect(!!((*(uint8_t *)(g_148fcf898 + ((uint64_t)(v4 + (uint32_t)*(uint8_t *)v5) << 2)) & 1) != 0), 0)) {
        sub_144fba350(a1, g_148fca220 + (v6 << 7), 128, *(uint16_u *)&g_148fcf926);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
            v4 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v4 = *(uint8_t *)v2;
        }
        v8 = ((uint64_t)(v4 + (uint32_t)*(uint8_t *)v5) << 2) + (uint64_t)g_148fcf898;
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
    v10 = v6;
    if ((*(uint8_t *)(g_148fcf898 + ((uint64_t)(v9 + (uint32_t)*(uint8_t *)v5) << 2)) & 2) != 0) {
        sub_144fba350(a1, (void *)&g_148fca520 + ((v6 << 6) + (v10 << 2)), 68, *(uint16_u *)&g_148fcf928);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v9 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v9 = *(uint8_t *)v2;
        }
        v11 = ((uint64_t)(v9 + (uint32_t)*(uint8_t *)v5) << 2) + (uint64_t)g_148fcf898;
        *(uint32_u *)v11 = *(uint32_u *)v11 & 0xfffffffd;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v12 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v12 = *(uint8_t *)v2;
    }
    if ((*(uint8_t *)(g_148fcf898 + ((uint64_t)(v12 + (uint32_t)*(uint8_t *)v5) << 2)) & 4) != 0) {
        sub_144fba350(a1, g_148fca6c0 + v10 * 340, 340, *(uint16_u *)&g_148fcf92a);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v12 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v12 = *(uint8_t *)v2;
        }
        v13 = ((uint64_t)(v12 + (uint32_t)*(uint8_t *)v5) << 2) + (uint64_t)g_148fcf898;
        *(uint32_u *)v13 = *(uint32_u *)v13 & 0xfffffffb;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v14 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v14 = *(uint8_t *)v2;
    }
    if ((*(uint8_t *)(g_148fcf899 + ((uint64_t)(v14 + (uint32_t)*(uint8_t *)v5) << 2)) & 1) != 0) {
        sub_144fba3b0(a1, g_148fcee10 + v10 * 12);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v14 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v14 = *(uint8_t *)v2;
        }
        v15 = ((uint64_t)(v14 + (uint32_t)*(uint8_t *)v5) << 2) + (uint64_t)g_148fcf898;
        *(uint32_u *)v15 = *(uint32_u *)v15 & 0xfffffeff;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v16 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v16 = *(uint8_t *)v2;
    }
    if ((*(uint8_t *)(g_148fcf899 + ((uint64_t)(v16 + (uint32_t)*(uint8_t *)v5) << 2)) & 8) != 0) {
        sub_144fba350(a1, g_148fcee60 + v6 * 288, 288, *(uint16_u *)&g_148fcf92c);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v16 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v16 = *(uint8_t *)v2;
        }
        v17 = ((uint64_t)(v16 + (uint32_t)*(uint8_t *)v5) << 2) + (uint64_t)g_148fcf898;
        *(uint32_u *)v17 = *(uint32_u *)v17 & 0xfffff7ff;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v18 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v18 = *(uint8_t *)v2;
    }
    if ((*(uint8_t *)(g_148fcf899 + ((uint64_t)(v18 + (uint32_t)*(uint8_t *)v5) << 2)) & 0x10) != 0) {
        sub_144fbaaa0(a1, (void *)&g_148fcf520 + ((v6 << 6) + (v10 << 2)));
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v18 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v18 = *(uint8_t *)v2;
        }
        v19 = ((uint64_t)(v18 + (uint32_t)*(uint8_t *)v5) << 2) + (uint64_t)g_148fcf898;
        *(uint32_u *)v19 = *(uint32_u *)v19 & 0xffffefff;
    }
    sub_144fba410(a1);
    sub_144fba5d0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v20 = *(uint8_t *)v2;
    }
    v21 = *(uint8_t *)v5;
    if ((*(uint8_t *)(g_148fcf898 + ((uint64_t)(v20 + (uint32_t)v21) << 2)) & 0x20) == 0) {
        return v21;
    }
    sub_144fbaa40(a1, g_148fcdeb0 + v10 * 656);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v22 = *(uint8_t *)v2;
    }
    v23 = *(uint8_t *)v5;
    v24 = ((uint64_t)(v22 + (uint32_t)v23) << 2) + (uint64_t)g_148fcf898;
    *(uint32_u *)v24 = *(uint32_u *)v24 & 0xffffffdf;
    return v23;
}

void sub_144fba350(struct s_144fba350_0 *a1, uint64_t a2, uint16_t a3, uint16_t a4)
{
    uint64_t v1;

    if (a4 != 0) {
        v1 = (uint32_t)a4 >> 2;
        sub_144e2f870(a1, a4, 0);
        *(uint64_u *)((void *)a1 + (v1 << 3) + 64) = a2;
        *(uint16_u *)((void *)a1 + (v1 << 1) + 0x6200) = a3;
        a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)a4 & 3));
    }
    return;
}

void sub_144fba3b0(struct s_144fba3b0_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)&g_148fcf9ae;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        sub_144e2f870(a1, v1, 0);
        *(uint64_u *)((void *)a1 + (v2 << 3) + 64) = a2;
        *(uint16_u *)((void *)a1 + (v2 << 1) + 0x6200) = 12;
        a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
    }
    return;
}

void sub_144fba410(struct s_144fba350_0 *a1)
{
    void *v1, *v2, *v3, *v9;
    uint8_t v4, v5, v7, v10, v11;
    uint64_t v6, v8, v12;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)v1;
        v3 = v2 + 4756;
        v4 = *(uint8_t *)v3;
        v5 = v4;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            v7 = *(uint8_t *)v3;
            v8 = *(uint8_t *)v6 + (uint64_t)v5;
        } else {
            sub_1455db994();
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = *(uint64_u *)v9 + 4368;
            v8 = *(uint8_t *)v6 + (uint64_t)v4;
            if (*(uint8_t *)(*(uint64_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = *(uint8_t *)v3;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v7 = *(uint8_t *)v3;
            }
        }
    } else {
        v3 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
        v10 = *(uint8_t *)v3;
        v7 = *(uint8_t *)v3;
        v8 = *(uint8_t *)v6 + (uint64_t)v10;
    }
    if (__builtin_expect(!!((*(uint8_t *)(g_148fcf898 + ((uint64_t)(v7 + (uint32_t)*(uint8_t *)v6) << 2)) & 8) == 0), 1)) {
        return;
    }
    sub_144fba350(a1, g_148fcaec0 + v8 * 2044, 2044, *(uint16_u *)&g_148fcf924);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v11 = *(uint8_t *)v3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v11 = *(uint8_t *)v3;
    }
    v12 = ((uint64_t)(v11 + (uint32_t)*(uint8_t *)v6) << 2) + (uint64_t)g_148fcf898;
    *(uint32_u *)v12 = *(uint32_u *)v12 & 0xfffffff7;
    return;
}

void sub_144fba5d0(struct s_144fba5d0_0 *a1)
{
    void *v1;
    uint64_t v2, v4, v6, v9, v10, v12, v15, v18, v19, v20, v21, v23, v26, v29, v30, v31, v33;
    uint8_t v3, v11, v13, v22, v24, v32;
    struct s_144e6cf90_0 *v5;
    uint16_t v7, v16, v27;
    struct s_144fba5d0_36 *v8;
    struct s_144e6cf90_0 *v14;
    struct s_144fba5d0_38 *v17;
    struct s_144e6cf90_0 *v25;
    struct s_144fba5d0_40 *v28;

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
    if ((*(uint8_t *)(g_148fcf898 + ((uint64_t)(v3 + (uint32_t)*(uint8_t *)v4) << 2)) & 0x10) != 0) {
        v5 = *(ptr_u *)&g_148fcf800;
        v6 = sub_144e6cf90(v5);
        v7 = *(uint16_u *)&g_148fcf922;
        v8 = *(ptr_u *)((void *)v5 + ((uint64_t)(uint32_t)v6 << 3));
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v9 = 0;
        } else {
            v9 = v8->f0x28_64;
        }
        if (v7 != 0) {
            v5 = (struct s_144e6cf90_0 *)(uint64_t)((uint32_t)v7 >> 2);
            v10 = (uint64_t)a1 + ((uint64_t)v5 << 3) + 64;
            if (*(uint64_u *)v10 != v9) {
                *(uint64_u *)v10 = v9;
                a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
                sub_144e2f870(a1, v7, 0);
                *(uint16_u *)((void *)a1 + ((uint64_t)v5 << 1) + 0x6200) = 0;
            }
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
        v12 = ((uint64_t)(v11 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
        *(uint32_u *)v12 = *(uint32_u *)v12 & 0xffffffef;
        v3 = (uint8_t)(uint64_t)a1;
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
    if ((*(uint8_t *)(g_148fcf899 + ((uint64_t)(v13 + (uint32_t)*(uint8_t *)v4) << 2)) & 2) != 0) {
        v14 = *(ptr_u *)&g_148fcf810;
        v15 = sub_144e6cf90(v14);
        v16 = *(uint16_u *)&g_148fdc57a;
        v17 = *(ptr_u *)((void *)v14 + ((uint64_t)(uint32_t)v15 << 3));
        if (v16 == 0) {
            v18 = sub_1408e8930(0x9280a9bf, 0);
            *(uint16_u *)&g_148fdc57a = v18;
            v19 = (uint32_t)v18;
        } else {
            v19 = v16;
        }
        if (__builtin_expect(!!(v17 == NULL), 0)) {
            v20 = 0;
        } else {
            v20 = v17->f0x28_64;
        }
        if ((uint16_t)v19 != 0) {
            v17 = (struct s_144fba5d0_38 *)(uint64_t)((uint32_t)(uint16_t)v19 >> 2);
            v21 = (uint64_t)a1 + ((uint64_t)v17 << 3) + 64;
            if (*(uint64_u *)v21 != v20) {
                *(uint64_u *)v21 = v20;
                a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v19 & 3));
                sub_144e2f870(a1, v19, 0);
                *(uint16_u *)((void *)a1 + ((uint64_t)v17 << 1) + 0x6200) = 0;
            }
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v22 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v22 = *(uint8_t *)v2;
        }
        v23 = ((uint64_t)(v22 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
        *(uint32_u *)v23 = *(uint32_u *)v23 & 0xfffffdff;
        v13 = (uint8_t)(uint64_t)a1;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v24 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v24 = *(uint8_t *)v2;
    }
    if ((*(uint8_t *)(g_148fcf899 + ((uint64_t)(v24 + (uint32_t)*(uint8_t *)v4) << 2)) & 4) == 0) {
        return;
    }
    if (*(uint16_u *)&g_148fcf9b0 != 0) {
        v25 = *(ptr_u *)&g_148fcf808;
        v26 = sub_144e6cf90(v25);
        v27 = *(uint16_u *)&g_148fcf9b0;
        v28 = *(ptr_u *)((void *)v25 + ((uint64_t)(uint32_t)v26 << 3));
        if (__builtin_expect(!!(v28 == NULL), 0)) {
            v29 = 0;
        } else {
            v29 = v28->f0x28_64;
        }
        if (v27 != 0) {
            v30 = (uint32_t)v27 >> 2;
            v31 = (uint64_t)a1 + (v30 << 3) + 64;
            if (*(uint64_u *)v31 != v29) {
                *(uint64_u *)v31 = v29;
                a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v27 & 3));
                sub_144e2f870(a1, v27, 0);
                *(uint16_u *)((void *)a1 + (v30 << 1) + 0x6200) = 0;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v32 = *(uint8_t *)v2;
    }
    v33 = ((uint64_t)(v32 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
    *(uint32_u *)v33 = *(uint32_u *)v33 & 0xfffffbff;
    return;
}

void sub_144fbaa40(struct s_144fbaa40_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)&g_148fcf9ac;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        sub_144e6cda0(a1, v1, 0);
        *(uint64_u *)((void *)a1 + (v2 << 3) + 0x5540) = a2;
        *(uint16_u *)((void *)a1 + (v2 << 1) + 0x70c0) = 656;
        a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v1 & 3));
    }
    return;
}

void sub_144fbaaa0(struct s_144fbaaa0_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)&g_148fcf9b2;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        sub_144e2f870(a1, v1, 0);
        *(uint64_u *)((void *)a1 + (v2 << 3) + 64) = a2;
        *(uint16_u *)((void *)a1 + (v2 << 1) + 0x6200) = 68;
        a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
    }
    return;
}
