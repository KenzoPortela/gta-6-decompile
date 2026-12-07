#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cdbb10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_143cdbb10(uint32_t a1, struct s_143cdbb10_1 *a2)
{
    uint32_t v1, v3, v9, v11;
    uint64_t v2, v4, v6, v7, v8, v12;
    void *v5, *v10;
    uint32_t local_5c;
    uint8_t local_58[24];

    local_5c = a1;
    *(uint128_t *)local_58 = 0;
    v1 = a2->f0x8_32;
    if (v1 == 0) {
        v2 = sub_142f69750(&local_5c, local_58);
    } else {
        *(uint64_u *)&local_58[16] = v1;
        v3 = 0;
        v4 = 0;
        v5 = NULL;
        v6 = v1;
        do {
            v7 = v3;
            v8 = v4 << 2;
            v9 = *(uint32_u *)(a2->f0x0_64 + v8);
            if (v4 != v7) {
                v10 = v5;
            } else {
                v11 = (v3 < 2 ? 1 : v3 >> 1) + v3;
                v10 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
                if (v3 != 0) {
                    memcpy(v10, v5, v7 << 2);
                }
                if (v5 != NULL) {
                    sub_144d9c130(v5);
                }
                v6 = *(uint64_u *)&local_58[16];
                *(ptr_u *)&local_58[8] = v10;
                *(uint32_u *)local_58 = v11;
                v7 = v11;
                v5 = v10;
            }
            v4 = v4 + 1;
            *(uint32_u *)&local_58[4] = v4;
            *(uint32_u *)(v10 + v8) = v9;
            v3 = v7;
        } while (v6 != v4);
        v12 = *(uint64_u *)&local_58[8];
        v2 = sub_142f69750(&local_5c, local_58);
        if (v12 != 0) {
            sub_144d9c130(v12);
            v2 = (uint32_t)v2;
        }
    }
    return v2;
}
