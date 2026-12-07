#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300d490.h"

void sub_14300d490(void *a1, int32_t a2)
{
    uint32_t v1;

    if (a2 > 352650452) {
        if (a2 == 352650453) {
            v1 = 0xdda3de12;
            *(uint32_u *)a1 = v1;
            return;
        }
        if (a2 == 1361708989) {
            v1 = 0xbe4e7853;
            *(uint32_u *)a1 = v1;
            return;
        }
    } else {
        if (a2 == -914080701) {
            v1 = 0x1cae94d4;
            *(uint32_u *)a1 = v1;
            return;
        }
        if (a2 == -458109080) {
            v1 = 0xac227af4;
            *(uint32_u *)a1 = v1;
            return;
        }
    }
    v1 = 0;
    *(uint32_u *)a1 = v1;
    return;
}
