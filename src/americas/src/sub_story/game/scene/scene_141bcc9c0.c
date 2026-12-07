#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141bcc9c0.h"

int8_t sub_141bcc9c0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a1 << 2;
    v2 = a2 + v1;
    if (a1 == 0) {
        return a2 != v2;
    }
    do {
        if (*(uint32_u *)a2 == a3) {
            return a2 != v2;
        }
        a2 = a2 + 4;
        v1 = v1 - 4;
    } while (v1 != 0);
    a2 = v2;
    return a2 != v2;
}
