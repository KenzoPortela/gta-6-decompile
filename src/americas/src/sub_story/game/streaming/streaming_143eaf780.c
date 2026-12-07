#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaf780.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0dcd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

uint64_t sub_143eaf780(uint32_t a1)
{
    struct s_140aeb590_16 *v1;
    struct s_143eaf780_32 *v2;
    struct s_1451a42f0_0 *v3;
    uint32_t v4, v5, v11, v13, v15;
    uint64_t v6, v7, v9, v17, v18;
    void *v8, *v10, *v12, *v16;
    bool v14;
    uint8_t local_58[16];
    uint64_t local_48;
    uint32_t local_3c;
    uint8_t local_38[17];

    *(uint128_t *)local_58 = 0;
    if ((uint8_t)sub_142b19010(a1, local_58) == 0) {
        v1 = NULL;
    } else {
        sub_144f61f00(&local_3c);
        v2 = (struct s_143eaf780_32 *)sub_144f61f30(local_3c);
        v3 = (struct s_1451a42f0_0 *)v2->f0x268_64;
        if (v3 == NULL) {
            local_48 = 0xfb9ed3d410edb0d9;
            v4 = v2->f0x248_32;
            if (v4 != 0) {
                v5 = v4 - 1;
                v6 = v2->f0x250_64;
                v7 = v5 & 0x10edb0d9;
                v8 = (void *)(v6 + (v7 << 4));
                v9 = *(uint64_u *)v8;
                if (v9 != 0xfb9ed3d410edb0d9 && v9 != 0) {
                    v10 = (void *)(v6 + 16);
                    do {
                        v7 = (uint32_t)(((v7 << 4) + (uint64_t)v10 - v6) >> 4) & v5;
                        v8 = (void *)(v6 + (v7 << 4));
                        v9 = *(uint64_u *)v8;
                    } while (v9 != 0 && v9 != 0xfb9ed3d410edb0d9);
                }
                if (v9 != 0) {
                    v11 = ((uint64_t)v8 - v6) >> 4;
                    for (;;) {
                        if (v4 == v11) break;
                        v12 = (void *)(v6 + ((uint64_t)v11 << 4));
                        if (*(uint64_u *)v12 == 0) goto continue_143eaf867;
                        if (v11 == v4) break;
                        v3 = *(ptr_u *)(v12 + 8);
                        v2->f0x268_64 = (uint64_t)v3;
                        if (v3 != NULL) goto L_b19;
                        v1 = NULL;
                        goto L_b29;
                    continue_143eaf867:
                        v11 = v11 + 1;
                    }
                }
            }
            v3 = (struct s_1451a42f0_0 *)sub_140c275f0(v2->f0x270_64, 0xfb9ed3d410edb0d9);
            if (v3 == NULL) {
                v2->f0x268_64 = 0;
                v1 = NULL;
                goto L_b29;
            }
            sub_140c27880((void *)v2 + 584, local_38, &local_48);
            if (*(uint8_t *)&local_38[16] != 1) {
                v2->f0x268_64 = (uint64_t)v3;
            } else {
                *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v3;
                v2->f0x268_64 = (uint64_t)v3;
            }
        }
    L_b19:
        v13 = *(uint32_u *)&local_58[4];
        v1 = (struct s_140aeb590_16 *)sub_140aeb590(0, v13, v3);
        v14 = v1 == NULL;
        if (v14) {
            v15 = 0xffffffff;
        } else {
            v15 = (uint32_t)sub_145171ec0(v1);
        }
        if (v13 != 0) {
            v16 = *(ptr_u *)&local_58[8];
            v17 = v13;
            do {
                sub_140e5eee0(v1, v16);
                v16 = v16 + 4;
                v17 = v17 - 1;
            } while (v17 != 0);
        }
        if (v14) {
            v1 = NULL;
        } else {
            sub_145171ef0(v15);
        }
    }
L_b29:
    v18 = *(uint64_u *)&local_58[8];
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    return (uint64_t)v1;
}
