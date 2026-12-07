#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d21f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140886600.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"

int8_t class_14626b050::vf110(struct s_140001440_32 *a2)
{
    struct s_1403d21f0_32 *v1;

    if (__builtin_expect(!!(this->f0x158_8 != 1), 1)) {
        return sub_1403d2260(((struct class_1467149b0 *)(this)), a2);
    }
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        v1 = (struct s_1403d21f0_32 *)this->vf58();
        if (v1 != NULL) {
            if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
                return 1;
            }
        }
    }
    return sub_1403d2260(((struct class_1467149b0 *)(this)), a2);
}

int8_t sub_1403d2260(struct class_1467149b0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    if (*(uint8_t *)(a1->vt->vf147__purecall(a1)   + 133) != 1) {
        return 0;
    }
    local_19 = 0;
    local_1a = 0;
    local_1b = 0;
    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf136)(a1, a2, &local_19, &local_1a, &local_1b, 1, 1, 1)   == 0 || (local_1a == 0 && local_1b == 0)) {
        v1 = a1->vt->vf132(a1, a2);
        v2 = a1->vt->vf133(a1, a2);
        return (uint8_t)v2 | (uint8_t)v1;
    }
    return 0;
}
