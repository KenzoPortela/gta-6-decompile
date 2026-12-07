#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ae170.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_1442adb00.h"
#include "americas/src/sub_story/game/audio/audio_1442ae100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/animation/animation_145f06670.h"

uint64_t class_1465d9400::vf1(struct s_14002dec0_36 *a2)
{
    struct s_1442ae170_32 *v1;
    struct s_1442ae170_33 *v2;

    v1 = (struct s_1442ae170_32 *)sub_144f96a30(a2->f0x80_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442ae170_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v2 = (struct s_1442ae170_33 *)v1->f0x10_64;
        if (v2 == NULL) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_1442ae170_32 *)sub_145f06670(((struct s_145f06670_0 *)(v2->f0x20_64)));
    if (v1 != NULL) {
        *(uint32_u *)(((char *)((void *)v1)) + 92) = this->f0x18_32;
    }
    return (uint64_t)v1;
}
