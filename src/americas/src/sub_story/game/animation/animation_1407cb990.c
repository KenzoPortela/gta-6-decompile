#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407cb990.h"
#include "americas/src/sub_story/game/renderer/renderer_14361b260.h"
#include "americas/src/sub_story/game/script/script_145069eb0.h"

int8_t sub_1407cb990(uint32_t a1)
{
    struct s_1407cb990_32 *v1;
    uint8_t v2;

    v1 = (struct s_1407cb990_32 *)sub_145069eb0(a1);
    if (v1 == NULL) {
        return (v1 != NULL) & (uint8_t)__clobbered_rcx;
    }
    if (v1->f0xd7_8 != 0 || v1->f0xda_8 != 1) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_14361b260(v1->f0xb0_64, *(uint32_u *)(v1->f0xb8_64 + 156));
    }
    return (v1 != NULL) & v2;
}
