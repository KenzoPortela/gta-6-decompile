#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141207c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"

void *sub_141207c50(uint32_t a1, struct s_141207c50_1 *a2)
{
    struct s_141207c50_32 *v1;
    void *v2, *v3;

    v1 = (struct s_141207c50_32 *)sub_1401b01d0(a1);
    if (v1 == NULL) {
        if (__builtin_expect(!!(a2 == NULL), 1)) {
            return NULL;
        }
        v1 = (struct s_141207c50_32 *)sub_1401b01d0(a2->f0x9c_32);
        if (v1 == NULL) {
            return NULL;
        }
    }
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 5)   != 0 ? v2 : NULL;
    return v3;
}
