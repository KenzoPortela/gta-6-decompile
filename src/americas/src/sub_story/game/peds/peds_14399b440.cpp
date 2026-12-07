#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399b440.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/peds/peds_14399b3d0.h"

uint64_t class_146562ec0::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v6, v8;
    struct class_1462ea988 *v3;
    struct class_1462ea988 *v5;
    void *v7;

    v1 = this->f0x34_32;
    if (v1 < a2) {
        v2 = (uint64_t)v1 * 168;
        v3 = ((struct class_1462ea988 *)(((char *)((void *)this)) + v2 + 56));
        v4 = (uint64_t)a2 * 168 - v2;
        for (;;) {
            v5 = (struct class_1462ea988 *)((struct class_1462ea988 *)(v3))->ctor();
            if (v4 == 168) {
                this->f0x34_32 = a2;
                return (uint64_t)v5;
            }
            v3 = ((struct class_1462ea988 *)(((char *)((void *)v3)) + 168));
            v4 = v4 - 168;
        }
    }
    if (v1 <= a2) {
        v5 = (struct class_1462ea988 *)(uint64_t)v1;
    } else {
        v6 = (uint64_t)a2 * 168;
        v7 = ((char *)((void *)this)) + v6 + 56;
        v8 = (uint64_t)v1 * 168 - v6;
        do {
            v5 = (struct class_1462ea988 *)VCALL(v7, 0)(v7, 0);
            v7 = ((char *)(v7)) + 168;
            v8 = v8 - 168;
        } while (v8 != 0);
    }
    this->f0x34_32 = a2;
    return (uint64_t)v5;
}
