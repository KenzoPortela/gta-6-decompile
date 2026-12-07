#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c6630.h"
#include "americas/src/sub_story/game/streaming/streaming_140007270.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/renderer/renderer_144e34010.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac620.h"

void sub_1406c6630(struct s_1406c6630_0 *a1, struct s_1406c6630_1 *a2)
{
    void *v1;

    sub_144e34010(a1);
    v1 = (void *)a1->f0x48_64;
    if (v1 == NULL) {
        sub_140188430(a1);
        v1 = (void *)a1->f0x48_64;
    }
    VCALL(v1, 72)(v1, a2->f0x50_64, *(uint32_u *)&g_14a9437ac, 2048, 0);
    *(uint8_t *)(sub_1455ac620(a1->f0x58_64) + 1) = 1;
    return;
}
