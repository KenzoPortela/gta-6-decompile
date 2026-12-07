#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145edd9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_145edd9d0(struct s_14350e400_1 *a1, struct s_144fa2320_0 *a2, uint16_t a3)
{
    if (__builtin_expect(!!((a3 >> 9) & 1 && a2 != NULL), 0)) {
        return sub_14350e400(a2, a1);
    }
    return 0;
}
