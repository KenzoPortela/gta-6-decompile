#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448f7520.h"
#include "americas/src/sub_story/game/streaming/streaming_140006130.h"

struct s_1448f7520_16 *sub_1448f7520(void *a1, struct s_1448f7520_1 *a2)
{
    struct s_1448f7520_16 *v1;

    v1 = (struct s_1448f7520_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x9c_8 = *(uint8_t *)a1;
    }
    return v1;
}
