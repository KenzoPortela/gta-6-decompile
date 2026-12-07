#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

void *sub_144e24640(uint32_t a1)
{
    struct s_144e24640_32 *v1;
    void *v2;

    v1 = (struct s_144e24640_32 *)sub_144e24670(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x8_64 < 16), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1 + 0x27d0;
    }
    return v2;
}
