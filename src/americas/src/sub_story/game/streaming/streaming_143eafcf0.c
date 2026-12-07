#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eafcf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_140b5dc20.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/network/network_1411c6700.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"

int32_t sub_143eafcf0(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_143eafcf0_32 *v1;
    uint16_t v2;
    uint64_t v3, v9, v10;
    struct s_143eafcf0_33 *v4;
    uint32_t v5, v7, v8, v11;
    struct s_143eafcf0_34 *v6;

    v1 = (struct s_143eafcf0_32 *)sub_141397390(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (a3 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
            return 0;
        }
    }
    v2 = v1->f0x20_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = (struct s_143eafcf0_33 *)sub_1454382e0(v1->f0x18_64, v1->f0x20_16, (uint32_t)v3);
        if (v4 == NULL) goto continue_b11;
        v5 = v4->f0x58_32;
        if (v5 == 0x1ffff) goto continue_b11;
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b11;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b11;
        v9 = v6->f0x0_64;
        if (v9 == 0 || v4->f0x84_32 != 7) goto continue_b11;
        v10 = sub_1411c6700(v9 + v7 * v6->f0x8_32);
        if (v10 != 0) {
            *(uint128_t *)a2 = *(uint128_t *)(v10 + 2032);
            return (v3 & 0xffffffffffffff00) | 1;
        }
    continue_b11:
        v11 = (uint32_t)v3 + 1;
        v3 = v11;
    } while (v2 != v11);
    return 0;
}
