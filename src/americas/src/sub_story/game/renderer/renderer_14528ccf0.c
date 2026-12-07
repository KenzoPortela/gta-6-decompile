#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ccf0.h"

int8_t sub_14528ccf0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a1 << 4;
    v2 = a2 + v1;
    if (a1 != 0) {
        do {
            if (*(uint32_u *)a2 == a3) {
                return a2 != v2;
            }
            a2 = a2 + 16;
            v1 = v1 - 16;
        } while (v1 != 0);
        a2 = v2;
    }
    return a2 != v2;
}
