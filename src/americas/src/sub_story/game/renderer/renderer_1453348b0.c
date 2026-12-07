#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453348b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

int8_t sub_1453348b0(uint32_t a1, void *a2, struct s_1453348b0_2 *a3, void *a4)
{
    uint64_t v1, v2, v4;
    struct s_1453348b0_32 *v3;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a2 + v2);
            if (v3 == NULL || v3->f0x8_32 != a3->f0x4_32) goto continue_b4;
            v4 = VCALL(v3, 9)(v3, a4, a3, 1);
            if (__builtin_expect(!!((uint8_t)v4 != 0), 1)) {
                return 1;
            }
        continue_b4:
            v2 = v2 + 8;
            if (v1 == v2) {
                return 0;
            }
        }
    }
    return 0;
}
