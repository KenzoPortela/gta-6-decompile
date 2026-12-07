#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142417290.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14241cd40.h"

uint64_t sub_142417290(struct s_14241cd40_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 > 208694997) {
        if (a2 > 1470031381) {
            if (a2 == 1470031382) {
                local_30 = 0;
                sub_14241cd40(a1, &local_30);
                *(uint32_u *)a3 = 17;
                return local_30;
            }
            if (a2 == 2081576665) {
                v1 = (uint64_t)a1 + 46;
                *(uint32_u *)a3 = 4;
                return v1;
            }
            if (a2 != 1508427072) {
                return 0;
            }
            *(uint32_u *)a3 = 10;
            return (uint64_t)a1 + 8;
        }
        if (a2 == 208694998) {
            v1 = (uint64_t)a1 + 28;
            *(uint32_u *)a3 = 12;
            return v1;
        }
        if (__builtin_expect(!!(a2 == 1235444200), 0)) {
            v1 = (uint64_t)a1 + 40;
            *(uint32_u *)a3 = 12;
            return v1;
        }
        if (a2 != 1350984158) {
            return 0;
        }
        v1 = (uint64_t)a1 + 44;
        *(uint32_u *)a3 = 4;
        return v1;
    }
    if (a2 > -1526810890) {
        if (a2 == -1526810889) {
            v1 = (uint64_t)a1 + 12;
            *(uint32_u *)a3 = 12;
            return v1;
        }
        if (a2 == -1059980864) {
            v1 = (uint64_t)a1 + 45;
            *(uint32_u *)a3 = 4;
            return v1;
        }
        if (a2 != -965792195) {
            return 0;
        }
        v1 = (uint64_t)a1 + 36;
        *(uint32_u *)a3 = 9;
        return v1;
    }
    if (a2 == -1980397915) {
        v1 = (uint64_t)a1 + 24;
        *(uint32_u *)a3 = 12;
        return v1;
    }
    if (a2 == -1932001886) {
        v1 = (uint64_t)a1 + 32;
        *(uint32_u *)a3 = 9;
        return v1;
    }
    if (a2 != -1795553253) {
        return 0;
    }
    *(uint32_u *)a3 = 13;
    return (uint64_t)a1 + 16;
}
