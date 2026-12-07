#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142013b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"

void sub_142013b50(struct s_142013b50_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_14074bdc0(a1->f0x8_8, a2);
    if ((uint32_t)v1 == a1->f0x10_32) {
        v2 = (void *)a1 + 20;
        if ((uint8_t)sub_140b18a70(v2) != 0) {
            sub_1409620b0(v2, 1); return;
        }
    }
    return;
}
