#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143cdd150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/audio/audio_142549d90.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void sub_143cdd150(struct s_1452da260_0 *a1, uint32_t a2)
{
    struct s_143cdd150_32 *v1;
    void *v2;
    uint32_t v3, v4, v5;

    if (a1 == NULL) {
        return;
    }
    if (a2 != 0) {
        if (sub_142549d90(a2) == 0) {
            return;
        }
    }
    v1 = (struct s_143cdd150_32 *)sub_1452da260(a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x17f8_32 == a2) {
        return;
    }
    v1->f0x17f8_32 = a2;
    v2 = (void *)v1 + 6016;
    if (a2 != 0) {
        v3 = a2;
    } else {
        v4 = v1->f0x17f4_32;
        if (v4 != 0) {
            v3 = v4;
        } else {
            v5 = v1->f0x17f0_32;
            v3 = v5 != 0 ? v5 : 0xd6ff6d61;
        }
    }
    sub_140fc68b0(v2, v3, 1); return;
}
