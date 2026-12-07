#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240dba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0f0.h"

uint64_t sub_14240dba0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < -400784141) {
        if (__builtin_expect(!!(a2 == -1852922812), 1)) {
            v1 = (uint64_t)a1 + 112;
            *(uint32_u *)a3 = 12;
        } else if (a2 == -1507406076) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 120;
        } else {
            if (a2 != -608694074) {
                return sub_14240a0f0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 96;
        }
    } else if (a2 > 1622431926) {
        if (!(a2 == 1622431927)) {
            if (a2 != 1870908158) {
                return sub_14240a0f0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 116;
        } else {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 128;
        }
    } else if (a2 == -400784141) {
        v1 = (uint64_t)a1 + 108;
        *(uint32_u *)a3 = 12;
    } else {
        if (a2 != -297638870) {
            return sub_14240a0f0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 104;
    }
    return v1;
}
