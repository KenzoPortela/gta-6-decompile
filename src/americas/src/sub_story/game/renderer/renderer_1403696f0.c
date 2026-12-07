#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403696f0.h"

int8_t sub_1403696f0(uint32_t a1, uint32_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 != 1), 0)) {
        if (a1 != 0) {
            if (a1 != 2) {
                if (a1 != 3) {
                    v1 = 0;
                } else {
                    v1 = (a2 == 1) + 7;
                }
            } else {
                v1 = (a2 == 1) + 5;
            }
        } else {
            v1 = (a2 == 1) + 1;
        }
    } else {
        v1 = (a2 == 1) + 3;
    }
    return v1;
}
