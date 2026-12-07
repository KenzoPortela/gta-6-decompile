#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141555c10.h"

int32_t sub_141555c10(uint32_t a1, uint64_t a2)
{
    int32_t v1;
    uint32_t v2, v3;

    v1 = a1 & 0xfff;
    if (__builtin_expect(!!(v1 > 20), 0)) {
        if (v1 <= 99) {
            if (v1 == 21) {
                a2 = (uint32_t)a2 << 1;
                return a2;
            }
            v2 = v1 - 50;
            if (v2 > 16) {
                a2 = 0;
                return a2;
            }
            switch ((uint64_t)v2) {
            case 0: case 13:
                if ((a1 & 0xf000) != 0xa000) {
                    a2 = (uint32_t)((a2 << 1) + 6) & 0xfffffff8;
                    return a2;
                }
                v3 = ((uint32_t)a2 + 31) >> 1;
                break;
            case 1: case 2: case 3: case 14: case 15:
                if ((a1 & 0xf000) == 0xa000) {
                    a2 = ((uint32_t)a2 + 31) & 0xffffffe0;
                    return a2;
                }
                v3 = (a2 << 2) + 12;
                break;
            case 4: case 5: case 8: case 10: case 12: case 16:
                a2 = (uint32_t)a2 >> 1;
                return a2;
            case 6: case 7:
                a2 = (uint32_t)a2 >> 2;
                return a2;
            case 9:
                a2 = 0;
                return a2;
            case 11:
                return a2;
            default:
                __unreachable();
            }
            a2 = v3 & 0xfffffff0;
            return a2;
        }
        if ((uint32_t)(v1 - 100) < 2) {
            return a2;
        }
        if ((uint32_t)(v1 - 200) <= 1) {
            return a2;
        }
    } else {
        if (v1 == 9) {
            return a2;
        }
        if ((uint32_t)(v1 - 1) < 2) {
            a2 = (uint32_t)a2 << 2;
            return a2;
        }
        if ((uint32_t)(v1 - 3) < 2) {
            a2 = (uint32_t)(a2 * 3 + 3) & 0xfffffffc;
            return a2;
        }
    }
    a2 = 0;
    return a2;
}
