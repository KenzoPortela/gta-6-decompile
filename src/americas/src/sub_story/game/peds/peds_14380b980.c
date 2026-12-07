#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380b980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"

uint64_t sub_14380b980(struct s_14380b980_0 *a1, uint32_t a2)
{
    uint64_t r9;
    uint8_t v1, v4, v5;
    struct s_14380b980_32 *v2;
    uint32_t v3, v6;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a1->f0xfa_8;
        v2 = (struct s_14380b980_32 *)a1->f0x20_64;
        v3 = ((r9 & 0xffffffffffffff00) | v1) - 7;
        v4 = v1 - 12;
        v5 = (v1 != 1) & ((uint8_t)v3 < 254);
        if (v2 == NULL) {
            if (v4 >= 3) {
                v6 = a2 & 0xfffffffd;
                return v6 == 0 ? 0x1002017bf3fe0 : (v6 != 1 ? 0x1002017ff3fe0 : ((v5 & 1) != 0 ? (uint64_t)0x1002017bf3fe0 : 0x1002017ff3fe0));
            }
        } else if (v4 >= 3 && (v2->f0x410_32 & 0x100) == 0) {
            v6 = a2 & 0xfffffffd;
            return v6 == 0 ? 0x1002017bf3fe0 : (v6 != 1 ? 0x1002017ff3fe0 : ((v5 & 1) != 0 ? (uint64_t)0x1002017bf3fe0 : 0x1002017ff3fe0));
        }
        return 0x1002017ff3fe0;
    }
    v5 = 1;
    v6 = a2 & 0xfffffffd;
    return v6 == 0 ? 0x1002017bf3fe0 : (v6 != 1 ? 0x1002017ff3fe0 : ((v5 & 1) != 0 ? (uint64_t)0x1002017bf3fe0 : 0x1002017ff3fe0));
}
