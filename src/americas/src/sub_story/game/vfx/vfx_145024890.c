#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"

int32_t sub_145024890(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t rsi;
    uint64_t rbx;
    uint32_t v1, v4, v6;
    bool v2;
    uint64_t v3;
    uint8_t v5;

    if (a1 < 1) {
        return 0xffffffff;
    }
    v1 = a3 & 0x3fffff;
    v2 = v1 != 0x3fffff;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(a2 + (v3 << 3)) & 0x3fffff;
        v5 = v1 == v4;
        if (v4 == 0x3fffff) {
            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0x3fffff);
            rsi = (rsi & 0xffffffffffffff00) | v5;
        } else {
            rsi = (rsi & 0xffffffffffffff00) | (v5 & v2);
            rbx = (uint32_t)rsi;
        }
        if ((uint8_t)rbx != 0) {
            v6 = v3;
            break;
        }
        v3 = v3 + 1;
        if ((uint32_t)a1 == v3) {
            v6 = 0xffffffff;
            break;
        }
    }
    return v6;
}
