#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bb620.h"

int8_t sub_1455bb620(void *a1, uint8_t a2, float a3, float a4, uint8_t a5, uint32_t a6)
{
    float v1;
    uint8_t v2, v3;

    v1 = as_f32(a6);
    if (__builtin_expect(!!((a5 & 1) == 0), 1)) {
        return 0;
    }
    if (!(a3 + v1 >= a4)) {
        v2 = *(uint8_t *)(a1 + 312);
        if (v2 != 27 && v2 != 6) {
            return 0;
        }
    }
    if ((a2 & 7) != 0) {
        return 0;
    }
    v3 = *(uint8_t *)(a1 + 312) - 2;
    if (v3 <= 24) {
        if (((uint32_t)0x1001401 >> ((uint32_t)v3 & 0x1f)) & 1) {
            return 0;
        }
    }
    if (*(int8_t *)(a1 + 293) <= -1) {
        return *(uint8_t *)(a1 + 300) & 1;
    }
    return 0;
}
