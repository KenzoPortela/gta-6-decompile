#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe4740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_141885ae0.h"

int32_t sub_141fe4740(void *a1, uint16_t a2)
{
    uint64_t rdi;
    uint64_t v1, v2;
    struct s_141fe4740_33 *v3;

    if (a2 == 0) {
        rdi = 0;
        return rdi;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(*(uint64_u *)(a1 + v2) + 8);
        if (v3 != NULL) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_141885b20(v3->f0x9c_32, 1) != 0) {
                return rdi;
            }
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    rdi = 0;
    return rdi;
}
