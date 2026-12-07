#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04e60.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

uint64_t sub_140e04e60(uint32_t a1, struct s_145309310_1 *a2)
{
    struct s_140e04e60_32 *v1;

    v1 = (struct s_140e04e60_32 *)sub_145309310(a1, a2);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v1 = (struct s_140e04e60_32 *)v1->f0x8_64;
    }
    return (uint64_t)v1;
}
