#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458210c0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/audio/audio_141a9c600.h"

int8_t sub_1458210c0(struct s_1458210c0_0 *a1)
{
    struct s_1458210c0_32 *v1, *v3;
    uint64_t v2, v4;

    if ((a1->f0x21b_8 & 0x10) != 0) {
        return 1;
    }
    if ((uint8_t)sub_141a9c600(a1->f0x198_32) != 0) {
        return 1;
    }
    v1 = (struct s_1458210c0_32 *)a1->f0x108_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x50_32;
    }
    if ((uint8_t)sub_141a9c600(v2) != 0) {
        return 1;
    }
    v3 = (struct s_1458210c0_32 *)a1->f0x108_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v3->f0x4c_32;
    }
    return sub_141a9c600(v4);
}
