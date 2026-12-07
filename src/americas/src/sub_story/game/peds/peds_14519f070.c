#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14519f070.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/camera/camera_1436308f0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0320.h"

uint64_t sub_14519f070(struct s_14519f070_0 *a1)
{
    struct s_14519f070_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_14519f070_33 *v6;

    if (a1->f0xa8_8 == 1) {
        return sub_143631800(a1);
    }
    v1 = (struct s_14519f070_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b7;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xa89cbb7d)   == 0) goto continue_b6;
            if ((uint8_t)sub_1450e0320(v6, a1) != 0) {
                return 0;
            }
            return VCALL(a1, 27)(a1);
        continue_b6:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b7:
        v1 = (struct s_14519f070_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return VCALL(a1, 27)(a1);
}
