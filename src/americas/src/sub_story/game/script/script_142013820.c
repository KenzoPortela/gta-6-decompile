#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142013820.h"
#include "americas/src/sub_story/game/script/script_1400c71b0.h"

uint64_t sub_142013820(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = sub_1400c71b0();
    if ((uint8_t)v1 != 0) {
        if (a2 != 0) {
            v2 = (uint32_t)a2 << 3;
            v3 = 0;
            do {
                v4 = *(ptr_u *)(a1 + v3);
                v1 = VCALL(v4, 3)(v4);
                v3 = v3 + 8;
            } while (v2 != v3);
        }
    }
    return v1;
}
