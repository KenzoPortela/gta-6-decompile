#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a0e730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1403e2080.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

int8_t sub_140a0e730(struct s_140a0e730_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    struct s_140a0e730_32 *v2;
    bool v3;
    struct s_140a0e730_33 *v4;

    if ((a2 & 0x1fc0000) != 0x180000) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140a0e730_32 *)sub_144f12500(v1);
    if (v2 == NULL) {
        if (a3 == 0) {
            return 0;
        }
    } else {
        v3 = (v2->f0x214_32 >> 24) & 1;
        if ((!v3 & a3) == 0) {
            if (v3) {
                return 1;
            }
            return 0;
        }
    }
    v4 = (struct s_140a0e730_33 *)sub_1403e2080(v1);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (v4->f0x1c_32 != 0) {
            return 1;
        }
    }
    return 0;
}
