#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c6c0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/peds/peds_145a0dca0.h"

void *sub_141a8c6c0(struct s_141a8c6c0_0 *a1, uint64_t a2, void *a3)
{
    void *v1;
    struct class_146333980 *v2, *v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL || *(uint8_t *)(((char *)(v1)) + 48) != 3) {
        return NULL;
    }
    v2 = (struct class_146333980 *)a1->f0xb10_64;
    if (v2 == NULL) {
        v3 = (struct class_146333980 *)sub_144f97130(1312);
        if (v3 != NULL) {
            ((struct class_146333980 *)(v3))->ctor();
        }
        a1->f0xb10_64 = (uint64_t)v3;
    } else {
        ((struct class_146333980 *)(v2))->sub_143065240();
        v3 = (struct class_146333980 *)a1->f0xb10_64;
    }
    if (v3 != NULL) {
        ((struct class_146333980 *)(v3))->sub_145a0dca0(((struct s_1402f1740_32 *)(v1)), a2, a3);
        return (void *)v3;
    }
    return NULL;
}
