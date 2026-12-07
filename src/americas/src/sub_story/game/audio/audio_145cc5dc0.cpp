#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cc5dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/peds/peds_1426c51f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int8_t class_14626f1a0::vf55(struct s_140001440_32 *a2)
{
    struct s_145cc5dc0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_144ef62d0_0 *v4;
    uint64_t v5, v6;

    v1 = (struct s_145cc5dc0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        v2 = 19;
    } else if ((void *)v1 == a2) {
        v2 = 69;
    } else {
        v3 = v1->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v3) != 0) {
            v2 = 68;
        } else if (sub_144db7b80(v3) == 0) {
            v2 = 36;
        } else {
            if ((uint8_t)sub_144e23920(v3) == 0) {
                return 27;
            }
            if (a2 != NULL) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
                    v4 = (struct s_144ef62d0_0 *)sub_144e59150(a2->f0x9c_32);
                    v5 = sub_144ef62d0(v4, 0);
                    v2 = 63;
                    if ((uint8_t)v5 == 0) {
                        return v2;
                    }
                    return (this->f0xb3_8 >> 1) & 1;
                }
            }
            v6 = ((uint64_t)(sub_144fc0fb0(v1->f0x30_8, v3)));
            v2 = 60;
            if (v6 == (uint64_t)a2) {
                v2 = (this->f0xb3_8 >> 1) & 1;
            }
        }
    }
    return v2;
}
