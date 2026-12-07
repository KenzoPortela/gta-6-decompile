#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a1510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14053c150.h"
#include "americas/src/sub_story/game/physics/physics_1409ddf10.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int32_t sub_1420a1510(struct s_14053c150_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)sub_1409ddf10(a1, a2);
    if (v1 == NULL) {
        v2 = (uint64_t)v1;
    } else {
        v3 = (void *)sub_1452fb8a0(*(uint32_u *)v1, 1);
        if (v3 != NULL) {
            v2 = VCALL(v3, 17)(v3);
        } else {
            v2 = 0;
        }
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}
