#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140ed2420.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void *sub_144f3aeb0(uint32_t a1)
{
    struct s_144f3aeb0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_144f3aeb0_32 *)sub_144f3aef0(a1);
    if (v1 != NULL) {
        v2 = v1->f0xa50_64;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            return (void *)(v2 + 96);
        }
    }
    v3 = sub_144fa1860(a1);
    return (void *)(v3 == 0 ? v3 : v3 + 5760);
}
