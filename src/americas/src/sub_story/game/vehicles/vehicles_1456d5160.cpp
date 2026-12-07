#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5160.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"

void sub_1456d5160(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v4;
    void *v3;
    uint8_t local_48[16];

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(((char *)(a2)) + v2);
            ((struct class_1465f0ad0 *)((struct class_1465f0ad0 *)local_48))->ctor(a4);
            sub_14074ace0(v3, local_48);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    v4 = (uint64_t)a3 + ((uint64_t)(a4 >> 5) << 2) + 32;
    *(uint32_u *)v4 = *(uint32_u *)v4 & rol32(0xfffffffe, (uint8_t)a4 & 0x1f);
    return;
}
