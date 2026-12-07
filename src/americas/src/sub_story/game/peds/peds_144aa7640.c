#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa7640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14006bd00.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"

int32_t sub_144aa7640(struct s_144aa7640_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144aa7640_32 *v3;
    void *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa7640_32 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            v4 = (void *)sub_144e9dbe0(v3->f0x9c_32);
            if (v4 != NULL) {
                return sub_14006bd00(v4, a2 != 0 ? (uint32_t)0xe91d4563 : 0xf9c8d7fc);
            }
        }
    }
    return 0;
}
