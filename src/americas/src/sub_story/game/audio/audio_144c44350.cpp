#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c44350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/audio/audio_144c44290.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/scene/scene_144fc3ce0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146715210::vf18(void *a2, uint32_t a3)
{
    if (a3 != 1) {
        return;
    }
    sub_144c44370(1, a2); return;
}

void class_146715210__vf20(uint64_t a1, void *a2, uint32_t a3)
{
    if (a3 == 0) {
        sub_144c44370(0, a2); return;
    }
    return;
}

void sub_144c44370(uint8_t a1, void *a2)
{
    struct s_144c44370_32 *v1;
    struct s_144c44370_33 *v2;
    uint64_t v3, v4;
    void *v5;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_144c44370_34 *v13;
    struct s_144c44370_35 *v14;
    uint8_t local_34[4];
    uint64_t local_30;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)(a2)) + 80)), &local_30);
    v1 = (struct s_144c44370_32 *)local_30;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   == 0) {
        return;
    }
    v2 = (struct s_144c44370_33 *)sub_144dd0bd0(v1->f0x110_32);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144d9fa40(v2->f0x9c_32);
    if (v3 == 0) {
        return;
    }
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v5 = (void *)(v3 + v4);
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = ((struct s_1401139d0_34 *)(*(ptr_u *)(v3 + ((uint64_t)v7 << 3) + 160)));
    if (v13 != NULL) {
        sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_34)), 28);
        *(uint8_t *)&local_34[3] = a1;
        sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_34)));
        sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_30)), v13->f0xd4_32, 4, ((uint64_t)(((char *)((void *)v13)) + 208)));
        v14 = (struct s_144c44370_35 *)local_30;
        if (v14 != NULL) {
            v14->f0x4_32 = *(uint32_u *)local_34;
        }
        sub_140117740(((struct s_140117740_0 *)(&local_30)));
    }
    return;
}
