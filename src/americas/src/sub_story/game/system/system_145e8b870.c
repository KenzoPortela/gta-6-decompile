#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e8b870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void sub_145e8b870(struct s_145e8b870_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    struct s_145e8b870_32 *v3;
    uint32_t v4;
    struct s_144ec4230_0 *v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145e8b870_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    if (a3 > 2) {
        v4 = 0;
    } else {
        v4 = a3;
    }
    if (a2 <= 3) {
        v5 = (struct s_144ec4230_0 *)sub_144e9dbe0(v3->f0x9c_32);
        if (v5 != NULL) {
            sub_144ec4230(v5, 4, (uint8_t)a2, v4, a4);
        }
    }
    return;
}
