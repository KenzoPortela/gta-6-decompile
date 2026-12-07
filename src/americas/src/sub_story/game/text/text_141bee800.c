#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141bee800.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a3c0.h"
#include "americas/src/sub_story/game/text/text_141bee840.h"

void sub_141bee800(struct s_141bee800_0 *a1)
{
    void *v1;

    if (a1->f0x284_8 == 1) {
        v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v1 != NULL) {
            sub_141bee840(v1, 0xe58a422d);
            a1->f0x284_8 = 0;
        }
    }
    return;
}
