#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145214910.h"
#include "americas/src/sub_story/game/peds/peds_143996410.h"

int32_t sub_145214910(void *a1, uint64_t a2, uint8_t a3)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    if ((uint8_t)a2 > 30) {
        v1 = (rax & 0xffffffffffffff00) | 255;
    } else {
        if (a3 != 0) {
            v1 = (rax & 0xffffffffffffff00) | 255;
            for (;;) {
                v2 = (int8_t)a2;
                v3 = *(uint8_t *)(a1 + v2 + 1633);
                v1 = v3 > (int8_t)v1 ? (uint32_t)(uint8_t)v3 : (uint32_t)(uint8_t)v1;
                if ((uint8_t)a2 == 0) {
                    return v1;
                }
                a2 = *(uint8_t *)(g_14651e630 + v2);
            }
        }
        v1 = *(uint8_t *)(a1 + (uint8_t)a2 + 1633);
    }
    return v1;
}
