#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141116a80.h"
#include "americas/src/sub_story/game/renderer/renderer_141116ab0.h"

void sub_141116a80(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = 0;
        do {
            sub_141116ab0(a2 + v1);
            v1 = v1 + 120;
        } while (v1 != 480);
    }
    return;
}
