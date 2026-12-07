#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d630d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_143831f60.h"

void sub_143d630d0(struct s_143d630d0_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(*(uint8_t *)(v1 + 250) > 6), 0)) {
        return;
    }
    sub_143831f60((void *)a1 + 16, v1); return;
}
