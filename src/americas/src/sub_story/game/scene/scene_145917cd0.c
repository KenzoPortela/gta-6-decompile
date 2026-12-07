#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145917cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"

void sub_145917cd0(void *a1, uint64_t a2, struct s_145917cd0_2 *a3)
{
    *(uint8_t *)(a1 + 224) = (a3->f0x360_32 != 0) & a3->f0x370_8;
    *(uint8_t *)(a1 + 225) = (a3->f0x368_32 & 0xfffffffd) == 1;
    sub_145917d10(a1 + 48, a3->f0x364_32); return;
}

void sub_145917d10(void *a1, uint32_t a2)
{
    sub_145917d20(a1 + 104, a2); return;
}

void sub_145917d20(void *a1, uint32_t a2)
{
    sub_145917d30(a1, a2); return;
}

void sub_145917d30(void *a1, uint32_t a2)
{
    struct s_141517f60_0 *v1;

    v1 = *(ptr_u *)&g_149e24da8;
    if (v1 != NULL) {
        sub_145917d50(a1, a2, v1); return;
    }
    return;
}

int8_t sub_145917d50(void *a1, uint64_t a2, struct s_141517f60_0 *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 != (uint32_t)a2), 0)) {
        sub_14231fc70(a1, (uint32_t)a2, a3);
        a2 = (uint32_t)a2;
    }
    return v1 != (uint32_t)a2;
}
