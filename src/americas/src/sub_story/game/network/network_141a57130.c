#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a57130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_141a57130(struct s_141a57130_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (void *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1632), 68);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 149))(v1)   != 0) {
            v2 = VCALL(v1, 150)(v1);
            v3 = 1;
            if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
                return v3;
            }
        }
    }
    return 0;
}
