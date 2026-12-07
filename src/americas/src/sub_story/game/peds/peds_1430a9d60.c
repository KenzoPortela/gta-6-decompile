#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430a9d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"

uint64_t sub_1430a9d60(uint32_t a1, struct s_1430a9d60_1 *a2, void *a3, uint32_t a4)
{
    struct s_1430a9d60_32 *v1;
    void *v2;

    v1 = (struct s_1430a9d60_32 *)sub_1401b01d0(a1);
    if (v1 == NULL) {
        if (a2 == NULL) {
            return (uint64_t)v1;
        }
        v1 = (struct s_1430a9d60_32 *)sub_1401b01d0(a2->f0x9c_32);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1430a9d60_32 *)VCALL(v2, 0)(v2, 5);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    return VCALL(v2, 33)(v2, a3, a4);
}
