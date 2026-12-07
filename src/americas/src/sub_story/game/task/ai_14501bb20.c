#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_14501bbb0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

uint64_t sub_14501bb20(struct s_14501bb20_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_14501bb20_33 *v1;
    struct s_14501bb20_34 *v2;

    v1 = (struct s_14501bb20_33 *)sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14501bb20_34 *)v1->f0x10c8_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14501bbd0(v2->f0x14f0_32, v2->f0x1540_8) == 0) {
        if ((uint8_t)sub_14501bbd0(v2->f0xfc0_32, v2->f0x1010_8) != 0) {
            return 0;
        }
    }
    if (v2->f0x15b9_8 == 0) {
        return sub_14501bbb0(a1, a2, a3);
    }
    return 0;
}
