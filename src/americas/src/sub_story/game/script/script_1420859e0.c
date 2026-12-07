#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420859e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1420859e0(struct s_1420859e0_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1 + 24;
    sub_140004b40(v1);
    if (a1->f0x0_64 == (uint64_t)a2) {
        a1->f0x0_64 = 0;
        sub_140ac4660(0, a1->f0x10_8);
    }
    if (a1->f0x8_64 == (uint64_t)a2) {
        sub_140ac46a0(a1);
    }
    sub_144d9dab0(v1); return;
}
