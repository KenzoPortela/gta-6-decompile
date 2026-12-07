#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d5940.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"

void sub_1455d5940(struct s_1455d5940_0 *a1)
{
    struct s_1455d5940_32 *v1;
    int32_t v2;
    void *v3;
    uint32_t v4;
    uint8_t v5;
    uint64_t v6;

    v1 = (struct s_1455d5940_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)(v1->f0x0_64 + 10);
    v4 = v2;
    do {
        v5 = *(uint8_t *)(v3 - 2);
        if (v5 > 4) goto continue_1455d5992;
        v6 = *(uint16_u *)v3;
        switch ((uint64_t)v5) {
        case 0:
            *(uint128_t *)(a1->f0x0_64 + (v6 << 2)) = u128(0x3f80000000000000, 0x0);
            break;
        case 1:
            *(uint128_t *)(a1->f0x0_64 + (v6 << 2)) = 0;
            break;
        case 2:
            *(uint128_t *)(a1->f0x0_64 + (v6 << 2)) = 0;
            break;
        case 3:
            *(uint64_u *)(a1->f0x0_64 + (v6 << 2)) = 0;
            break;
        case 4:
            *(uint32_u *)(a1->f0x0_64 + (v6 << 2)) = 0;
            break;
        default:
            __unreachable();
        }
    continue_1455d5992:
        v3 = v3 + 12;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
