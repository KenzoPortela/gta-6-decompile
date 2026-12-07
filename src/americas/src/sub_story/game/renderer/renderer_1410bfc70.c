#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfc70.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/network/network_141472770.h"

uint64_t sub_1410bfc70(uint16_t a1, struct s_141472770_0 *a2, void *a3)
{
    if (__builtin_expect(!!((a1 >> 11) & 1), 1)) {
        return sub_141472770(a2, a3);
    }
    return 0;
}
