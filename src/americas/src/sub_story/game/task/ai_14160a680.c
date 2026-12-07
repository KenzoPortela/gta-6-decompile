#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14160a680.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/task/ai_144f94160.h"

void sub_14160a680(void *a1, uint32_t a2)
{
    sub_14160a690(a1 + 136, a2); return;
}

void sub_14160a690(struct s_14160a690_0 *a1, uint32_t a2)
{
    struct s_14160a690_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14160a690_32 *)sub_144f94160(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xe8_32;
    if (v2 != 0) {
        a1->f0x8_32 = a1->f0x8_32 | v2;
        a1->f0x10_32 = a1->f0x10_32 | v2;
    }
    v3 = v1->f0xec_32;
    if (v3 != 0) {
        a1->f0xc_32 = a1->f0xc_32 | v3;
        a1->f0x14_32 = a1->f0x14_32 | v3;
    }
    return;
}
