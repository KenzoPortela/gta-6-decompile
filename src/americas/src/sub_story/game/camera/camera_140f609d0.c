#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f609d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"

int8_t sub_140f609d0(struct s_140f609d0_0 *a1, void *a2)
{
    uint8_t v1, v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a1->f0x1c8_8 & 2;
        if (__builtin_expect(!!(((a2 == NULL) | (v1 == 0)) != 0), 0)) {
            v2 = v1 >> 1;
        } else {
            v2 = a1->f0x1a8_64 == (uint64_t)a2;
        }
    } else {
        v2 = 0;
    }
    return v2;
}
