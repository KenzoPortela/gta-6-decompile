#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431ab240.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

int32_t sub_1431ab240(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    int32_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0xb2fd717a));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if ((uint8_t)sub_140092760(v1, &local_14) == 0) {
        return 0;
    }
    v2 = local_14;
    if (v2 > 794447237) {
        if (v2 < 1494942638) {
            if (v2 > 1252682259) {
                if (v2 == 1252682260) {
                    return 15;
                }
                if (v2 == 1454498350) {
                    return 18;
                }
            } else {
                if (v2 == 794447238) {
                    return 1;
                }
                if (v2 == 796968287) {
                    return 10;
                }
            }
        } else if (v2 < 2035631969) {
            if (v2 == 1494942638) {
                return 2;
            }
            if (v2 == 1776642602) {
                return 14;
            }
        } else {
            if (v2 == 2035631969) {
                return 8;
            }
            if (v2 == 2109570279) {
                return 9;
            }
            if (v2 == 2115714026) {
                return 7;
            }
        }
    } else if (v2 < -648121760) {
        if (v2 > -1419030175) {
            if (v2 == -1419030174) {
                return 6;
            }
            if (v2 == -803202590) {
                return 13;
            }
        } else {
            if (v2 == -1898963388) {
                return 3;
            }
            if (v2 == -1826529792) {
                return 5;
            }
        }
    } else if (v2 < 204181660) {
        if (v2 == -648121760) {
            return 16;
        }
        if (v2 == 57040516) {
            return 17;
        }
    } else {
        if (v2 == 204181660) {
            return 4;
        }
        if (v2 == 627269009) {
            return 12;
        }
        if (v2 == 672875405) {
            return 11;
        }
    }
    return 0;
}
