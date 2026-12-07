#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416572d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140209f60.h"
#include "americas/src/sub_story/game/scene/scene_1441205e0.h"

int8_t sub_1416572d0(struct s_1416572d0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v2, v7;
    uint64_t v3, v4, v5, v6, v8;
    uint8_t local_18;

    v1 = a5;
    if ((uint32_t)a2 == 0) {
        return 0;
    }
    if (a3 != 1) {
        v2 = (uint8_t)a4 ^ 1;
        v3 = (a4 & 0xffffffffffffff00) | v2;
        if (((a1->f0x74_32 != 0) & v2) != 0) {
            return 0;
        }
        if (v1 == 0) {
            sub_1441215c0(a1, a1->f0x6c_32, (uint32_t)a2, 0, 255);
            v3 = __clobbered_r9;
        }
        v4 = a1->f0x6c_32;
        local_18 = 255;
        v5 = (uint32_t)a2;
        v6 = (v3 & 0xffffffffffffff00) | 2;
        a2 = v4;
    } else {
        v7 = (uint8_t)a4 ^ 1;
        v8 = (a4 & 0xffffffffffffff00) | v7;
        if (((a1->f0x78_32 != 0) & v7) != 0) {
            return 0;
        }
        if (v1 == 0) {
            sub_1441215c0(a1, (uint32_t)a2, a1->f0x68_32, 255, 0);
            v8 = __clobbered_r9;
            a2 = (uint32_t)a2;
        }
        v5 = a1->f0x68_32;
        local_18 = 2;
        v6 = (v8 & 0xffffffffffffff00) | 255;
    }
    sub_1441215c0(a1, a2, v5, v6, local_18);
    return 1;
}
