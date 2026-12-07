#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c958e0.h"

void sub_140c958e0(struct s_140c958e0_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v1 + 250) <= 6) {
        if (a1->f0x14_32 != 0) {
            v2 = 0;
            do {
                v3 = *(ptr_u *)(a1->f0x18_64 + (v2 << 3));
                VCALL(v3, 5)(v3, v1);
                v2 = v2 + 1;
            } while (v2 < a1->f0x14_32);
        }
    }
    return;
}
