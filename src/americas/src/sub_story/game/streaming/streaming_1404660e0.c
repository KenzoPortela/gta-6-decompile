#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1404660e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6480.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/script/script_1451728c0.h"

int8_t sub_1404660e0(void)
{
    sub_140466100(*(uint64_u *)&g_149e39e10 + 48);
    return 1;
}

void sub_140466100(struct s_140466100_0 *a1)
{
    uint64_t v1, v5, v6;
    struct s_140466100_32 *v2;
    uint16_t v3;
    void *v4;

    if (a1->f0x60_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = *(ptr_u *)&g_148012738;
    do {
        v3 = *(uint16_u *)(a1->f0x58_64 + (v1 << 1));
        if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & v2->f0x30_32) != 0) goto continue_b5;
        v4 = (void *)v2->f0x0_64;
        if (v4 == NULL) goto continue_b5;
        v5 = sub_140466180(v4 + v2->f0x8_32 * v3);
        v2 = *(ptr_u *)&g_148012738;
        if ((uint8_t)v5 != 0) {
            v6 = a1->f0x18_64 + ((uint32_t)v3 << 5) + 30;
            *(uint8_t *)v6 = *(uint8_t *)v6 | 2;
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < a1->f0x60_16);
    return;
}

int32_t sub_140466180(struct s_140466180_0 *a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6;

    if ((uint32_t)sub_1451728c0(a1) == -1) {
        v1 = 0;
    } else {
        v2 = a1->f0x1c_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x20_64;
            v4 = (uint64_t)v2 << 3;
            v5 = 0;
            v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            for (;;) {
                v6 = *(ptr_u *)(v3 + v5);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 10))(v6)   == 0) goto continue_b6;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 9))(v6)   != 0 && ((uint8_t)v1 & 1) != 0) {
                    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 11))(v6);
                } else {
                    v1 = 0;
                }
            continue_b6:
                v5 = v5 + 8;
                if (v4 == v5) {
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
            }
        }
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
