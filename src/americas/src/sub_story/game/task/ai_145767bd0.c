#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145767bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140b44ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_141519f70.h"

struct s_140b44ec0_0 *sub_145767bd0(uint64_t a1, uint32_t a2)
{
    struct s_140b44ec0_0 *v1;

    v1 = (struct s_140b44ec0_0 *)sub_145767c10(a1);
    if (v1 == NULL) {
        return v1;
    }
    return sub_14151a630(v1, sub_140b44ec0(v1), a2);
}

void *sub_145767c10(uint64_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)(*(uint8_t *)(v1 + 48) == 3 ? v1 : 0);
    }
    return v2;
}
