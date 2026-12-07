#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fc0910.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141fc0910(struct s_141fc0910_0 *a1)
{
    void *v1, *v3;
    uint64_t v2, v4;
    uint32_t v5;

    v1 = (void *)a1 + 88;
    sub_140004b40(v1);
    if (a1->f0x80_16 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a1->f0x78_64 + (v2 << 3));
            v4 = VCALL(v3, 2)(v3);
            v5 = v4;
            if ((uint8_t)v4 != 0) {
                sub_144d9dab0(v1);
                return v5;
            }
            v2 = v2 + 1;
            if (v2 >= a1->f0x80_16) {
                sub_144d9dab0(v1);
                return v5;
            }
        }
    }
    v5 = 0;
    sub_144d9dab0(v1);
    return v5;
}
