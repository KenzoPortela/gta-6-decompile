#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143789510.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/network/network_1416a74b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143789510(uint64_t a1, struct s_143789520_0 *a2)
{
    sub_143789520(a2); return;
}

void sub_143789520(struct s_143789520_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6, v7, v8;
    struct s_143789520_32 *v5;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        if (a1->f0x12_16 != 0) {
            v2 = a1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(a1->f0x8_64 + (v3 << 3));
        if (v5 == NULL) goto continue_b10;
        v5->f0x34_32 = 0;
        v6 = v5->f0x38_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v5->f0x30_32 = 0;
        v5->f0x38_64 = 0;
        v5->f0x24_32 = 0;
        v7 = v5->f0x28_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v5->f0x20_32 = 0;
        v5->f0x28_64 = 0;
        v5->f0x14_32 = 0;
        v8 = v5->f0x18_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 80);
        v4 = a1->f0x10_16;
    continue_b10:
        v3 = v3 + 1;
    } while (v3 < v4);
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
