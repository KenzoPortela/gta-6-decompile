#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b3b980.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/streaming/streaming_140c79e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"

void sub_141b3b980(void *a1, uint32_t a2)
{
    struct s_141b3b980_32 *v1;
    uint32_t v2;
    struct s_141b3b980_33 *v3;

    *(uint32_u *)a1 = 0;
    v1 = (struct s_141b3b980_32 *)sub_140cb9720(a2);
    if (v1 != NULL) {
        v2 = v1->f0xd0_32;
        *(uint32_u *)a1 = v2;
        if (v2 != 0) {
            return;
        }
    }
    v3 = (struct s_141b3b980_33 *)sub_140c7a060(a2);
    if (v3 == NULL) {
        return;
    }
    *(uint32_u *)a1 = v3->f0x34_32;
    return;
}
