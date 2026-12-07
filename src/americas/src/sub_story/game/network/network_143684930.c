#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143684930.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void sub_143684930(void *a1, struct s_143684930_1 *a2, uint64_t a3)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;
    struct s_143684930_32 *v6;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 0xc6d2b81e)   == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = a2->f0xac_32;
    if (v2 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v3 = (void *)a2->f0xb0_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 == NULL) goto continue_b6;
        if (v6->f0x8_64 == a3) {
            v1 = v6->f0x10_32;
            *(uint32_u *)a1 = v1;
            return;
        }
        sub_143684930(a1, v6, a3);
        if (*(uint32_u *)a1 != 0) {
            return;
        }
    continue_b6:
        v5 = v5 + 8;
    } while (v4 != v5);
    v1 = 0;
    *(uint32_u *)a1 = v1;
    return;
}
