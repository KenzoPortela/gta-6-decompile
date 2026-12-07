#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a0e2a0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_144a0e2a0(struct s_144a0e2a0_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1, v2, v3;
    struct s_144a0e2a0_32 *v4;
    uint8_t v5;

    v1 = a1->f0x250_32;
    v2 = a1->f0x254_32;
    if (v2 != v1) {
        if (((v2 ^ 3) | (v1 ^ 2)) != 0) {
            return 0;
        }
    } else {
        if (v2 != 5) {
            v3 = v2;
            if (v3 > 6 || !(((uint32_t)100 >> (v3 & 0x1f)) & 1)) {
                return 0;
            }
            rax = 0;
            return (a1->f0x20_64 == 0) | (a1->f0x68_32 == 0);
        }
        v4 = (struct s_144a0e2a0_32 *)sub_144eb34d0(a2);
        if (v4 == NULL) {
            v3 = v1;
        } else {
            v5 = 1;
            if ((v4->f0x10_8 & 2) != 0) {
                return v5;
            }
            v3 = v1;
        }
        if (v3 > 6 || !(((uint32_t)100 >> (v3 & 0x1f)) & 1)) {
            return 0;
        }
        rax = 0;
    }
    return (a1->f0x20_64 == 0) | (a1->f0x68_32 == 0);
}
