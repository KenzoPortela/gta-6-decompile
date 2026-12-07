#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de2590.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/control/control_14044ed30.h"
#include "americas/src/sub_story/game/control/control_14044ed60.h"

int32_t sub_145de2590(struct s_145de2590_0 *a1, uint32_t a2, uint8_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_145de2590_32 *v2;

    v1 = a5;
    v2 = (struct s_145de2590_32 *)sub_14044edf0(a1, a2, a3);
    v2->f0xc_16 = a4;
    sub_14044ed60(a1, v2, v1);
    return (uint32_t)a1->f0x30_16 - 1;
}
