#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140dd1340.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"

void sub_140dd1340(void *a1, struct s_140dd1340_1 *a2, uint8_t a3, struct s_140dd1340_3 *a4)
{
    uint32_t v1, v2, v3, v5, v6;
    struct s_140dd1340_32 *v4;

    if (a4 != NULL) {
        if (a3 != 0) {
            v1 = a4->f0x28_32;
            if (v1 != 0) {
                v2 = v1;
                *(uint32_u *)a1 = v2;
                return;
            }
        }
        v3 = a4->f0x24_32;
        if (v3 != 0) {
            v2 = v3;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v4 = (struct s_140dd1340_32 *)sub_140dd0260(a2->f0x1e8_64, a2->f0x1f0_16);
    if (v4 == NULL) {
        v5 = a2->f0x220_32;
        if ((a3 & (v5 != 0)) != 0) {
            v2 = v5;
            *(uint32_u *)a1 = v2;
            return;
        }
        v2 = a2->f0x21c_32;
        *(uint32_u *)a1 = v2;
        return;
    }
    if (a3 != 0) {
        v6 = v4->f0x28_32;
        if (v6 != 0) {
            v2 = v6;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v2 = v4->f0x24_32;
    *(uint32_u *)a1 = v2;
    return;
}
