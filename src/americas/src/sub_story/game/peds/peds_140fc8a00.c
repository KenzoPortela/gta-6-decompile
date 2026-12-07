#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fc8a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/audio/audio_1411d3860.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint64_t sub_140fc8a00(struct s_140fc8a00_0 *a1, struct s_140fc8a00_1 *a2)
{
    uint32_t v1, v3, v6, v9, v10;
    void *v2, *v5;
    uint64_t v4, v7, v8;
    uint32_t local_34;
    uint8_t local_30[16];

    v1 = a2->f0x0_32;
    if (v1 - 2 < 3) {
        v2 = (void *)a2->f0x20_64;
        if (v2 == NULL) {
            return v1;
        }
        if (*(uint32_u *)(v2 + 4) != 8) {
            return v1;
        }
        v3 = *(uint32_u *)&g_149fefaf8;
        local_34 = 0x60f4436d;
        if (v3 == 0) {
            v4 = v3;
            a1->f0x23c_8 = 1;
            return v4;
        }
        v5 = *(ptr_u *)&g_149fefb00;
        v6 = v3 - 1;
        v7 = v6 & 0x60f4436d;
        for (;;) {
            v8 = v7 << 3;
            v9 = *(uint32_u *)(v5 + v8);
            if (v9 == 0) {
                v4 = v6;
                break;
            }
            if (v9 != 0x60f4436d) goto continue_140fc8ab5;
            sub_14013dc10(&g_149fefaf8, local_30, &local_34);
            v10 = *(uint32_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4);
            if ((int32_t)v10 < 0 || !((*(uint32_u *)(v2 + ((uint64_t)(v10 >> 5) << 2) + 24) >> (v10 & 0x1f)) & 1)) {
                v4 = v10;
                break;
            }
            return v10;
        continue_140fc8ab5:
            v7 = (uint32_t)((v8 + 8) >> 3) & v6;
        }
    } else {
        if (v1 != 5) {
            return v1;
        }
        v4 = sub_1411d3c30(a2);
        if (v4 == 0 || *(uint32_u *)v4 != 0) {
            return v4;
        }
        v4 = sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v4 == 0) {
            a1->f0x23c_8 = 1;
            return v4;
        }
        v4 = *(uint64_u *)(v4 + 7856);
        if (v4 != 0) {
            v4 = *(uint64_u *)(v4 + 832);
            if (v4 != 0) {
                v4 = sub_141257d60(*(uint64_u *)(v4 + 24), *(uint32_u *)(v4 + 32), 0, 5);
                if ((uint8_t)v4 != 0) {
                    return v4;
                }
            }
        }
    }
    a1->f0x23c_8 = 1;
    return v4;
}
