#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442adb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/animation/animation_145f06670.h"

uint64_t class_1465d9520__vf1(uint64_t a1, struct s_1442adb00_1 *a2)
{
    struct s_1442adb00_32 *v1;
    struct s_1442adb00_33 *v2;

    v1 = (struct s_1442adb00_32 *)sub_144f96a30(a2->f0x80_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442adb00_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v2 = (struct s_1442adb00_33 *)v1->f0x10_64;
        if (v2 == NULL) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_1442adb00_32 *)sub_145f06670(v2->f0x20_64);
    if (v1 != NULL) {
        *(uint32_u *)((void *)v1 + 88) = 0;
    }
    return (uint64_t)v1;
}
