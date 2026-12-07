#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452174a0.h"

void sub_1452174a0(void *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = a5;
    if (a2 > 30) {
        return;
    }
    if (a3 <= 4) {
        if (a4 <= 3) {
            v2 = a1 + a2;
            v3 = v2 + 1695;
            if (*(int8_t *)v3 <= (int8_t)a4) {
                *(uint8_t *)(v2 + 1633) = a3;
                *(uint8_t *)(v2 + 1757) = 1;
                *(uint8_t *)v3 = a4;
                *(uint8_t *)(v2 + 1726) = v1;
            }
        }
    }
    return;
}
