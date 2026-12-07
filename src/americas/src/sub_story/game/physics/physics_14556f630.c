#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14556f630.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

int8_t sub_14556f630(struct s_14556f630_0 *a1, struct s_14556f630_1 *a2)
{
    uint64_t v1, v5, v6;
    uint8_t v2;
    uint32_t v3, v8;
    void *v4, *v10;
    struct s_14556f630_32 *v7, *v9;

    v1 = sub_1450903f0(a2->f0x34_32);
    if ((uint8_t)v1 == 0) {
        v2 = 1;
    } else {
        do {
            v3 = a2->f0xc_32;
            if (v3 == 0) goto continue_b7;
            v4 = (void *)a2->f0x10_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v4 + v6);
                if (v7 == NULL) goto continue_b6;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x29432610)   == 0) goto continue_b6;
                v8 = a1->f0x0_32;
                if (__builtin_expect(!!(v8 == 0), 0)) {
                    *(ptr_u *)a1->f0x8_64 = v7;
                    return 0;
                }
                v9 = v7->f0x2c_32 == v8 ? v7 : NULL;
                *(ptr_u *)a1->f0x8_64 = v9;
                v10 = (void *)a1->f0x8_64;
                return *(uint64_u *)v10 == 0;
            continue_b6:
                v6 = v6 + 8;
            } while (v5 != v6);
        continue_b7:
            a2 = (struct s_14556f630_1 *)a2->f0x28_64;
        } while (a2 != NULL);
        v9 = NULL;
        *(ptr_u *)a1->f0x8_64 = v9;
        v10 = (void *)a1->f0x8_64;
        v2 = *(uint64_u *)v10 == 0;
    }
    return v2;
}
