#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14498e290.h"

int8_t sub_14498e290(int32_t a1)
{
    if (a1 > 195939427) {
        if (a1 < 579589410) {
            if (a1 == 195939428 || a1 == 552856539) {
                return 1;
            }
        } else if (a1 == 579589410 || a1 == 973329502 || a1 == 1976292963) {
            return 1;
        }
    } else if (a1 < -835254555) {
        if (a1 == -1948717453 || a1 == -1743602864) {
            return 1;
        }
    } else if (a1 == -835254555 || a1 == -137903834 || a1 == 158507969) {
        return 1;
    }
    return 0;
}
