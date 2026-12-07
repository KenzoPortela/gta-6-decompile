#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1436b0710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/scene/scene_1414eda20.h"
#include "americas/src/sub_story/game/scene/scene_143c8bd60.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/system/system_145d985d0.h"

void *class_1464b8990__vf63(uint64_t a1, struct s_1436b0710_1 *a2)
{
    uint32_t v1, v12;
    struct s_1436b0710_32 *v2;
    int32_t v3;
    uint64_t v4, v7, v8, v9, v10, v13, v16;
    struct s_145d985d0_0 *v5;
    struct s_1436b0710_33 *v6;
    bool v11;
    void *v14, *v15, *v17;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144f47580(v1, 0, 0) == 0) {
        v2 = (struct s_1436b0710_32 *)sub_144da10f0(v1);
        if ((v2->f0x3c2_8 & 1) != 0) {
            v3 = v2->f0x3b8_32;
            if (v3 >= 1) {
                v4 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 == 0x100000) break;
                    v4 = v4 + 1;
                    if ((uint64_t)v3 == v4) goto L_b13;
                }
                v5 = (struct s_145d985d0_0 *)sub_144eb7510(((struct class_146628a10 *)(v2->f0x650_64)), 16);
                if (v5 != NULL) {
                    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v7 = v6->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v7 == 0x1fffe) break;
                        v8 = (uint64_t)(uint32_t)v7 << 2;
                        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
                        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
                        v11 = v7 == v10;
                        if (v7 == v10) {
                            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                            v13 = v6->f0x28_64 + v8;
                            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                            v14 = (void *)v6->f0x0_64;
                            if (v14 == NULL) break;
                            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
                            if (v6->f0x18_64 != 0) {
                                sub_14004c030(v6, v15);
                            }
                            ((struct class_146660100 *)((struct class_146660100 *)v15))->ctor_2(0);
                            sub_145d985d0(v5, ((struct class_1463ca1c0 *)(v15)));
                            v16 = sub_144fa1860(a2->f0x9c_32) + 3694;
                            *(uint8_t *)v16 = *(uint8_t *)v16 | 0x40;
                            goto L_b13;
                        }
                        v7 = v11 ? v7 : v10;
                    }
                    __trap("bp");
                }
            }
        }
    }
L_b13:
    v17 = (void *)sub_144eda700(a2->f0x9c_32);
    if (v17 == NULL) {
        return v17;
    }
    sub_1414eda50(v17, 0x94f4c132, 1);
    return ((void *)(sub_143c8bd60(v17, *(uint32_u *)&g_14abbef40 + 200, 1)));
}
