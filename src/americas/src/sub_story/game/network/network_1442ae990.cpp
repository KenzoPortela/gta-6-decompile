#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1442ae990.h"
#include "americas/src/sub_story/game/network/network_1419e4aa0.h"

uint64_t class_1465d0cc0::vf6()
{
    struct s_1442ae990_32 *v1;
    struct s_1442ae990_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1442ae990_34 *v7;

    v1 = (struct s_1442ae990_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442ae990_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b9;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1442ae990_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b8;
            v1 = (struct s_1442ae990_32 *)VCALL(v7, 0)(v7, 0xb29ebe07);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v7->f0x20_16 = 0;
                return (uint64_t)v1;
            }
        continue_b8:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b9:
        v2 = (struct s_1442ae990_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return (uint64_t)v1;
}
