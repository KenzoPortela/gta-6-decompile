#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b512f0.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/system/system_145b513e0.h"

void class_146336eb0__vf8(uint64_t a1, struct s_145b512f0_1 *a2)
{
    struct s_145b51320_0 *v1;

    v1 = (struct s_145b51320_0 *)sub_1450572a0(*(uint32_u *)(a2->f0x18_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_145b51320(v1); return;
}

void sub_145b51320(struct s_145b51320_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;
    void *v4, *v5;

    if (a1->f0xec_32 == 0) {
        return;
    }
    v1 = a1->f0x10_32;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)(a1->f0xf0_64 + v2);
        *(uint32_u *)(v4 + 220) = *(uint32_u *)(v4 + 216);
        *(uint32_u *)(v4 + 224) = 0;
        *(uint8_t *)(v4 + 237) = 0;
        *(uint32_u *)(v4 + 196) = 0;
        *(uint32_u *)(v4 + 204) = 0;
        sub_145b513e0(v4);
        v5 = (void *)(a1->f0xf0_64 + v2);
        *(uint8_t *)(v5 + 252) = 0;
        *(uint8_t *)(v5 + 238) = 0;
        if ((v1 & 4) != 0 && *(uint8_t *)(v5 + 236) == 0) {
            sub_140767cf0(v5, 1);
        }
        v3 = v3 + 1;
        v2 = v2 + 288;
    } while (v3 < a1->f0xec_32);
    return;
}
