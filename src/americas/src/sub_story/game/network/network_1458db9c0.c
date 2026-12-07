#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458db9c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf23b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf23c0.h"

uint64_t sub_1458db9c0(void)
{
    uint64_t rcx;
    uint64_t v1;

    v1 = sub_1458db9e0(rcx);
    return sub_141bf23b0((uint32_t)v1);
}

int32_t sub_1458db9e0(uint32_t a1)
{
    int32_t v1;
    uint32_t v2;
    uint32_t local_c;

    sub_141bf23c0(&local_c, a1);
    v1 = local_c;
    if (v1 > -105689658) {
        if (v1 > 558934158) {
            if (v1 == 558934159) {
                v2 = 7;
            } else if (v1 == 707202696) {
                v2 = 10;
            } else if (v1 == 2077634907) {
                v2 = 9;
            } else {
                v2 = 1;
            }
        } else if (v1 == -105689657) {
            v2 = 2;
        } else if (v1 == -54426606) {
            v2 = 3;
        } else if (v1 != 294770755) {
            v2 = 1;
        } else {
            v2 = 4;
        }
    } else if (v1 > -1095189277) {
        if (v1 == -1095189276) {
            v2 = 12;
        } else if (v1 == -802073959) {
            v2 = 13;
        } else if (v1 != -184535205) {
            v2 = 1;
        } else {
            v2 = 6;
        }
    } else if (v1 == -2070452997) {
        v2 = 0;
    } else if (v1 == -1566145573) {
        v2 = 11;
    } else if (v1 != -1348114064) {
        v2 = 1;
    } else {
        v2 = 5;
    }
    return v2;
}
