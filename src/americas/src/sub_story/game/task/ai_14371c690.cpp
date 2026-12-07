#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14371c690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/scene/scene_14296c300.h"
#include "americas/src/sub_story/game/task/ai_14371c620.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

int8_t class_1464f6230::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371c690_32 *v1;
    struct s_14371c690_33 *v2, *v8;
    uint32_t v3, v5, v6;
    struct s_14371c690_34 *v4;
    void *v7;
    int32_t v9;

    v1 = (struct s_14371c690_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14371c690_33 *)sub_144f03110(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x50_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    v8 = ((struct s_14371c690_33 *)(((char *)(v7)) + v5 * v4->f0x8_32));
                    if (this->f0x14_8 != 1) {
                        return 1;
                    }
                    return sub_144e52850(v8->f0x9c_32);
                }
            }
        }
    }
    v9 = this->f0x18_32;
    if (v9 >= 1) {
        if ((uint8_t)sub_14296c300(v2->f0x58_32, (uint32_t)v9) != 0) {
            v2 = (struct s_14371c690_33 *)sub_14296bb30(v2->f0x8_64);
            if (v2 != NULL) {
                v8 = v2;
                if (this->f0x14_8 != 1) {
                    return 1;
                }
                return sub_144e52850(v8->f0x9c_32);
            }
        }
    }
    return 0;
}
