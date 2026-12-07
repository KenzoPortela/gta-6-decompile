#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fc9f80.h"
#include "americas/src/sub_story/game/network/network_1406d2d80.h"
#include "americas/src/sub_story/game/text/text_140b5f990.h"
#include "americas/src/sub_story/game/peds/peds_140fc9ff0.h"
#include "americas/src/sub_story/game/peds/peds_140fca020.h"

int32_t class_14650a610::vf18(struct s_1406d2d80_0 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t local_14;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (a3 == 1) {
            return sub_140fca0d0(((struct class_146505a00 *)(this)), a2, 1);
        }
    } else {
        sub_140fc9ff0(((struct s_1406d3150_0 *)(a2->f0x0_64)), &local_14, a2->f0x14_32);
        if ((this->f0x30_8 & 8) == 0 || local_14 == 0) {
            v1 = sub_140fca0d0(((struct class_146505a00 *)(this)), a2, 0);
            return v1;
        }
    }
    return 0;
}
