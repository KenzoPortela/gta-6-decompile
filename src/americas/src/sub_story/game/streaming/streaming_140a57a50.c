#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a57a50.h"
#include "americas/src/sub_story/game/camera/camera_140a57930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140a57a50(struct s_140a57a50_0 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    a1->f0x0_64 = 0x3f8000003f000000;
    a1->f0x18_64 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    v1 = a1->f0x2a_16;
    v2 = (void *)a1->f0x20_64;
    if (v1 != 0) {
        v3 = (uint64_t)((uint32_t)v1 << 4) * 3;
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            if (*(uint16_u *)(v5 + 42) != 0) {
                v6 = *(uint64_u *)(v5 + 32);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            v4 = v4 + 48;
            if (v3 == v4) break;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    return;
}
