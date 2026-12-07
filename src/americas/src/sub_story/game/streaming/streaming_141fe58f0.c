#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fe58f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"

uint64_t sub_141fe58f0(struct s_144fa99d0_1 *a1, void *a2)
{
    struct s_141fe58f0_32 *v1;

    v1 = (struct s_141fe58f0_32 *)sub_1408f8440(a2 + 32, a1);
    if (v1->f0x38_32 != *(uint32_u *)&g_1498f78f0) {
        return *(uint64_u *)((void *)v1 + 32);
    }
    if (v1->f0x18_64 == *(uint64_u *)&g_1498f78d0 && v1->f0x10_64 == *(uint64_u *)&g_1498f78c8 && v1->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
        return *(uint64_u *)(a2 + 24);
    }
    return *(uint64_u *)((void *)v1 + 32);
}
