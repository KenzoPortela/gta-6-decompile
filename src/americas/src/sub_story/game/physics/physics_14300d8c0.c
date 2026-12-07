#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300d8c0.h"

int8_t sub_14300d8c0(int32_t a1)
{
    if (a1 > -458109081) {
        if (a1 > 481203411) {
            if (a1 == 481203412 || a1 == 1361708989) {
                return 1;
            }
        } else if (a1 == -458109080 || a1 == 352650453) {
            return 1;
        }
    } else if (a1 > -914080702) {
        if (a1 == -914080701 || a1 == -576463342) {
            return 1;
        }
    } else if (a1 == -1407026444 || a1 == -1102153645) {
        return 1;
    }
    return 0;
}
