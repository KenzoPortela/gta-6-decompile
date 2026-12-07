#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2f6d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/script/script_142aeb1e0.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

uint64_t sub_143c2f6d0(void)
{
    struct s_143c2f6d0_32 *v1;
    struct s_1451a42f0_0 *v2;
    uint32_t v3, v4, v10, v14, v15, v17, v18, v19, v24, v25;
    uint64_t v5, v6, v8, v20, v21, v22, v23;
    void *v7, *v9, *v11, *v16;
    struct s_140aeb590_16 *v12;
    bool v13, v26;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];

    sub_144f61f00(&local_5c);
    v1 = (struct s_143c2f6d0_32 *)sub_144f61f30(local_5c);
    v2 = (struct s_1451a42f0_0 *)v1->f0x268_64;
    if (v2 == NULL) {
        local_68 = 0xfb9ed3d410edb0d9;
        v3 = v1->f0x248_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = v1->f0x250_64;
            v6 = v4 & 0x10edb0d9;
            v7 = (void *)(v5 + (v6 << 4));
            v8 = *(uint64_u *)v7;
            if (v8 != 0xfb9ed3d410edb0d9 && v8 != 0) {
                v9 = (void *)(v5 + 16);
                do {
                    v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                    v7 = (void *)(v5 + (v6 << 4));
                    v8 = *(uint64_u *)v7;
                } while (v8 != 0 && v8 != 0xfb9ed3d410edb0d9);
            }
            if (v8 != 0) {
                v10 = ((uint64_t)v7 - v5) >> 4;
                for (;;) {
                    if (v3 == v10) break;
                    v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                    if (*(uint64_u *)v11 == 0) goto continue_143c2f7a4;
                    if (v10 == v3) break;
                    v2 = *(ptr_u *)(v11 + 8);
                    v1->f0x268_64 = (uint64_t)v2;
                    if (v2 != NULL) goto L_b18;
                    return 0;
                continue_143c2f7a4:
                    v10 = v10 + 1;
                }
            }
        }
        v2 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0xfb9ed3d410edb0d9);
        if (v2 == NULL) {
            v1->f0x268_64 = 0;
            return 0;
        }
        sub_140c27880((void *)v1 + 584, local_58, &local_68);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v2;
        }
        v1->f0x268_64 = (uint64_t)v2;
    }
L_b18:
    v12 = (struct s_140aeb590_16 *)sub_140aeb590(*(uint32_u *)&g_147bd1c8c, 0, v2);
    v13 = v12 == NULL;
    if (v13) {
        v14 = 0xffffffff;
    } else {
        v14 = (uint32_t)sub_145171ec0(v12);
    }
    v15 = *(uint32_u *)&g_147bd1c88;
    v16 = *(ptr_u *)&g_147bd1c90;
    v17 = v15 << 4;
    if (v17 == 0) {
        v18 = 0;
    } else {
        v18 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v18 >> 4) * 656 + (v18 & 0xf)))) break;
            v19 = v18 + 1;
            if (v17 == v19) {
                v18 = v17;
                break;
            }
            v18 = v19;
        }
    }
    v20 = (uint64_t)(v15 & 0xfffffff) * 656;
    v21 = (uint64_t)(v18 >> 4) * 656 + (v18 & 0xf) * 40;
    if (v21 != v20) {
        v22 = v20 + 16;
        v23 = v21 + 16;
        v24 = 0;
        do {
            sub_1453c7f30(v12, v24, v16 + v23);
            if (v18 == v17) {
                v25 = v17;
                goto continue_b36;
            }
            v25 = v18 + 1;
            for (;;) {
                v26 = v25 == v17;
                if (v25 >= v17) {
                    if (v26) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v25 >> 4) * 656 + (v25 & 0xf)))) goto continue_b36;
                v25 = v25 + 1;
            }
            v25 = v17;
        continue_b36:
            v23 = (uint64_t)(v25 >> 4) * 656 + (v25 & 0xf) * 40 + 16;
            v24 = v24 + 1;
            v18 = v25;
        } while (v23 != v22);
    }
    if (v13) {
        return 0;
    }
    sub_145171ef0(v14);
    return (uint64_t)v12;
}
