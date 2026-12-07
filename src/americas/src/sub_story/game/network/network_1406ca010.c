#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406ca010.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_140092790.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"

int32_t sub_1406ca010(struct s_144da64b0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1406ca070(a1, &local_14);
    sub_1406ca050(&local_18, local_14);
    v1 = sub_14039bec0(local_18);
    *(uint32_u *)a2 = v1;
    return v1;
}

void sub_1406ca050(void *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 + 1;
    if (v1 > 9) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1465ec624 + ((uint64_t)v1 << 2));
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_1406ca070(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_1406ca0a0(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_1406ca100(local_14);
    return;
}

void sub_1406ca0a0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x5e5c9af7, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

int32_t sub_1406ca100(int32_t a1)
{
    if (a1 > -277190879) {
        if (a1 < 781188331) {
            if (a1 == -277190878) {
                return 8;
            }
            if (a1 == 108135826) {
                return 3;
            }
        } else {
            if (a1 == 781188331) {
                return 0xffffffff;
            }
            if (a1 == 2146078741) {
                return 5;
            }
            if (a1 == 966099553) {
                return 1;
            }
        }
    } else if (a1 < -1868977180) {
        if (a1 == -2122345407) {
            return 6;
        }
        if (a1 == -1981262964) {
            return 2;
        }
    } else {
        if (a1 == -1868977180) {
            return 0;
        }
        if (a1 == -1288092994) {
            return 4;
        }
        if (a1 == -1255875160) {
            return 7;
        }
    }
    return 0xffffffff;
}
