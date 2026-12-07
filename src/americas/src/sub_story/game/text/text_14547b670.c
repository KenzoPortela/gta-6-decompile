#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14547b670.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"

int32_t sub_14547b670(uint8_t a1, struct s_14547b670_1 *a2, struct s_14547b670_2 *a3)
{
    uint64_t v1, v2, v4, v5;
    float v3, v8;
    void *v6;
    uint32_t v7, v9;
    uint128_t local_78;

    v1 = (uint64_t)((uint32_t)a1 << 10) + 0x14a9f2d50;
    v2 = 0;
    v3 = 3.4028235e38f;
    v4 = 0;
    do {
        v5 = v1 + v2;
        v6 = (void *)(v5 + 112);
        if (*(uint8_t *)v6 == 1) {
            v7 = *(uint32_u *)(v5 + 108);
            if (v7 == ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2)) {
                if (*(uint64_u *)v5 != a2->f0x8_64) goto continue_b3;
                local_78 = *(uint128_t *)(v5 + 16);
                if ((uint8_t)sub_1402baa20(a2, &local_78) != 0) {
                    v8 = *(float_u *)(v5 + 84);
                    v4 = (v4 & 0xffffffffffffff00) | 1;
                    if (!(v3 > v8)) goto continue_b3;
                    *(v256_u *)a3 = *(v256_u *)v5;
                    if (v5 != (uint64_t)a3) {
                        a3->f0x24_32 = 0;
                        v9 = *(uint32_u *)(v5 + 36);
                        if (v9 != 0) {
                            if (a3->f0x20_32 < v9) {
                                a3->f0x20_32 = v9;
                            }
                            memcpy((void *)a3 + 48, v5 + 48, (uint64_t)v9 << 4);
                            a3->f0x24_32 = v9;
                        }
                    }
                    a3->f0x70_16 = *(uint16_u *)v6;
                    *(v256_u *)((void *)a3 + 80) = *(v256_u *)(v5 + 80);
                    v3 = v8;
                    goto continue_b3;
                }
            }
        }
    continue_b3:
        v2 = v2 + 128;
    } while (v2 != 1024);
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
