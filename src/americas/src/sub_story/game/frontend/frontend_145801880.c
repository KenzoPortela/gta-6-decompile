#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145801880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141226920.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/task/ai_1416f33f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14192cd60.h"
#include "americas/src/sub_story/game/audio/audio_1419ebec0.h"
#include "americas/src/sub_story/game/audio/audio_1419ebf10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/physics/physics_145380a20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145801880(struct class_1464036a0 *a1)
{
    struct s_145801880_32 *v1;
    struct s_145801880_33 *v2;
    uint32_t v3, v5, v6, v8, v9, v11, v15, v17;
    struct s_145801880_34 *v4;
    struct s_145801880_35 *v7;
    void *v10;
    uint64_t v12, v14, v16;
    struct s_140329f40_0 *v13;
    struct s_14112c960_0 *v18;
    struct s_1419ebf10_0 *v19;

    v1 = (struct s_145801880_32 *)a1->f0x10_64;
    v2 = (struct s_145801880_33 *)sub_144f200a0(a1->f0x158_32);
    if (v2 != NULL) {
        v3 = v2->f0x9c_32;
        v4 = (struct s_145801880_34 *)sub_144f03110(v3);
        if (v4 != NULL) {
            v5 = v4->f0x50_32;
            if (v5 == 0x1ffff) {
                v6 = v3;
            } else {
                v7 = *(ptr_u *)&g_14abb6918;
                v8 = v5 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) != 0) {
                    v6 = v3;
                } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                    v6 = v3;
                } else {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 == NULL) {
                        v6 = v3;
                    } else {
                        sub_14192cd60((void *)a1 + 288, v10 + v8 * v7->f0x8_32);
                        v6 = v2->f0x9c_32;
                    }
                }
            }
        } else {
            v6 = v3;
        }
        if ((uint8_t)sub_144e52850(v6) != 0) {
            sub_1451ba480(a1, 4);
        }
    }
    v11 = v1->f0x9c_32;
    v12 = sub_144fab120(v11);
    if (v12 == 0) {
        v13 = (struct s_140329f40_0 *)sub_144f200a0(a1->f0x158_32);
        v14 = v11;
    } else {
        a1->f0x180_8 = (uint8_t)sub_141226920(v1);
        a1->f0x194_8 = (uint8_t)sub_1419ebec0(v1->f0x20_64, v1->f0x9c_32, a1->f0x158_32) ^ 1;
        v13 = (struct s_140329f40_0 *)sub_144f200a0(a1->f0x158_32);
        v15 = v1->f0x9c_32;
        if (v13 == NULL) {
            v14 = v15;
            v13 = NULL;
        } else {
            v16 = sub_144fdf400(v15);
            if (v16 == 0) {
                v17 = 0;
            } else {
                v17 = (uint32_t)sub_144f3ad10(v16 + 816);
            }
            sub_145801a50(v12 + 24, v13, v17);
            v14 = v1->f0x9c_32;
        }
    }
    v18 = (struct s_14112c960_0 *)sub_144f3aef0(v14);
    if (v18 != NULL) {
        v19 = (struct s_1419ebf10_0 *)sub_14112c960(v18, 1);
        if (v19 != NULL) {
            sub_1419ebf10(v19, v13, 3, -1.0f, 0x41f00000, 1, 1);
        }
    }
    return;
}

void sub_145801a50(struct s_145801b80_0 *a1, struct s_140329f40_0 *a2, uint32_t a3)
{
    if ((uint8_t)sub_145801b80(a1, a3, a2) == 0) {
        return;
    }
    sub_145801a90((void *)a1 + 160, a2); return;
}

void sub_145801a90(struct s_145801a90_0 *a1, struct s_145801a90_1 *a2)
{
    struct s_145801a90_33 *v1;
    uint64_t v2;
    struct s_145801a90_34 *v3;
    struct s_145801a90_35 *v4;

    v1 = (struct s_145801a90_33 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_145380a20(v1->f0x8_64, v1->f0x14_32);
    }
    a1->f0x20_8 = v2;
    sub_1450bc1b0((void *)a1 + 8, a2);
    v3 = (struct s_145801a90_34 *)a1->f0x0_64;
    v4 = (struct s_145801a90_35 *)a1->f0x18_64;
    if (v4 == NULL) {
        v4 = (struct s_145801a90_35 *)sub_141551060();
        if (v4 != NULL) {
            v4->f0x0_64 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                v4->f0x8_32 = 0;
            }
            v4->f0xc_64 = 0x1ffff0001ffff;
            v4->f0x14_32 = 0x1ffff;
            v4->f0x18_8 = v4->f0x18_8 & 0xfc;
        }
        a1->f0x18_64 = (uint64_t)v4;
    }
    sub_14048b180(v4, a2, v3->f0x9c_32, 11);
    a1->f0x24_64 = 0;
    return;
}

int8_t sub_145801b80(struct s_145801b80_0 *a1, int32_t a2, struct s_140329f40_0 *a3)
{
    struct s_145801b80_32 *v1;
    struct s_145801b80_33 *v2;
    uint8_t v3;
    uint32_t v4, v5;

    if (a1->f0xb0_64 != 0 && a1->f0xa0_64 != 0) {
        return 0;
    }
    v1 = (struct s_145801b80_32 *)a1->f0x150_64;
    v2 = (struct s_145801b80_33 *)sub_1406b8d70(sub_144fab120(v1->f0x9c_32));
    if (v2->f0x16_8 != 1) {
        return 0;
    }
    if (a3 != NULL) {
        if ((uint8_t)sub_140329f40(a3, 0xe4401c70) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140329f40(a3, 0x10b07abf) != 0) {
            return 0;
        }
        v2 = (struct s_145801b80_33 *)sub_144fe0120(v1, a3, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return 0;
        }
    }
    v3 = 1;
    if ((uint32_t)(a2 - 13) <= 4) {
        return v3;
    }
    if (a2 > 147) {
        v4 = a2 - 148;
        if (v4 <= 53 && ((uint64_t)0x20000000021001 >> ((uint64_t)v4 & 0x3f)) & 1) {
            return v3;
        }
        v5 = a2 - 226;
        if ((v5 <= 34 && ((uint64_t)0x600008001 >> ((uint64_t)v5 & 0x3f)) & 1) || a2 == 504) {
            return v3;
        }
    } else if (a2 == 19 || a2 == 32) {
        return v3;
    }
    return 0;
}
