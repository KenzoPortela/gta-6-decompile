#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145cee620.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/animation/animation_1419c18a0.h"
#include "americas/src/sub_story/game/animation/animation_1419c2070.h"
#include "americas/src/sub_story/game/peds/peds_1457f9640.h"

void sub_145cee620(struct class_146333ee0 *a1, uint8_t a2)
{
    struct class_14633ab50 *v1;
    struct s_1419c2070_0 *v2;

    v1 = (struct class_14633ab50 *)a1->f0x2e8_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)((void *)a1 + ((uint64_t)(a2 ^ 1) << 3) + 784);
        if (v2 != NULL) {
            sub_1419c2070(v2, v1, 0.0, 0.0);
            sub_1457f9640(v2, 0, 0.0); return;
        }
    }
    return;
}
