#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca520.h"
#include "americas/src/sub_story/game/control/control_140784170.h"

void sub_1425ca520(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = 0;
        do {
            sub_140784570(a2 + v1);
            v1 = v1 + 20;
        } while (v1 != 320);
    }
    return;
}
