#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a87e00.h"
#include "americas/src/sub_story/game/audio/audio_1427f1e10.h"
#include "americas/src/sub_story/game/network/network_1458e9bf0.h"

uint64_t sub_145a87e00(struct s_145a87e00_0 *a1, struct s_145a87e00_1 *a2, struct s_145a87e00_2 *a3)
{
    uint32_t v1, v2;

    v1 = a3->f0x348_32;
    a1->f0xa88_8 = v1 != 1;
    a1->f0xc20_8 = v1 == 2;
    if (a2->f0x348_32 == v1) {
        v2 = a2->f0x304_32;
        if (v2 != a3->f0x304_32) {
            return sub_1458e9bf0(a1);
        }
        return v2;
    }
    if (v1 != 2) {
        sub_1427f1f10(a1);
    } else {
        sub_1427f1e30(a1);
    }
    a1->f0xc21_8 = 1;
    v2 = a2->f0x304_32;
    if (v2 != a3->f0x304_32) {
        return sub_1458e9bf0(a1);
    }
    return v2;
}
