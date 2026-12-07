#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142158d39.h"
#include "americas/src/sub_story/game/scene/scene_14133d050.h"
#include "americas/src/sub_story/game/network/network_142158c4d.h"

int32_t sub_142158d39(struct s_142158d39_0 *a1, uint64_t a2, uint32_t a3, struct s_142158d39_3 *a4)
{
    uint64_t v1, v5;
    void *v2;
    int32_t v3;
    uint32_t v4;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (int32_t)a4->f0x14_32;
    local_30 = 0;
    local_2c = 4;
    if ((((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793d00))(v1, 0xffff, 4104, &local_30, &local_2c)   != 0 || local_30 == 2) && (a4->f0x18_8 & 2) == 0) {
        v2 = (void *)a4->f0x8_64;
        v3 = a4->f0x0_32;
        if (v3 < 2) {
            v4 = v3;
        } else {
            if (*(uint16_u *)v2 == 23) {
                return 0xffffff52;
            }
            v4 = v3;
        }
    } else {
        v4 = 0;
        v2 = NULL;
    }
    v5 = sub_142158c4d(((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793d48))(v1, a2, a3, a1->f0xe68_32, v2, v4));
    return v5;
}
