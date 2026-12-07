#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0140.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cffb0.h"

void *sub_1428d0140(struct s_1428d0140_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_1428d0140_32 *v1;
    void *v2;

    v1 = (struct s_1428d0140_32 *)sub_1428cffe0(a1->f0x10_64, a1->f0x18_64, a2, a3);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)(v1->f0x8_16 + a1->f0x0_64);
    }
    return v2;
}
