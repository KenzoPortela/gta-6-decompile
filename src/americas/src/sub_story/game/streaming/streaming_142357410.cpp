#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142357410.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"
#include "americas/src/sub_story/game/audio/audio_14225baf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_142357410(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a6d0 : 0;
}

uint64_t sub_142357430(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a6cc : 0;
}

struct class_14659e650 *sub_142357450(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468607c8));
}

struct s_141cbfb40_0 *sub_142357460(void)
{
    struct s_141cbfb40_0 *v1;

    v1 = (struct s_141cbfb40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(368, 8);
    if (v1 != NULL) {
        sub_141cbfb40(v1);
    }
    return v1;
}

void sub_142357490(uint64_t a1, struct s_141cbfb40_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141cbfb40(a2); return;
}

uint64_t sub_1423574a0(uint64_t a1, void *a2)
{
    return ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)a2 + 16)))->dtor();
}

uint64_t sub_1423574b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a69c : 0;
}
