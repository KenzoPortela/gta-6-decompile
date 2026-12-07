#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14506cdc0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/network/network_144f52420.h"
#include "americas/src/sub_story/game/peds/peds_14506ce90.h"

int32_t sub_14506cdc0(struct s_14506cdc0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    bool v1, v8;
    uint16_t v2;
    uint32_t v3, v6, v9, v10;
    uint8_t v4;
    struct s_1400bf7d0_0 *v5;
    uint64_t v7;
    uint32_t local_48;
    uint32_t local_44;

    local_48 = a3;
    v1 = a4 == NULL;
    if (!v1) {
        *(uint64_u *)a4 = 0;
    }
    v2 = a1->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = a2 & 0x3fffff;
    v4 = v3 != 0x3fffff;
    v5 = (struct s_1400bf7d0_0 *)a1->f0x10_64;
    v6 = 0xffffffff;
    v7 = v2;
    do {
        v8 = v3 == 0x3fffff;
        sub_144f52420(v5, &local_44);
        v9 = local_44 & 0x3fffff;
        if ((uint8_t)(v9 == 0x3fffff ? (uint32_t)v8 : (uint32_t)((v3 == v9) & v4)) != 1) goto continue_b6;
        v10 = v6 + 1;
        if (v10 != local_48) {
            v6 = v10;
            goto continue_b6;
        }
        if (v1) {
            return 1;
        }
        *(uint64_u *)a4 = ((void * (*)(FD_ANYARGS))sub_14506ce90)(v5, 1, 255);
        return 1;
    continue_b6:
        v5 = (void *)v5 + 72;
        v7 = v7 - 1;
    } while (v7 != 0);
    return 0;
}
