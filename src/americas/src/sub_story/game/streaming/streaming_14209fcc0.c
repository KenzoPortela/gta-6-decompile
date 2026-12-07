#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14209fcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a930.h"

int32_t sub_14209fcc0(void *a1)
{
    void *v1;

    v1 = (void *)(*(uint64_u *)a1 + 2512);
    sub_144e6a930(v1, 0, 7, 0);
    sub_144e6a930(v1, 1, 7, 0);
    sub_144e6a930(v1, 2, 7, 0);
    sub_144e6a930(v1, 3, 7, 0);
    sub_144e6a930(v1, 4, 7, 0);
    return sub_144e6a4b0(v1, 0xffffffff);
}
