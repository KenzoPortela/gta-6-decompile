#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455abdf0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

int8_t sub_1455abdf0(struct s_1455abdf0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0x10_32;
    v2 = 1;
    if (v1 < -530524) {
        if (v1 == -1415276238 || v1 == -905253302 || v1 == -323801600) {
            return v2;
        }
    } else if (v1 > 788591806) {
        if (v1 > 1762715184) {
            if (v1 > 1921962886) {
                if (v1 == 1921962887 || v1 == 2009014104) {
                    return v2;
                }
                if (v1 == 2021882972) {
                    return v2;
                }
            } else {
                if (v1 == 1762715185) {
                    return v2;
                }
                if (v1 == 1823606944) {
                    return v2;
                }
            }
        } else {
            if (v1 == 898879241) {
                return v2;
            }
            if (v1 == 788591807) {
                return v2;
            }
        }
    } else {
        if (v1 == -530524) {
            return v2;
        }
        if (v1 == 514412321) {
            return v2;
        }
    }
    return 0;
}
