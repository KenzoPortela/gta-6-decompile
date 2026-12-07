#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c43a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/audio/audio_144c438a0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146715370::vf18(struct s_1400699b0_34 *a2, uint32_t a3)
{
    struct s_144c43a60_33 *v1;
    struct s_144c43a60_34 *v2;
    uint64_t v3, v4;
    void *v5;
    uint8_t v6, v7, v9, v10, v11, v12, v13;
    struct s_142bdd870_0 *v8;
    uint64_t local_20;

    if (a3 != 1) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf15)(this)   == 0) {
        return;
    }
    if (*(uint32_u *)(this->f0x8_64 + 32) == 0) {
        return;
    }
    if ((a2->f0x88_8 & 0x20) != 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a2)) + 80)), &local_20);
    v1 = (struct s_144c43a60_33 *)local_20;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   == 0) {
        return;
    }
    v2 = (struct s_144c43a60_34 *)sub_144dd0bd0(v1->f0x110_32);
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
        v8 = ((struct s_140001140_32 *)(*(ptr_u *)(v3 + ((uint64_t)v7 << 3) + 160)));
        if (v8 == NULL) {
            return;
        }
        sub_142bdd870(v8, this->f0x8_64 + 32, ((char *)((void *)this)) + 32, ((char *)((void *)this)) + 48); return;
    }
    v9 = *(uint8_t *)(((char *)(v5)) + 25);
    if (v9 != 30) {
        v7 = v9;
        v8 = ((struct s_140001140_32 *)(*(ptr_u *)(v3 + ((uint64_t)v7 << 3) + 160)));
        if (v8 == NULL) {
            return;
        }
        sub_142bdd870(v8, this->f0x8_64 + 32, ((char *)((void *)this)) + 32, ((char *)((void *)this)) + 48); return;
    }
    v10 = *(uint8_t *)(((char *)(v5)) + 26);
    if (v10 != 30) {
        v7 = v10;
    } else {
        v11 = *(uint8_t *)(((char *)(v5)) + 27);
        if (v11 != 30) {
            v7 = v11;
        } else {
            v12 = *(uint8_t *)(((char *)(v5)) + 28);
            if (v12 != 30) {
                v7 = v12;
            } else {
                v13 = *(uint8_t *)(((char *)(v5)) + 29);
                if (v13 == 30) {
                    return;
                }
                v7 = v13;
            }
        }
    }
    v8 = ((struct s_140001140_32 *)(*(ptr_u *)(v3 + ((uint64_t)v7 << 3) + 160)));
    if (v8 != NULL) {
        sub_142bdd870(v8, this->f0x8_64 + 32, ((char *)((void *)this)) + 32, ((char *)((void *)this)) + 48); return;
    }
    return;
}
