#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1431a4b00.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1401acbb0.h"
#include "americas/src/sub_story/game/animation/animation_1431a4a50.h"

uint64_t sub_1431a4b00(struct s_1431a4b00_0 *a1)
{
    struct s_1431a4b00_32 *v1;
    struct s_1431a4b00_33 *v2;
    uint32_t v3, v4;

    v1 = (struct s_1431a4b00_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1431a4b00_33 *)v1->f0x18_64;
    v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v3 == 1) {
        v1 = (struct s_1431a4b00_32 *)VCALL(v1, 0)(v1, 1);
    }
    if (v2 != NULL) {
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            v1 = (struct s_1431a4b00_32 *)VCALL(v2, 0)(v2, 1);
        }
    }
    a1->f0x8_64 = 0;
    return (uint64_t)v1;
}
