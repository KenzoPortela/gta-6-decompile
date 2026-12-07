#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1423163b0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

int8_t sub_1423163b0(struct s_1423163b0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_1423163b0_32 *v4;
    uint8_t v5;

    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 1;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3) - 8);
            if (v4 == NULL) {
                v5 = 1;
            } else {
                v5 = v4->f0x10_32 != a2;
            }
            if (v5 == 0) {
                return v5;
            }
            if (v3 >= v1) {
                return v5;
            }
            v3 = v3 + 1;
        }
    }
    return 1;
}
