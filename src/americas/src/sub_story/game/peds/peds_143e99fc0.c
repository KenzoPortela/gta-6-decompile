#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e99fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_1427ca3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e99fc0(uint32_t a1, struct s_143e99fc0_1 *a2)
{
    uint32_t v1, v2, v4, v7, v8, v9, v10, v11, v12;
    uint64_t v3, v13;
    void *v5, *v6;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];

    if ((uint16_t)a1 == 0xffff) {
        return;
    }
    *(uint128_t *)local_58 = 0;
    if (a2 != NULL) {
        v1 = a2->f0x8_32;
        if (v1 != 0) {
            local_60 = a1;
            local_5c = v1;
            v2 = 0;
            v3 = 0;
            v4 = 0;
            v5 = NULL;
            v6 = NULL;
            v7 = v1;
            do {
                v8 = *(uint32_u *)((void *)a2 + a2->f0x10_32 * v2 + 40);
                if (v8 == 0) goto continue_b13;
                if ((uint32_t)v3 != v4) {
                    v9 = v4;
                } else {
                    v10 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                    v6 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
                    if (v4 != 0) {
                        memcpy(v6, v5, (uint64_t)v4 << 2);
                    }
                    if (v5 != NULL) {
                        sub_144d9c130(v5);
                    }
                    v7 = local_5c;
                    *(ptr_u *)&local_58[8] = v6;
                    *(uint32_u *)local_58 = v10;
                    v9 = v10;
                }
                v11 = v3 + 1;
                *(uint32_u *)&local_58[4] = v11;
                *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v3 << 2)) = v8;
                v3 = v11;
                v4 = v9;
                v5 = v6;
            continue_b13:
                v12 = v2 + 1;
                v2 = v12;
            } while (v7 != v2);
            v13 = *(uint64_u *)&local_58[8];
            sub_1427ca3e0(local_60, local_58);
            *(uint32_u *)&local_58[4] = 0;
            if (v13 == 0) {
                return;
            }
            sub_144d9c130(v13);
            return;
        }
    }
    sub_1427ca3e0(a1, local_58);
    *(uint32_u *)&local_58[4] = 0;
    return;
}
