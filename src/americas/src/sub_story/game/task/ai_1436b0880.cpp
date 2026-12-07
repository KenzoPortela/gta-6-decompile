#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436b0880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/scene/scene_1414eda20.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24590.h"
#include "americas/src/sub_story/game/scene/scene_143c8bd60.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/system/system_145d985d0.h"

void *class_1464b8470__vf63(uint64_t a1, struct s_1436b0880_1 *a2)
{
    uint32_t v1, v11;
    struct s_1436b0880_32 *v2;
    struct s_140632300_0 *v3;
    struct s_1436b0880_33 *v4;
    struct s_1436b0880_34 *v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    void *v13, *v14, *v15, *v16;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144f47580(v1, 0, 0) == 0) {
        v2 = (struct s_1436b0880_32 *)sub_144da10f0(v1);
        if (v2 != NULL) {
            v3 = (struct s_140632300_0 *)sub_1400febc0(((void *)(v2->f0x650_64)), ((void *)(v2->f0x660_64)), 16, 0);
            if (v3 != NULL) {
                v4 = (struct s_1436b0880_33 *)sub_144d9f7c0(v1);
                if (v4 != NULL && v4->f0x1bd0_32 == 2) {
                    sub_141d24590(v4);
                }
                if ((uint8_t)sub_140632300(v3) != 0) {
                    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v6 = v5->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v6 == 0x1fffe) break;
                        v7 = (uint64_t)(uint32_t)v6 << 2;
                        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
                        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
                        v10 = v6 == v9;
                        if (v6 == v9) {
                            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                            v12 = v5->f0x28_64 + v7;
                            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                            v13 = (void *)v5->f0x0_64;
                            if (v13 == NULL) break;
                            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
                            if (v5->f0x18_64 != 0) {
                                sub_14004c030(v5, v14);
                            }
                            ((struct class_146660100 *)((struct class_146660100 *)v14))->ctor_2(0);
                            v15 = ((char *)(v14)) + 304;
                            *(uint8_t *)v15 = *(uint8_t *)v15 | 0x10;
                            sub_145d985d0(v3, ((struct class_1463ca1c0 *)(v14)));
                            goto L_b7;
                        }
                        v6 = v10 ? v6 : v9;
                    }
                    __trap("bp");
                }
            }
        }
    }
L_b7:
    v16 = (void *)sub_144eda700(a2->f0x9c_32);
    if (v16 == NULL) {
        return v16;
    }
    sub_1414eda50(v16, 0x94f4c132, 1);
    return ((void *)(sub_143c8bd60(v16, *(uint32_u *)&g_14abbef40 + 125, 1)));
}
