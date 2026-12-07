#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6490.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd020.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"

void sub_1454b6490(struct s_1454b6490_0 *a1, uint128_t a2, void *a3)
{
    void *v1;
    uint32_t v2, v3;
    struct s_1454b6490_32 *v4;

    if (a1 == NULL) {
        return;
    }
    for (;;) {
        v1 = (void *)a1 + 80;
        sub_140004b40(v1);
        if ((a1->f0x76_8 & 3) == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1, 1, a3)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1, 2, a3)   == 0) goto L_b7;
                v2 = 2;
            } else {
                v2 = 1;
            }
            a1->f0x76_8 = (a1->f0x76_8 & 0xfc) + 1;
            v3 = atomic_add32((uint64_t)&a1->f0x10_32, 1);
            v4 = (struct s_1454b6490_32 *)sub_140cdd020(a1, v2, a2);
            v4->f0xd_8 = 1;
            sub_1450f6bb0(v4);
        }
    L_b7:
        sub_144d9dab0(v1);
        a1 = (struct s_1454b6490_0 *)a1->f0x20_64;
        if (a1 == NULL) break;
    }
    return;
}
