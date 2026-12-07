#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142f1c580.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16390.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

uint64_t sub_142f1c580(uint32_t a1)
{
    struct s_141b16390_0 *v1;

    v1 = *(ptr_u *)&g_14a922bd8;
    if (__builtin_expect(!!(a1 == 0x385530ba), 0)) {
        return sub_141b16390(v1, 0xc0000003);
    }
    if (__builtin_expect(!!(a1 != 0x499ed34d), 1)) {
        return sub_142ede700();
    }
    return sub_141b16390(v1, 0xc0000002);
}
