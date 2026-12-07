#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14321cd00.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456dab20.h"

void sub_14321cd00(struct s_14321cd00_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;
    struct s_14321cd00_32 *v4;

    v1 = a1->f0xa8_16;
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        v2 = 0;
        for (;;) {
            sub_1456dab20(*(uint64_u *)(a1->f0xa0_64 + (v2 << 3)));
            v2 = v2 + 1;
            if (v1 == v2) {
                return;
            }
        }
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1->f0xa0_64 + (v3 << 3));
        if (__builtin_expect(!!(v4->f0xc_32 == a2), 0)) {
            sub_1456dab20(v4);
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}
