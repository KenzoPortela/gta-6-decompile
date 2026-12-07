#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f680.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_14240f680(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 > -297638871), 0)) {
        if (__builtin_expect(!!(a2 < 1115157190), 0)) {
            if (a2 == -297638870) {
                *(uint32_u *)a3 = 12;
                v1 = (uint64_t)a1 + 36;
            } else if (a2 == 503169239) {
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 32;
            } else {
                if (a2 != 609965365) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 3;
                v1 = (uint64_t)a1 + 56;
            }
        } else if (a2 > 1868121067) {
            if (!(a2 == 1868121068)) {
                if (a2 != 2113459012) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 84;
            } else {
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 72;
            }
        } else if (a2 == 1115157190) {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 60;
        } else {
            if (a2 != 1730565502) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 28;
        }
    } else if (a2 < -1072058237) {
        if (__builtin_expect(!!(a2 == -1552974171), 0)) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 40;
        } else if (a2 == -1372265627) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 48;
        } else {
            if (a2 != -1291698612) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 12;
        }
    } else if (a2 > -626382375) {
        if (!(a2 == -626382374)) {
            if (a2 != -404247076) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 76;
        } else {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 20;
        }
    } else if (a2 == -1072058237) {
        *(uint32_u *)a3 = 3;
        v1 = (uint64_t)a1 + 68;
    } else {
        if (a2 != -848493182) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 64;
    }
    return v1;
}
