#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142001740.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

int32_t sub_142001740(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    int32_t v2;
    uint32_t v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x8d0239c3));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if ((uint8_t)sub_140092760(v1, &local_14) == 0) {
        return 0;
    }
    v2 = local_14;
    if (v2 >= -1542106726) {
        if (v2 > -660098470) {
            if (v2 <= -539602568) {
                if (v2 != -660098469) {
                    v3 = 0;
                } else {
                    v3 = 1;
                }
                return v3;
            }
            if (v2 > 827114615) {
                if (v2 == 827114616) {
                    return 3;
                }
                if (v2 != 1405911388) {
                    return 0;
                }
            } else if (v2 != -539602567) {
                if (v2 == 455906239) {
                    return 5;
                }
                return 0;
            }
            return 4;
        }
        if (v2 != -1542106726) {
            return 0;
        }
        return 3;
    }
    if (v2 == -2005494299) {
        return 2;
    }
    if (v2 != -1598256056) {
        return 0;
    }
    return 5;
}
