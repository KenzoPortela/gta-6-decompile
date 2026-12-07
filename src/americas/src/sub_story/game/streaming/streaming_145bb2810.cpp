#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2810.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fa4d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2890.h"

struct class_1461b0960 *sub_145bb2810(void)
{
    struct class_1461b0960 *v1;

    v1 = (struct class_1461b0960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_1461b0660 *)((struct class_1461b0660 *)v1))->ctor();
        v1->vt = ((struct class_1461b0960_vtbl *)((void *)&g_1461b0960));
        v1->f0x8_64 = (uint64_t)&g_1461b0420;
        v1->f0x10_64 = (uint64_t)&g_1461b0430;
        v1->f0x18_64 = (uint64_t)&g_1461b0440;
        v1->f0x20_64 = (uint64_t)&g_1461b0450;
        v1->f0x28_64 = (uint64_t)&g_1461b0460;
        v1->f0x40_64 = (uint64_t)&g_1461b0700;
    }
    return v1;
}
