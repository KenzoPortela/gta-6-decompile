#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4ee90.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/network/network_1406af050.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"

uint64_t class_146568c90::vf14(uint64_t a2, uint32_t a3)
{
    struct s_145a4ee90_32 *v1;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (a3 != 1) {
            if (a3 != 2) {
                return 0xffffffff;
            }
            v1 = (struct s_145a4ee90_32 *)this->f0x10_64;
            a2 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140048a50)(v1->f0x0_64, v1->f0x8_64)   - (uint32_t)a2;
        } else {
            v1 = (struct s_145a4ee90_32 *)this->f0x10_64;
            a2 = (uint32_t)a2 + (uint32_t)sub_1406af070(v1->f0x18_64, v1->f0x20_32);
        }
    } else {
        v1 = (struct s_145a4ee90_32 *)this->f0x10_64;
    }
    return sub_140115720(v1, a2);
}
