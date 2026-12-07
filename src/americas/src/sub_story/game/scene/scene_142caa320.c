#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142caa320.h"

uint64_t sub_142caa320(void *a1, uint16_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;

    if (a2 == 0) {
        return 0;
    }
    for (;;) {
        v1 = a1;
        v2 = a2;
        do {
            if (*(uint32_u *)v1 == (uint32_t)a3) {
                return (uint64_t)v1;
            }
            v1 = v1 + 28;
            v2 = v2 - 1;
        } while (v2 != 0);
        if ((uint32_t)a3 != 0xe4df46d5) {
            a3 = 0xe4df46d5;
        } else {
            break;
        }
    }
    return 0;
}
