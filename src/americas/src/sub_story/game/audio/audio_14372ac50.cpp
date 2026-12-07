#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14372ac50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/scene/scene_14372abc0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

int8_t class_1464f1530::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372ac50_32 *v1;
    uint8_t v2, v10;
    uint32_t v3, v6, v9, v11, v13;
    struct s_14372ac50_33 *v4;
    struct s_14372ac50_34 *v5;
    uint64_t v7, v12;
    void *v8;

    v1 = (struct s_14372ac50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    L_b15:
        return v2;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52850(v3) == 0) {
        return 0;
    }
    v4 = (struct s_14372ac50_33 *)sub_144dd7540(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14372ac50_34 *)v4->f0x8e8_64;
    if (((v4->f0x11_8 >> 3) & (v5 != NULL)) == 0) {
        v5 = (struct s_14372ac50_34 *)v4->f0x8f8_64;
        if (v5 == NULL) {
            return 0;
        }
    }
    v6 = v5->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v6) == 0) {
        return 0;
    }
    if (this->f0x34_8 == 1) {
        if ((*(uint8_t *)(((char *)(sub_144f03110(v6))) + 110) & 0x20) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14003eee0(v6, v1) == 0) {
        return 0;
    }
    v7 = ((uint64_t)(sub_144da6540(v1->f0x9c_32)));
    if (v7 == 0) {
        return 0;
    }
    v8 = (void *)(v7 + 160);
    v9 = (uint32_t)sub_142841410(v8);
    if (v9 < this->f0x18_32 * 0x15180 + this->f0x14_32 * 3600) {
        v10 = 1;
    } else {
        v11 = this->f0x20_32 * 0x15180 + this->f0x1c_32 * 3600;
        v10 = (v9 > v11) & (v11 != 0);
    }
    v12 = sub_142841450(v8);
    if ((uint32_t)v12 >= this->f0x28_32 * 0x15180 + this->f0x24_32 * 3600) {
        v13 = this->f0x30_32 * 0x15180 + this->f0x2c_32 * 3600;
        if ((v10 | (((uint32_t)v12 > v13) & (v13 != 0))) != 1) {
            v2 = 1;
            goto L_b15;
        }
    }
    return 0;
}
