#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc30.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"

void *sub_14138dc30(uint8_t a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_141778eb0(a1, a2);
    if (v1 != NULL) {
        v2 = VCALL(v1, 5)(v1);
        if ((uint8_t)sub_14138dc70((uint32_t)v2) != 0) {
            return v1;
        }
    }
    return NULL;
}
