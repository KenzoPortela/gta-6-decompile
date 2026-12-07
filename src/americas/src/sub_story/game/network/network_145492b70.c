#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145492b70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/peds/peds_140bd31e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

void *sub_145492b70(struct s_145492b70_0 *a1, uint16_t a2, void *a3)
{
    void *v1;
    struct s_145492b70_32 *v2;
    uint64_t v3;

    v1 = (void *)a1 + 120;
    sub_140004b40(v1);
    v2 = (struct s_145492b70_32 *)a1->f0x30_64;
    if (v2 == NULL) {
        sub_144d9dab0(v1);
        return (void *)v2;
    }
    do {
        if (v2->f0x8_16 != a2) goto continue_b3;
        v3 = *(uint64_u *)(v2->f0x0_64 + 48);
        if (v3 != (uint64_t)sub_144f6f700) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v3))(v2)   == 0) goto continue_b3;
        }
        if (*(uint128_u *)a3 == *(uint128_u *)((void *)v2 + 24)) {
            sub_144d9dab0(v1);
            return (void *)v2;
        }
    continue_b3:
        v2 = (struct s_145492b70_32 *)v2->f0x28_64;
    } while (v2 != NULL);
    v2 = NULL;
    sub_144d9dab0(v1);
    return (void *)v2;
}
