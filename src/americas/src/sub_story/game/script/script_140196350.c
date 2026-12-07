#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"

int32_t sub_140196350(struct s_140196350_0 *a1)
{
    uint32_t v1, v9, v11, v12;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v5, v10;
    struct s_140196350_32 *v7;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint32_t local_50;
    uint32_t local_48;

    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 8;
    if (v1 == 0) {
        v3 = 0;
        v4 = v2;
    } else {
        v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v6 = (void *)a1 + v5 + 8;
        v7 = (void *)a1 + 12;
        v4 = v2;
        for (;;) {
            v8 = (void *)v7 - 4;
            v9 = *(uint32_u *)v8;
            if (v9 != 2) {
                if (v9 != 1) {
                    if (v9 != 0) goto continue_b4;
                    v10 = *(uint32_u *)&g_14ab4344c;
                    local_60 = (uint64_t)a1;
                    *(uint64_u *)local_68 = v10;
                    sub_145213ee0(v7, local_58);
                    if (*(uint32_u *)local_58 - 1 > 0xfffffffc) {
                        a1 = (struct s_140196350_0 *)local_60;
                        goto continue_b4;
                    }
                    *(uint64_u *)local_58 = *(uint64_u *)local_68 | 0xffffffff00000000;
                    sub_145213ee0(local_58, &local_48);
                    *(uint32_u *)local_68 = local_48;
                    sub_145213ee0(v7, &local_50);
                    a1 = (struct s_140196350_0 *)local_60;
                    if (*(uint32_u *)local_68 != local_50) {
                        v4 = v8;
                        break;
                    }
                } else {
                    v11 = v7->f0x0_32;
                    if (v11 + 2 >= 3 && v11 != *(uint32_u *)&g_14ab4344c) break;
                }
            } else if (v7->f0x0_32 != 0) break;
        continue_b4:
            if (v5 == 40) {
                v4 = v6;
                break;
            }
            v7 = (void *)v7 + 40;
            v4 = v4 + 40;
            v5 = v5 - 40;
        }
        v3 = a1->f0x4_32;
    }
    if ((uint64_t)v4 == (uint64_t)v2 + v3 * 40) {
        v12 = 0xffffffff;
    } else {
        v12 = (uint32_t)(((uint64_t)v4 - (uint64_t)v2) >> 3) * 0xcccccccd;
    }
    return v12;
}
