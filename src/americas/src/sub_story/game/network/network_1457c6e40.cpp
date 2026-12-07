#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457c6e40.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"

uint64_t class_146517ad0::vf70()
{
    struct s_1457c6e40_32 *v1;

    if (this->f0x68_32 != 0) {
        v1 = (struct s_1457c6e40_32 *)this->f0x20_64;
        if (v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 119) {
            return VCALL(v1, 70)(v1);
        }
    }
    return 0;
}
