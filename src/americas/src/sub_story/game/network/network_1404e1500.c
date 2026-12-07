#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404e1500.h"
#include "americas/src/sub_story/game/network/network_1404e1520.h"
#include "americas/src/sub_story/game/network/network_1452d64e0.h"

uint64_t sub_1404e1500(int32_t a1)
{
    uint64_t v1;

    v1 = sub_1452d69b0((uint32_t)a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_1404e1580(*(uint32_u *)v1);
}
