#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436dc830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140100bd0.h"
#include "americas/src/sub_story/game/network/network_14087f9b0.h"
#include "americas/src/sub_story/game/task/ai_1436c19a0.h"

void sub_1436dc830(void *a1, struct s_1436dc830_1 *a2)
{
    struct s_1436dc830_32 *v1;
    struct s_1436dc830_33 *v2;

    v1 = (struct s_1436dc830_32 *)a2->f0x1e0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1436dc830_33 *)v1->f0x88_64;
    if (v2 != NULL) {
        if (v2->f0x1c_32 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 91))(a2)   != 0) {
                sub_1436c2d00(*(uint64_u *)a1, v2->f0x1c_32, v2->f0x18_32); return;
            }
        }
    }
    return;
}
