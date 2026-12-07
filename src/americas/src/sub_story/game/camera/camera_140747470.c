#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140747470.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

void sub_140747470(struct s_140747470_0 *a1, uint32_t a2)
{
    uint64_t rax;
    int8_t v1, v3, v8;
    uint32_t v2, v5, v7;
    uint64_t v4, v6;

    v1 = a1->f0x70_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    v3 = (uint8_t)a2 & 1;
    if (v3 != (v1 & 4) >> 2) {
        v4 = v2;
        if (v3 == 0) {
            v5 = (v4 & 0xffffffffffffff00) | (v1 & 0xfb);
        } else {
            v5 = (v4 & 0xffffffffffffff00) | (v1 | 4);
        }
        if (__builtin_expect(!!(v1 != (uint8_t)v5), 0)) {
            a1->f0x70_8 = v5;
            v2 = v5;
        }
    }
    if (__builtin_expect(!!((uint8_t)((int16_t)a2 < 0) != ((uint8_t)v2 & 2) >> 1), 0)) {
        v6 = v2;
        if (__builtin_expect(!!((int16_t)a2 > -1), 0)) {
            v7 = (v6 & 0xffffffffffffff00) | ((uint8_t)v2 & 0xfd);
        } else {
            v7 = (v6 & 0xffffffffffffff00) | ((uint8_t)v2 | 2);
        }
        if ((uint8_t)v2 != (uint8_t)v7) {
            a1->f0x70_8 = v7;
            v2 = v7;
        }
    }
    if (__builtin_expect(!!((uint8_t)((a2 >> 16) & 1) == ((uint8_t)v2 & 1)), 1)) {
        return;
    }
    if ((a2 >> 16) & 1) {
        v8 = (uint8_t)v2 | 1;
    } else {
        v8 = (uint8_t)v2 & 0xfe;
    }
    if ((uint8_t)v2 != v8) {
        a1->f0x70_8 = v8;
    }
    return;
}
