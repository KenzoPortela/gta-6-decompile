#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145172970.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"

int8_t class_1465adf70__vf20(struct class_1465adf70 *self, uint8_t a2, uint8_t a3)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)sub_144e761d0();
    v2 = sub_144e761e0(v1, 0, a3);
    if ((uint8_t)v2 == 0 && a2 != 0) {
        v3 = *(uint8_t *)(v1 + 1016);
        if (((a3 ^ 1) | ((int8_t)v3 < 0)) == 0) {
            v2 = (v2 & 0xffffffffffffff00) | *(uint8_t *)(v1 + 1017);
        } else {
            v2 = (v2 & 0xffffffffffffff00) | (v3 >> 7);
        }
    }
    return (uint8_t)v2 & 1;
}
