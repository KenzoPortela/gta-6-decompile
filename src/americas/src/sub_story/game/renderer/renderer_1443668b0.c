#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443668b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"

void sub_1443668b0(struct class_1465e2ae0 *a1, struct s_1443668b0_1 *a2, uint64_t a3, void *a4)
{
    uint64_t rbp;
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint8_t local_68[12];
    uint8_t local_58[16];

    v1 = (rbp & 0xffffffffffff0000) | 1;
    for (;;) {
        if ((int16_t)v1 >= (int16_t)sub_14536c1f0(*(uint64_u *)(a2->f0x3b30_64 + 16))) break;
        v2 = v1;
        VCALL(a2, 6)(a2, local_68, v2);
        v3 = *(ptr_u *)local_68;
        if ((a3 >> (VCALL(v3, 52)(v3, *(uint32_u *)&local_68[8])   & 0x3f)) & 1) {
            VCALL(a2, 6)(a2, local_58, v2);
            sub_14032bb40(a1, local_58, a4, 1.0f, 0x3f800000);
        }
        v1 = v1 + 1;
    }
    return;
}
