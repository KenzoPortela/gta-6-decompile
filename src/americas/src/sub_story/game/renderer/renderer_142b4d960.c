#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142b4d960.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"

void sub_142b4d960(void *a1, struct s_142b4d960_1 *a2, uint8_t a3)
{
    struct s_142b4d960_32 *v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = (struct s_142b4d960_32 *)sub_1415a2710(a2, a3);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x38_64;
        if (v2 != NULL) {
            v3 = *(uint32_u *)v2;
            if (v3 != 0) {
                *(uint32_u *)a1 = v3;
                return;
            }
        }
    }
    v4 = (void *)a2->f0x2f0_64;
    if (v4 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    VCALL(v4, 8)(v4, a1); return;
}
