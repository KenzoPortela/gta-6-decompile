#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cea9f0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"

void sub_143cea9f0(uint8_t a1)
{
    struct s_143cea9f0_32 *v1;
    uint32_t v2, v3, v5, v6, v8;
    struct s_143cea9f0_34 *v4;
    struct s_143cea9f0_33 *v7;

    v1 = *(ptr_u *)&g_1492e0468;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x3c_32;
    if (v2 == 0) {
        return;
    }
    if (a1 == 0) {
        v3 = 0;
        for (;;) {
            v4 = (struct s_143cea9f0_34 *)sub_144fdebb0(v2, v1->f0x40_64, v3);
            if (v4 != NULL) {
                v4->f0x10_8 = v4->f0x10_8 & 0xf7;
            }
            v5 = v3 + 1;
            if (v2 == v5) {
                return;
            }
            v3 = v5;
        }
    } else {
        v6 = 0;
    }
    do {
        v7 = (struct s_143cea9f0_33 *)sub_144fdebb0(v2, v1->f0x40_64, v6);
        if (v7 != NULL) {
            v7->f0x10_8 = v7->f0x10_8 | 8;
        }
        v8 = v6 + 1;
        v6 = v8;
    } while (v2 != v6);
    return;
}
