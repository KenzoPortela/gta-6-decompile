#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142417500.h"

uint64_t sub_142417500(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 > 430015720) {
        if (__builtin_expect(!!(a2 > 985295512), 0)) {
            if (__builtin_expect(!!(a2 > 1488992014), 0)) {
                if (__builtin_expect(!!(a2 == 1488992015), 1)) {
                    v1 = 152;
                    v2 = 9;
                    *(uint32_u *)a3 = v2;
                    return (uint64_t)a1 + v1;
                }
                if (a2 != 1702217982) {
                    return 0;
                }
                v1 = 276;
                v2 = 17;
                *(uint32_u *)a3 = v2;
                return (uint64_t)a1 + v1;
            }
            if (a2 == 985295513) {
                v1 = 368;
            } else {
                if (a2 != 1016491727) {
                    return 0;
                }
                v1 = 344;
            }
        } else if (a2 > 843056202) {
            if (a2 == 843056203) {
                v1 = 216;
                v2 = 17;
                *(uint32_u *)a3 = v2;
                return (uint64_t)a1 + v1;
            }
            if (a2 != 969718026) {
                return 0;
            }
            v1 = 352;
        } else {
            if (a2 != 430015721) {
                if (a2 != 715574079) {
                    return 0;
                }
                v1 = 120;
                v2 = 17;
                *(uint32_u *)a3 = v2;
                return (uint64_t)a1 + v1;
            }
            v1 = 360;
        }
    } else if (a2 > -893445377) {
        if (a2 > 39491854) {
            if (__builtin_expect(!!(a2 == 39491855), 0)) {
                v1 = 140;
                v2 = 17;
                *(uint32_u *)a3 = v2;
                return (uint64_t)a1 + v1;
            }
            if (a2 != 164514523) {
                return 0;
            }
            v1 = 376;
        } else {
            if (a2 != -893445376) {
                if (a2 != -751124314) {
                    return 0;
                }
                v1 = 128;
                v2 = 17;
                *(uint32_u *)a3 = v2;
                return (uint64_t)a1 + v1;
            }
            v1 = 392;
        }
    } else if (a2 > -1007711362) {
        if (a2 != -1007711361) {
            if (a2 != -911479630) {
                return 0;
            }
            v1 = 156;
            v2 = 17;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        v1 = 384;
    } else {
        if (a2 != -1676496744) {
            if (a2 == -1546243995) {
                v1 = 4;
                v2 = 17;
                *(uint32_u *)a3 = v2;
                return (uint64_t)a1 + v1;
            }
            return 0;
        }
        v1 = 336;
    }
    v2 = 13;
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}
