#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14133c350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14014a7b0.h"

void sub_14133c350(struct s_14133c350_0 *a1, struct s_14133c350_1 *a2, uint32_t a3, void *a4)
{
    uint64_t rax;
    uint32_t v1;
    uint8_t v2;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x18_32;
    if (v1 != 0x6c25483) {
        rax = sub_14014a7b0(a3, a4, v1);
        if (rax != 0) {
            a1->f0x230_64 = rax;
            v2 = 0;
            a1->f0x238_8 = v2;
            return;
        }
    }
    a1->f0x230_32 = v1;
    v2 = 1;
    a1->f0x238_8 = v2;
    return;
}
