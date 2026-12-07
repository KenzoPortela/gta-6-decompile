#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b7dba0.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/network/network_141626510.h"
#include "americas/src/sub_story/game/text/text_141becef0.h"
#include "americas/src/sub_story/game/network/network_143e007e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

struct s_140aeb590_16 *sub_141b7dba0(struct s_141b7dba0_0 *a1, uint32_t a2, uint8_t a3, void *a4)
{
    void *v1, *v3, *v12;
    uint32_t v2, v4, v8, v11, v15;
    struct s_141b7dba0_32 *v5;
    uint64_t v6, v7, v13, v14;
    struct s_140aeb590_16 *v9;
    bool v10;
    uint8_t local_68[24];
    uint8_t local_48[8];

    if (a2 == 0) {
        return sub_140aeb590(0, 0, &g_14abc3fe0);
    }
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 4;
    sub_141becef0(local_68, a2 != 0x7fffffff ? a2 : 32);
    if ((a1->f0x14_8 & 4) != 0) {
        v1 = (void *)a1->f0x28_64;
    } else {
        v1 = (void *)a1 + 40;
    }
    v2 = a2 - 1;
    for (;;) {
        v3 = (void *)strpbrk(v1, *(uint64_u *)a4);
        a1 = (struct s_141b7dba0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
        if (v3 == NULL) {
            v4 = 0xffffffff;
        } else {
            v5 = (struct s_141b7dba0_32 *)sub_1406b19e0(v1, (uint32_t)(uint64_t)v3 - (uint32_t)(uint64_t)v1, 0);
            if (v5 == NULL) {
                v4 = 0xffffffff;
            } else {
                v6 = sub_145171ec0(v5);
                sub_145171ef0((uint32_t)v6);
                v4 = (uint32_t)sub_145171ec0(v5);
                if (*(uint32_u *)&local_68[4] != v2) {
                    v1 = v3 + 1;
                    goto L_b14;
                }
                a1 = NULL;
            }
        }
        if (v1 == NULL) {
            v7 = 0;
        } else {
            v7 = (uint32_t)strlen(v1);
        }
        v5 = (struct s_141b7dba0_32 *)sub_1406b19e0(v1, v7, 0);
        if ((uint8_t)(uint64_t)a1 == 0) {
            sub_145171ef0(v4);
        }
        if (v5 == NULL) {
            sub_143e01330(local_68, 0);
            break;
        }
        v4 = (uint32_t)sub_145171ec0(v5);
        v1 = NULL;
    L_b14:
        if ((a3 & 1) == 0 || v5->f0x8_32 != 0) {
            sub_143e01330(local_68, v5);
        }
        sub_145171ef0(v4);
        if (v1 == NULL) break;
    }
    v8 = *(uint32_u *)&local_68[4];
    v9 = (struct s_140aeb590_16 *)sub_140aeb590(0, v8, &g_14abc3fe0);
    v10 = v9 == NULL;
    if (v10) {
        v11 = 0xffffffff;
    } else {
        v11 = (uint32_t)sub_145171ec0(v9);
    }
    if (v8 != 0) {
        v12 = *(ptr_u *)&local_68[8];
        v13 = v8;
        do {
            sub_140e5eee0(v9, v12);
            v12 = v12 + 8;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    if (!v10) {
        sub_145171ef0(v11);
    }
    if (*(uint32_u *)local_68 == 0) {
        v14 = *(uint64_u *)&local_68[8];
    } else {
        v15 = *(uint32_u *)&local_68[16];
        if (v15 == 4) {
            v14 = *(uint64_u *)&local_68[8];
        } else {
            sub_140644b10(local_48, v15);
            v14 = *(uint64_u *)&local_68[8];
            sub_141626580(v14);
            sub_140644920(local_48);
        }
    }
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    return v9;
}
