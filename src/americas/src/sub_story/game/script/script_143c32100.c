#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c32100.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_142ace170.h"

void sub_143c32100(struct s_143c32100_0 *a1, uint32_t a2)
{
    struct s_143c32100_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = (struct s_143c32100_32 *)sub_142ace170(a2);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = v1->f0x14_32;
        if (v4 == 0) {
            v2 = 0;
            v3 = 0;
        } else {
            v2 = v1->f0x18_64;
            v3 = v4;
        }
    }
    a1->f0x0_64 = v2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = 4;
    return;
}
