#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142368ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/system/system_145979a10.h"
#include "americas/src/sub_story/game/task/ai_145ca39a0.h"

int32_t sub_142368ff0(struct s_1401331f0_1 *a1, struct s_142368ff0_1 *a2)
{
    uint64_t rdi;
    uint32_t v1;
    void *v2;

    if ((uint8_t)sub_144ef6160(a1) == 0) {
        return 0;
    }
    v1 = (rdi & 0xffffffffffffff00) | 1;
    v2 = (void *)sub_1452a8db0(a1, a2, 1);
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1454387b0(a2->f0x9c_32) != 0) {
        return v1;
    }
    if ((uint8_t)sub_145ca39a0(a1, a2, 1) != 0) {
        return v1;
    }
    return sub_145979a10(a2->f0x9c_32);
}
