#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145092770.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"

uint64_t class_146675a20::vf2(struct s_140004ce0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_145092770_33 *v3, *v4;
    uint8_t local_20[12];

    v1 = a2->f0x8_32;
    if (v1 == 0x10009) {
        *(uint64_u *)local_20 = 0;
        *(uint32_u *)&local_20[8] = 0x260015;
        v2 = this->f0x20_64;
        v3 = ((struct s_145092770_33 *)(*(ptr_u *)(v2 + 48)));
        while (v3 != NULL) {
            v4 = (struct s_145092770_33 *)v3->f0x10_64;
            v2 = VCALL(v3, 2)(v3, local_20);
            v3 = v4;
        }
    } else if (v1 == 0x1000b) {
        v2 = a2->f0x0_64;
        *(uint8_t *)v2 = 1;
    } else {
        v2 = v1;
    }
    return v2;
}
