#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142145170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"

int32_t sub_142145170(struct s_144fc0450_0 *a1, struct s_144fc00c0_0 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (a1 == NULL || a2 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_144fc0450(a1);
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = (uint32_t)sub_144fc00c0(a2);
            if (v3 > 299) {
                v1 = 0;
            } else {
                v1 = *(uint8_t *)(v2 + v3 + 20);
            }
        }
    }
    return v1;
}
