#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7230.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d72b0.h"

void sub_1458d7230(struct s_1458d7230_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6;
    void *v2, *v3;
    struct s_1458d7230_32 *v4;
    uint32_t v5;

    v1 = a1->f0x8_64;
    if (v1 > a3) {
        v2 = (void *)a1->f0x0_64;
        v3 = a2;
        do {
            v4 = *(ptr_u *)(v2 + (v1 << 3) - 8);
            if (v4 == NULL) goto continue_b9;
            v5 = v4->f0x18_32;
            v4->f0x18_32 = v5 - 1;
            if (v5 == 1) {
                sub_140d0a190(v4, v3);
                v3 = (void *)__clobbered_rdx;
            }
        continue_b9:
            v1 = v1 - 1;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v6 = a3;
    } else {
        if (a1->f0x10_64 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v6 = (a3 >> 2) + a3;
    }
    sub_1458d72b0(a1, a2, v6);
    a1->f0x8_64 = a3;
    return;
}
