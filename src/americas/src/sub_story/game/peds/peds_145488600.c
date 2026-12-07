#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145488600.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1407aa590.h"
#include "americas/src/sub_story/game/peds/peds_140ba7ea0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/peds/peds_141702d10.h"
#include "americas/src/sub_story/game/audio/audio_142a85be0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_145488600(struct s_140ba7ea0_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_145488600_32 *v4;

    v1 = (void *)a1 + 880;
    sub_140004b40(v1);
    v2 = (void *)sub_140c1a840();
    v3 = 0;
    do {
        v4 = *(ptr_u *)((void *)a1 + (v3 << 3) + 312);
        if (v4 == NULL) goto continue_b2;
        if (v4->f0x80_8 == 0) {
            if (sub_140c1a850(v2, v4->f0x6c_32) != 0) {
                sub_141702d10(v4);
                goto continue_b2;
            }
            sub_142a85bf0(a1, (uint32_t)v3);
        } else {
            sub_142a85bf0(a1, (uint32_t)v3);
        }
    continue_b2:
        v3 = v3 + 1;
    } while (v3 != 64);
    sub_140ba7ea0(a1);
    return sub_144d9dab0(v1);
}
