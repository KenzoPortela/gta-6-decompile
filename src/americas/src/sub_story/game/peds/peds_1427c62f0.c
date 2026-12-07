#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c62f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/peds/peds_141d8e300.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_1427c6390.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_145b76850.h"

int32_t sub_1427c62f0(struct s_1427c62f0_0 *a1)
{
    uint64_t rbx;
    struct s_1427c62f0_32 *v1;
    void *v2;
    uint32_t v3, v4, v5;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = (struct s_1427c62f0_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x58_64;
        if (v2 != NULL) {
            sub_142772700(&local_30);
            sub_141143180(&local_2c, *(uint32_u *)v2, local_30);
            v3 = local_2c;
            v4 = v3 & 0xffff;
            v5 = (rbx & 0xffffffffffffff00) | (uint8_t)(v4 != 0xffff);
            if (v4 == 0xffff) {
                return v5;
            }
            sub_145b76850(v3, 1, 0);
            sub_1427c6390(*(uint32_u *)v2);
            return v5;
        }
    }
    sub_141d8e300(local_28);
    sub_1427ab720(a1, local_28, 0, 0);
    return (rbx & 0xffffffffffffff00) | 1;
}
