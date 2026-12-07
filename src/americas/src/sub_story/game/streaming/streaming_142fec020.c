#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"

int32_t sub_142fec020(uint8_t a1, uint32_t a2)
{
    struct s_142fec020_32 *v1;

    v1 = (struct s_142fec020_32 *)sub_141778ed0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142fec050(v1->f0x2298_64);
}

int32_t sub_142fec050(struct s_142fec060_0 *a1)
{
    return sub_142fec060(a1);
}

int32_t sub_142fec060(struct s_142fec060_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x2bc_32;
}
