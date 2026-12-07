#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8140.h"
#include "americas/src/sub_story/game/frontend/frontend_140c807d0.h"
#include "americas/src/sub_story/game/peds/peds_141154fd0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/text/text_1458ae6e0.h"

int32_t sub_141fb8140(struct s_141fb8140_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_14501cbf0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!((~a2 & 0x100010) == 0 && (uint8_t)v1 != 0), 0)) {
        sub_1458ae6e0(a1);
    }
    return sub_141154fd0(a1);
}
