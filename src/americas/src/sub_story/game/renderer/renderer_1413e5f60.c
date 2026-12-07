#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e5f60.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e5f80.h"

struct s_1413e5f60_16 *sub_1413e5f60(struct s_1413e5f60_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1413e5f60_16 *v1;

    v1 = (struct s_1413e5f60_16 *)a1->f0x10_64;
    if (v1->f0x10_32 != a2) {
        return v1;
    }
    return sub_1413e5f80(a1, a3 & 1);
}
