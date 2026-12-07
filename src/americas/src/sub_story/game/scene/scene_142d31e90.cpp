#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142d31e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/network/network_141a53340.h"
#include "americas/src/sub_story/game/task/ai_142d31e00.h"
#include "americas/src/sub_story/game/peds/peds_144696e30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

uint64_t class_146375170::vf11(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d31e90_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v14, v15, v16, v19, v23, v24, v25, v26, v29;
    bool v6, v17, v27;
    uint32_t v7, v18, v28;
    void *v9, *v10, *v20, *v21, *v30;
    struct s_1450caf90_0 *v11;
    struct s_142d31e90_34 *v12;
    struct s_142d31e90_33 *v22;

    if ((uint8_t)sub_145440dc0(a2->f0x9c_32) != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_146517f10 *)((struct class_146517f10 *)v10))->ctor(0);
                goto L_b9;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b9:
    v11 = (struct s_1450caf90_0 *)sub_142d320e0(this->f0x28_8, a2, ((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v11 == NULL) {
        if ((uint8_t)sub_144e52850(a2->f0x9c_32) == 0) {
            return 0;
        }
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v13 = v12->f0x20_64;
        for (;;) {
            if ((uint32_t)v13 == 0x1fffe) {
                __trap("bp");
            }
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
            v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
            v17 = v13 == v16;
            if (v13 != v16) {
                v13 = v17 ? v13 : v16;
            } else {
                break;
            }
        }
        v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
        v19 = v12->f0x28_64 + v14;
        *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
        v20 = (void *)v12->f0x0_64;
        if (v20 != NULL) {
            v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v21);
            }
            ((struct class_146517f10 *)((struct class_146517f10 *)v21))->ctor(0);
            return (uint64_t)v21;
        }
    } else {
        v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v23 = v22->f0x20_64;
        for (;;) {
            if ((uint32_t)v23 == 0x1fffe) {
                __trap("bp");
            }
            v24 = (uint64_t)(uint32_t)v23 << 2;
            v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
            v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
            v27 = v23 == v26;
            if (v23 != v26) {
                v23 = v27 ? v23 : v26;
            } else {
                break;
            }
        }
        v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
        v29 = v22->f0x28_64 + v24;
        *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
        v30 = (void *)v22->f0x0_64;
        if (v30 != NULL) {
            v21 = ((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23;
            if (v22->f0x18_64 != 0) {
                sub_14004c030(v22, v21);
            }
            ((struct class_14665eaa0 *)((struct class_14665eaa0 *)v21))->ctor(v11, 0);
            return (uint64_t)v21;
        }
    }
    __trap("bp");
}

int8_t class_146375170__vf12(uint64_t a1, struct s_142d32070_1 *a2)
{
    struct s_142d32070_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_142d32070_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = ((uint64_t)(sub_145203960(((void *)(v1->f0x650_64)), ((void *)(v1->f0x660_64)), 373, 1)));
        v2 = v3 == 0;
    }
    return v2;
}

int8_t class_146375170::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    bool v1;

    v1 = sub_142d320e0(this->f0x28_8, a2, ((void *)(a3->f0x0_64)), a3->f0x8_32) == 0;
    return v1;
}

void *sub_142d320e0(uint8_t a1, struct s_142d320e0_1 *a2, void *a3, uint32_t a4)
{
    void *v1, *v12;
    uint32_t v2, v9, v10, v11, v13;
    struct s_144f02e30_0 *v3;
    struct s_142d320e0_32 *v4;
    uint64_t v5, v7, v8;
    struct s_142d320e0_33 *v6;

    if ((a1 & 1) == 0) {
        v1 = (void *)sub_1414f2700(a3, a4);
        if (v1 != NULL) {
            v2 = *(uint32_u *)(((char *)(v1)) + 156);
            if ((uint8_t)sub_144db7b20(v2) != 0) {
                return v1;
            }
            if ((uint8_t)sub_144eb1320(v2) != 0) {
                return v1;
            }
        }
    } else {
        v3 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
        if (v3 == NULL) {
            return NULL;
        }
        if (sub_144f02e30(v3, 0) == 0) {
            return NULL;
        }
        v4 = (struct s_142d320e0_32 *)sub_145453850(a2);
        if (v4 == NULL) {
            return NULL;
        }
        v5 = v4->f0x28_16;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = 0;
        v8 = 16;
        do {
            if (v7 >= v5) goto continue_142d321bd;
            v9 = *(uint32_u *)(v4->f0x20_64 + v8);
            if (v9 == 0x1ffff) goto continue_142d321bd;
            v10 = v9 & 0x1ffff;
            v11 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v6->f0x30_32) != 0) goto continue_142d321bd;
            if ((v11 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_142d321bd;
            v12 = (void *)v6->f0x0_64;
            if (v12 == NULL) goto continue_142d321bd;
            v1 = ((char *)(v12)) + v10 * v6->f0x8_32;
            if (v1 == a2) goto continue_142d321bd;
            v13 = *(uint32_u *)(((char *)(v1)) + 156);
            if ((uint8_t)sub_144db7b20(v13) != 0) {
                return v1;
            }
            if ((uint8_t)sub_144eb1320(v13) != 0) {
                return v1;
            }
        continue_142d321bd:
            v7 = v7 + 1;
            v8 = v8 + 24;
        } while (v8 != 208);
    }
    return NULL;
}
