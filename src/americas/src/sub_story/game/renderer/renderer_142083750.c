#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142083750.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"

void sub_142083750(struct s_142083750_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (void *)sub_1407ba630(local_10);
        if (v3 != NULL) {
            VCALL(v3, 57)(v3, 0); return;
        }
    }
    return;
}
