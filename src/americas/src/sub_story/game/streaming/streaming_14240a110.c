#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a110.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"
#include "americas/src/sub_story/game/audio/audio_14241d220.h"

uint64_t sub_14240a110(struct s_14241d220_0 *a1, int32_t a2, void *a3)
{
    uint64_t local_30;

    if (a2 > 351649165) {
        if (a2 > 1089123602) {
            if (a2 < 1623844411) {
                if (a2 == 1089123603) {
                    *(uint32_u *)a3 = 9;
                    return (uint64_t)a1 + 32;
                }
                if (a2 == 1480514480) {
                    *(uint32_u *)a3 = 13;
                    return (uint64_t)a1 + 96;
                }
            } else {
                if (a2 == 1623844411) {
                    *(uint32_u *)a3 = 9;
                    return (uint64_t)a1 + 52;
                }
                if (a2 == 1701516316) {
                    local_30 = 0;
                    sub_14241d220(a1, &local_30);
                    *(uint32_u *)a3 = 17;
                    return local_30;
                }
                if (a2 == 1853055293) {
                    *(uint32_u *)a3 = 13;
                    return (uint64_t)a1 + 120;
                }
            }
        } else if (a2 < 720438268) {
            if (a2 == 351649166) {
                *(uint32_u *)a3 = 13;
                return (uint64_t)a1 + 56;
            }
            if (a2 == 478265938) {
                *(uint32_u *)a3 = 13;
                return (uint64_t)a1 + 40;
            }
        } else {
            if (a2 == 720438268) {
                *(uint32_u *)a3 = 12;
                return (uint64_t)a1 + 116;
            }
            if (a2 == 798616665) {
                *(uint32_u *)a3 = 13;
                return (uint64_t)a1 + 104;
            }
            if (a2 == 983348422) {
                *(uint32_u *)a3 = 9;
                return (uint64_t)a1 + 20;
            }
        }
    } else if (a2 > -268713925) {
        if (a2 < 21229952) {
            if (a2 == -268713924) {
                *(uint32_u *)a3 = 13;
                return (uint64_t)a1 + 24;
            }
            if (a2 == -102245810) {
                *(uint32_u *)a3 = 13;
                return (uint64_t)a1 + 64;
            }
        } else {
            if (a2 == 21229952) {
                *(uint32_u *)a3 = 13;
                return (uint64_t)a1 + 88;
            }
            if (a2 == 120201039) {
                *(uint32_u *)a3 = 12;
                return (uint64_t)a1 + 112;
            }
            if (a2 == 229548539) {
                *(uint32_u *)a3 = 12;
                return (uint64_t)a1 + 12;
            }
        }
    } else if (a2 < -1617766114) {
        if (a2 == -2121799798) {
            *(uint32_u *)a3 = 9;
            return (uint64_t)a1 + 48;
        }
        if (a2 == -1643866455) {
            *(uint32_u *)a3 = 13;
            return (uint64_t)a1 + 72;
        }
    } else {
        if (a2 == -1617766114) {
            *(uint32_u *)a3 = 13;
            return (uint64_t)a1 + 80;
        }
        if (a2 == -1016633586) {
            *(uint32_u *)a3 = 9;
            return (uint64_t)a1 + 36;
        }
        if (a2 == -958596629) {
            *(uint32_u *)a3 = 9;
            return (uint64_t)a1 + 16;
        }
    }
    return sub_14240a0d0(a1, (uint32_t)a2, a3);
}
