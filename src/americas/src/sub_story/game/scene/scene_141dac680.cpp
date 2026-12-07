#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dac680.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f770.h"
#include "americas/src/sub_story/game/animation/animation_141d5ec00.h"
#include "americas/src/sub_story/game/stats/stats_141d77d90.h"

void sub_141dac680(void)
{
    struct s_141dac680_32 *v1;
    struct s_141dac680_33 *v2;

    v1 = ((struct s_141dac680_32 *)(*(ptr_u *)&g_147f00510));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_141d4f770(((void *)(v1->f0x2a0_64)), ((struct s_140106fd0_42 *)(v1->f0x2b0_64)), ((void *)(&g_1463011e0))) != 0) {
        if ((uint8_t)((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d5ec00(((void *)(&g_1463011e0))) != 0) {
            ((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d77d90(((void *)(&g_1463011e0)));
        }
    }
    v2 = ((struct s_141dac680_32 *)(*(ptr_u *)&g_147f00510));
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_141d4f770(((void *)(v2->f0x2a0_64)), ((struct s_140106fd0_42 *)(v2->f0x2b0_64)), ((void *)(&g_1463011dc))) != 0) {
        if ((uint8_t)((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d5ec00(((void *)(&g_1463011dc))) != 0) {
            if ((uint8_t)((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d77d90(((void *)(&g_1463011dc))) == 0) {
                __trap("bp");
            }
        }
    }
    return;
}
