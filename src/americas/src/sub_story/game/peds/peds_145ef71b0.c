#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef71b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/peds/peds_143a57d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ef71b0(struct s_145ef71b0_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 3)(v4, 1);
                v3 = a1->f0x8_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = a1->f0x0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
