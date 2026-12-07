#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1437274c0.h"
#include "americas/src/sub_story/game/peds/peds_1402ed250.h"
#include "americas/src/sub_story/game/peds/peds_142049580.h"

int8_t class_1464f2570::vf11(uint64_t a2, struct s_1437274c0_2 *a3)
{
    uint8_t v1;
    struct s_1437274c0_32 *v2;

    v1 = this->f0x20_8;
    if (v1 != 0) {
        v2 = (struct s_1437274c0_32 *)a3->f0x2ab8_64;
        if (v2 != NULL) {
            return (v1 & ~v2->f0x114_8) == 0;
        }
    }
    return 0;
}
