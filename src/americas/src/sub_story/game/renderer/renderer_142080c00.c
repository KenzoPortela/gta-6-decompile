#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142080c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"

int8_t sub_142080c00(struct s_142080c00_0 *a1)
{
    uint64_t rax;
    struct s_142080c00_32 *v1;
    uint8_t v2;
    uint32_t v3;

    if (a1 == NULL) {
        return 1;
    }
    v1 = (struct s_142080c00_32 *)a1->f0x48_64;
    v2 = (a1->f0x154_8 & 1) == 0;
    if (((v1 == NULL) | v2) == 0) {
        v3 = v1->f0x30_32;
        if (((uint32_t)28 >> (v3 & 0x1f)) & 1) {
            rax = ((uint64_t (*)(FD_ANYARGS))sub_144fe47a0)(v1, 28);
            if (rax != 0) {
                return 0;
            }
        } else {
            rax = v3;
        }
    } else {
        rax = (rax & 0xffffffffffffff00) | v2;
    }
    return 1;
}
