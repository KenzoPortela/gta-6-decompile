#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426bd710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/peds/peds_1426b9ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int8_t class_14628aa10::vf55(struct s_140001440_32 *a2)
{
    uint8_t v1;
    struct s_144ef62d0_0 *v2;
    struct s_1426bd710_32 *v3;
    struct s_144ef62d0_0 *v4;
    uint64_t v5;

    if (a2 == NULL) {
        v1 = (uint8_t)(uint64_t)this;
        return (this->f0xb3_8 >> 1) & 1;
    }
    v2 = (struct s_144ef62d0_0 *)sub_144e59150(a2->f0x9c_32);
    if ((uint8_t)sub_144ef62d0(v2, 0) == 0) {
        return 63;
    }
    v3 = (struct s_1426bd710_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v3 == NULL) {
        v1 = __clobbered_rcx;
    } else {
        if ((void *)v3 == a2) {
            return 69;
        }
        v4 = (struct s_144ef62d0_0 *)sub_144e59150(v3->f0x9c_32);
        v5 = sub_144ef62d0(v4, 0);
        v1 = 29;
        if ((uint8_t)v5 != 0) {
            return v1;
        }
    }
    return (this->f0xb3_8 >> 1) & 1;
}
