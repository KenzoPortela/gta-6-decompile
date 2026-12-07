#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c3d520.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f7be0.h"

int32_t sub_140c3d520(uint64_t a1, struct s_144f3ea40_0 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v4;
    uint32_t v3;
    struct s_1456f7be0_0 *v5;

    v1 = a5;
    if (__builtin_expect(!!(a3 == -1), 0)) {
        v2 = sub_1451a56d0(a2);
    } else {
        v2 = sub_144eb7510(a2, a3);
    }
    v3 = (v2 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if (v1 != 0) {
            return v3;
        }
        if (a4 != 0) {
            v4 = a1 & 0xfffffffffffffff0;
            if (v4 != 0) {
                v5 = (struct s_1456f7be0_0 *)sub_144eb3550(*(uint32_u *)(v4 + 156));
                if (v5 != NULL) {
                    return sub_1456f7be0(v5, a3);
                }
            }
        }
    } else if ((*(uint8_t *)(v2 + 192) & 2) != 0 || (a4 != 0 && *(uint8_t *)(v2 + 560) != 0)) {
        return v3;
    }
    return 0;
}
