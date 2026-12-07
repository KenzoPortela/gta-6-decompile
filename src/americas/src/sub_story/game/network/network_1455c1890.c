#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c1890.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"

int8_t sub_1455c1890(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1, *v8, *v10;
    struct s_1455c1890_32 *v2;
    struct s_1455c1890_33 *v3, *v5;
    uint32_t v4;
    uint64_t v6;
    int64_t v7;
    uint16_t v9;

    if (a1 == 0) {
        return 0;
    }
    v1 = a2 + ((uint64_t)a1 << 3);
    do {
        v2 = *(ptr_u *)a2;
        if ((v2->f0x9e_8 & 2) != 0) goto continue_1455c190c;
        v3 = (struct s_1455c1890_33 *)v2->f0x30_64;
        v4 = v2->f0x2c_32;
        if (v4 == 0) {
            v5 = v3;
        } else {
            v6 = v4;
            v5 = v3;
            v7 = v4;
            do {
                v6 = v6 >> 1;
                v8 = (void *)v5 + (v6 << 3);
                v9 = *(uint16_u *)v8;
                if ((uint8_t)(v9 == (uint16_t)a3 ? (uint32_t)(*(uint16_u *)(v8 + 2) < (uint16_t)(a3 >> 16)) : (uint32_t)(v9 < (uint16_t)a3)) != 0) {
                    v6 = ~v6 + v7;
                    v5 = v8 + 8;
                }
                v7 = v6;
            } while (v7 > 0);
        }
        v10 = (void *)v3 + ((uint64_t)v4 << 3);
        if (v5 != v10 && v5->f0x0_32 == a3 && v5->f0x4_8 == 0) {
            if (__builtin_expect(!!(v5->f0x5_8 != 0), 1)) {
                return 1;
            }
        }
    continue_1455c190c:
        a2 = a2 + 8;
    } while (a2 != v1);
    return 0;
}
