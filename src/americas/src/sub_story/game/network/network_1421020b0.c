#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1421020b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void sub_1421020b0(void *a1, struct s_145490090_0 *a2, uint32_t a3, struct s_1421020b0_3 *a4, uint8_t a5)
{
    void *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4, v5;
    uint8_t local_28[32];

    v1 = a1 + ((uint64_t)a3 << 5);
    v2 = *(uint32_u *)v1 & 0x1f;
    if (v2 != 5) {
        if (v2 != 6) {
            sub_145490090(a2, v1); return;
        }
        v3 = a5;
        *(uint64_u *)&local_28[8] = 0;
        *(ptr_u *)&local_28[24] = a4;
        *(uint32_u *)&local_28[16] = a3;
        a4->f0x8_32 = (a4->f0x8_32 + 1) & 0x8fffffff;
        *(uint32_u *)local_28 = ((uint32_t)v3 << 10) | 0xe;
        v4 = (uint64_t)local_28;
    } else {
        v5 = *(uint64_u *)(v1 + 16);
        *(uint32_u *)local_28 = 13;
        *(uint64_u *)&local_28[8] = 0;
        *(ptr_u *)&local_28[24] = a4;
        *(uint64_u *)&local_28[16] = v5;
        a4->f0x8_32 = (a4->f0x8_32 + 1) & 0x8fffffff;
        v4 = (uint64_t)local_28;
    }
    sub_145490090(a2, v4);
    sub_145282af0(v4);
    return;
}
