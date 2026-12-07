#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1427efa90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b9e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d822a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_1457a9180.h"
#include "americas/src/sub_story/game/text/text_1458a71c0.h"

void sub_1427efa90(struct s_1427efa90_0 *a1, uint64_t a2)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_1427efa90_32 *v4;

    a1->f0x30_64 = a2;
    if (a1->f0x28_16 != 0) {
        v1 = (void *)a1->f0x20_64;
        do {
            v2 = *(uint64_u *)v1;
            if (v2 == 0) {
                sub_14147b9e0((void *)a1 + 32, v1);
            } else {
                sub_141d822a0(v2, a2);
                v1 = v1 + 8;
            }
        } while ((uint64_t)v1 != ((uint32_t)a1->f0x28_16 << 3) + a1->f0x20_64);
    }
    if (a1->f0x18_16 == 0) {
        return;
    }
    v3 = (void *)a1->f0x10_64;
    do {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            if ((uint8_t)sub_14147b8a0(v4->f0x8_64) != 0) {
                v3 = v3 + 8;
                continue;
            }
            sub_1457a9180(v4->f0x8_64);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
        }
        sub_1458a71c0((void *)a1 + 16, v3);
    } while ((uint64_t)v3 != ((uint32_t)a1->f0x18_16 << 3) + a1->f0x10_64);
    return;
}
