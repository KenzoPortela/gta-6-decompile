#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c3cd40.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"

void sub_142c3cd40(struct class_146345ef0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v7;
    uint64_t v2, v6;
    void *v4, *v8;

    v1 = a1->f0x834_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 2104);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x834_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    a1->f0x830_64 = 8;
    if (a2 == 0) {
        return;
    }
    v5 = a1->f0x87c_32;
    if (v5 == 0) {
        a1->f0x878_64 = 4;
        return;
    }
    v6 = 0;
    v7 = v5;
    do {
        v8 = *(ptr_u *)((void *)a1 + (v6 << 3) + 2176);
        if (v8 != NULL) {
            VCALL(v8, 0)(v8, 1);
            v7 = a1->f0x87c_32;
        }
        v6 = v6 + 1;
    } while (v6 < v7);
    a1->f0x878_64 = 4;
    return;
}
