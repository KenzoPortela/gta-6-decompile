#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142410ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_142410ca0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < 458631862) {
        if (a2 == -1056472007) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 36;
        } else if (a2 == -636034290) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 28;
        } else {
            if (a2 != -343748052) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 52;
        }
    } else if (a2 > 1175802286) {
        if (a2 == 1175802287) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 60;
        } else {
            if (a2 != 1615520694) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 12;
        }
    } else if (a2 == 458631862) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 20;
    } else {
        if (a2 != 460827057) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 44;
    }
    return v1;
}
