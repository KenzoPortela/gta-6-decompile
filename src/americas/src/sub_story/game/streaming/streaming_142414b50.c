#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142414b50.h"
#include "americas/src/sub_story/game/streaming/streaming_142414090.h"

uint64_t sub_142414b50(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > -337415791) {
        if (a2 < 1223062561) {
            if (a2 == -337415790) {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 404;
            } else if (a2 == 1067946521) {
                *(uint32_u *)a3 = 3;
                v1 = (uint64_t)a1 + 432;
            } else {
                if (a2 != 1111037462) {
                    return sub_142414090(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 3;
                v1 = (uint64_t)a1 + 456;
            }
        } else if (a2 > 1624340861) {
            if (a2 == 1624340862) {
                *(uint32_u *)a3 = 3;
                v1 = (uint64_t)a1 + 428;
            } else {
                if (a2 != 1902889865) {
                    return sub_142414090(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 460;
            }
        } else if (a2 == 1223062561) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 468;
        } else {
            if (a2 != 1237587397) {
                return sub_142414090(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 396;
        }
    } else if (a2 < -1384200919) {
        if (a2 == -1884537980) {
            *(uint32_u *)a3 = 3;
            v1 = (uint64_t)a1 + 388;
        } else if (a2 == -1830057254) {
            *(uint32_u *)a3 = 3;
            v1 = (uint64_t)a1 + 452;
        } else {
            if (a2 != -1642930224) {
                return sub_142414090(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 420;
        }
    } else if (a2 > -691103267) {
        if (a2 == -691103266) {
            *(uint32_u *)a3 = 3;
            v1 = (uint64_t)a1 + 392;
        } else {
            if (a2 != -635431831) {
                return sub_142414090(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 412;
        }
    } else if (a2 == -1384200919) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 436;
    } else {
        if (a2 != -1271844825) {
            return sub_142414090(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 444;
    }
    return v1;
}
