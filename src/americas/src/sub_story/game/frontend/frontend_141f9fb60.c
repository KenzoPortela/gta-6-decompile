#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141f9fb60.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"

int8_t sub_141f9fb60(uint32_t a1)
{
    struct s_1450af680_0 *v1, *v3;
    uint8_t v2;

    v1 = (struct s_1450af680_0 *)sub_144fdf400(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v3 = (struct s_1450af680_0 *)sub_1450af680(v1, 436);
        if ((uint32_t)(uint64_t)v3 != 0) {
            if (__builtin_expect(!!((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)(uint64_t)v3, 180)   <= 2999), 1)) {
                return (v1 != NULL) & 0;
            }
        }
        v2 = 1;
    }
    return (v1 != NULL) & v2;
}
