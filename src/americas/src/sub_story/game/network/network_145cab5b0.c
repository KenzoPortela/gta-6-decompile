#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145cab5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/camera/camera_14037e810.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"

int8_t sub_145cab5b0(uint32_t a1, uint32_t a2)
{
    struct s_145cab5b0_32 *v1;
    uint32_t v2, v3, v6;
    void *v4, *v5;
    uint8_t local_78[73];

    if ((uint8_t)sub_1406618e0(a2, 14) == 0) {
        return 0;
    }
    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = v4 + v2 * v1->f0x8_32;
        sub_14037d980(local_78);
        sub_14037e810(local_78, v5);
        if (*(uint8_t *)&local_78[72] != 1 || *(uint32_u *)&local_78[24] > 9) {
            return 0;
        }
        v6 = *(uint32_u *)&local_78[16];
        return (v6 != 0xe96dafc6) & (v6 != 0x2a84e65a);
    }
    return 0;
}
