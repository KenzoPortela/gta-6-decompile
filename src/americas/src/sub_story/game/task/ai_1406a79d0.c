#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406a79d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1412c54d0.h"

int8_t sub_1406a79d0(uint64_t a1, uint32_t a2)
{
    uint64_t rax;
    void *v1;
    uint8_t v2;
    struct s_1412c54d0_0 *v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(v1 + 250) - 12;
    if (v2 < 3) {
        v3 = (struct s_1412c54d0_0 *)sub_1412c54d0(v1);
        if (v3 != v1) {
            return 0;
        }
    } else {
        v3 = (struct s_1412c54d0_0 *)((rax & 0xffffffffffffff00) | v2);
    }
    return 1;
}
