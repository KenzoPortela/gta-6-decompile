#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142083a50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"

int32_t sub_142083a50(struct s_142083a50_0 *a1)
{
    uint64_t v1, v2, v6;
    void *v3;
    uint128_t v4;
    uint32_t v5;
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 != 0) {
        v3 = (void *)sub_1407ba630(local_58);
        if (v3 != NULL) {
            v4 = VCALL(v3, 66)(v3);
            VCALL(v3, 65)(v3, local_38);
            v5 = *(uint32_u *)local_38;
            local_48 = *(uint64_u *)&local_38[4];
            v6 = sub_144e3bf50(v5, &local_48, v4);
            return v6;
        }
    }
    return 0;
}
