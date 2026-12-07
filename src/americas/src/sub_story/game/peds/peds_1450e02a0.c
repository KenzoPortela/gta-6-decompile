#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450e02a0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/peds/peds_1450e0320.h"

int32_t sub_1450e02a0(struct s_1450e02a0_0 *a1)
{
    struct s_1450e02a0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1450e02a0_33 *v6;

    v1 = (struct s_1450e02a0_32 *)a1->f0x20_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xa89cbb7d)   != 0) {
                return sub_1450e0320(v6, a1);
            }
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_1450e02a0_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return 0;
}
