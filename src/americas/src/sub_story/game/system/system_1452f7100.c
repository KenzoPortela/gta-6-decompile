#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

void *sub_1452f7100(uint32_t a1, uint32_t a2)
{
    struct s_1452f7100_32 *v1;
    uint16_t v2, v3;
    void *v4, *v6;
    uint32_t v5;

    v1 = (struct s_1452f7100_32 *)sub_1452f7180(a2);
    if (v1 == NULL) {
        return NULL;
    }
    if (a1 == 0) {
        v2 = v1->f0x118_16;
    } else {
        v3 = v1->f0x118_16;
        v4 = (void *)v1->f0x110_64;
        v5 = (uint32_t)sub_140540ca0(v4, v3, a1);
        if (v5 == -1 || v5 >= v3) {
            v2 = v3;
        } else {
            v6 = *(ptr_u *)(v4 + ((uint64_t)v5 << 3));
            if (v6 != NULL) {
                return v6;
            }
            v2 = v3;
        }
    }
    if (v2 != 0) {
        return *(ptr_u *)v1->f0x110_64;
    }
    return NULL;
}
