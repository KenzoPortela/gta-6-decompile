#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f820.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_14240f820(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < 187592612) {
        if (a2 > -1833394442) {
            if (!(a2 == -1833394441)) {
                if (a2 != -683929021) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 12;
                v1 = (uint64_t)a1 + 36;
            } else {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 16;
            }
        } else if (a2 == -2127741248) {
            v1 = (uint64_t)a1 + 12;
            *(uint32_u *)a3 = 3;
        } else {
            if (a2 != -1923940730) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 48;
        }
    } else if (a2 < 2079747209) {
        if (!(a2 == 187592612)) {
            if (a2 != 783973117) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 24;
        } else {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 28;
        }
    } else if (a2 == 2079747209) {
        v1 = (uint64_t)a1 + 44;
        *(uint32_u *)a3 = 9;
    } else if (a2 == 2104877234) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 40;
    } else {
        if (a2 != 2116887379) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 32;
    }
    return v1;
}
