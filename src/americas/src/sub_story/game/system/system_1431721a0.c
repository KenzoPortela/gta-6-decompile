#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1431721a0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/network/network_1416e7ca0.h"
#include "americas/src/sub_story/game/system/system_143170d60.h"
#include "americas/src/sub_story/game/system/system_143172230.h"

uint64_t sub_1431721a0(struct s_1416e8400_0 *a1, uint16_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_1431721a0_33 *v2;
    struct s_1431721a0_32 *v3;

    v1 = (void *)a6;
    v2 = (struct s_1431721a0_33 *)a5;
    if (a4 > 2) {
        return 0;
    }
    if (a3 == 0) {
        return 0;
    }
    if (a4 == 2) {
        if (v2 != NULL && v1 != NULL) {
            v3 = (struct s_1431721a0_32 *)sub_143172230(v2, v1);
            if (v3 != NULL) {
                return sub_1416e8400(v3->f0x28_64, v3->f0x30_16, a3);
            }
        }
    } else {
        if (a4 != 1) {
            return sub_1416e8400(a1, a2, a3);
        }
        if (v2 != NULL) {
            return sub_1416e8400(v2->f0x38_64, v2->f0x40_16, a3);
        }
    }
    return 0;
}
