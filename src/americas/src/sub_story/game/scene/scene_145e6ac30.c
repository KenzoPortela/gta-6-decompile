#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e6ac30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t sub_145e6ac30(struct s_145e6ac30_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    if (a1->f0x30_8 == 4) {
        v2 = (void *)a1->f0x20_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 16))(v2, &g_149e404e0)   != 0) {
                return 0;
            }
        }
    }
    v3 = sub_144ef6280(a1->f0x9c_32);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 146) & 4) != 0 || (*(uint8_t *)(v3 + 286) & 4) != 0) {
            v1 = 0;
        }
    }
    return v1;
}
