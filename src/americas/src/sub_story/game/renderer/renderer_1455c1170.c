#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c1170.h"

int8_t sub_1455c1170(uint32_t a1, void *a2)
{
    uint8_t v1;
    uint64_t v2, v4;
    struct s_1455c1170_32 *v3;

    if (a1 == 0) {
        v1 = 1;
    } else if (*(uint64_u *)a2 == 0) {
        v1 = 0;
    } else {
        v2 = a1;
        v3 = a2 + 37;
        v4 = 1;
        v1 = 0;
        for (;;) {
            if (v3->f0x0_8 == 0) {
                return v1 & 1;
            }
            v1 = v4 >= v2;
            if (v4 == v2) {
                return v1 & 1;
            }
            if (v3->f0xb_64 != 0) {
                v3 = (void *)v3 + 48;
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return v1 & 1;
}
