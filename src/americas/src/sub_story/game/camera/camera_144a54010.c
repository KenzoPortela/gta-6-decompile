#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a54010.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"

void sub_144a54010(struct class_1466cbc60 *a1, struct s_144a54010_1 *a2)
{
    struct s_144a54010_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_144a54010_1 *)a1->f0x290_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    a1->f0x290_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v3 = atomic_add32((uint64_t)&a2->f0x30_32, 1);
    }
    return;
}
