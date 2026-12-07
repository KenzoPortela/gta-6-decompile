#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d54d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140077470.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/system/system_14048dba0.h"
#include "americas/src/sub_story/game/network/network_1404dfaa0.h"
#include "americas/src/sub_story/game/network/network_1404e0270.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/network/network_1452d5720.h"
#include "americas/src/sub_story/game/network/network_1452d5770.h"
#include "americas/src/sub_story/game/network/network_1452d57b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1452d54d0(struct s_1452d54d0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int32_t v1;
    uint64_t v2, v3, v14, v15, v17;
    int64_t v4;
    void *v5, *v7, *v9, *v10;
    struct s_1452d54d0_32 *v6;
    uint32_t v8, v12;
    struct s_1452d54d0_33 *v11;
    struct class_14652c0d8 *v13;
    struct s_1452e2b10_0 *v16;
    uint8_t local_58[4];
    uint32_t local_54;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint32_u *)&local_50[4] = 0;
    v1 = a1->f0x6c_32;
    if (v1 < 1) {
        return;
    }
    v2 = (uint64_t)((int64_t)v1 * 152 + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(ptr_u *)&local_50[8] = ((char *)((void *)local_58)) - v2;
    *(uint32_u *)local_50 = v1;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)(a1->f0x70_64 + v3);
        if (*(uint32_u *)(((char *)(v5)) + 80) == 0) goto continue_b3;
        v6 = (struct s_1452d54d0_32 *)sub_1452d5770(((struct s_140001440_32 *)(*(uint64_u *)(((char *)(v5)) + 48))), *(uint32_u *)(((char *)(v5)) + 56));
        if (v6 != NULL) {
            if ((uint8_t)sub_144e52860(v6->f0x9c_32) != 0) goto continue_b3;
        }
        v7 = ((char *)(v5)) + 116;
        if ((~*(uint32_u *)v7 & 0x3fffff) == 0) {
            sub_1404e0270(((struct s_1404dfaa0_0 *)(v5)), 0, ((uint64_t)(local_50)));
        } else {
            v8 = *(uint32_u *)&local_50[4];
            if (v8 == *(uint32_u *)local_50) goto continue_b3;
            v9 = *(ptr_u *)&local_50[8];
            *(uint32_u *)&local_50[4] = v8 + 1;
            v10 = ((char *)(v9)) + (uint64_t)v8 * 152;
            if (v9 != NULL) {
                ((struct class_14652c0d8 *)((struct class_14652c0d8 *)v10))->ctor_3();
            }
            *(uint32_u *)(((char *)(v10)) + 8) = *(uint32_u *)v7;
            *(uint64_u *)(((char *)(v10)) + 16) = *(uint64_u *)(((char *)(v5)) + 128);
            sub_1404dfaa0(((struct s_1404dfaa0_0 *)(v5)), &local_54);
            *(uint32_u *)(((char *)(v10)) + 140) = local_54;
            v11 = ((struct s_1402720a0_2 *)(*(ptr_u *)(((char *)(v5)) + 152)));
            if (v11 != NULL) {
                *(uint32_u *)(((char *)(v10)) + 40) = v11->f0x118_32;
            }
        }
    continue_b3:
        v4 = v4 + 1;
        v3 = v3 + 160;
    } while (v4 < (int32_t)a1->f0x6c_32);
    v12 = *(uint32_u *)&local_50[4];
    if (v12 == 0) {
        return;
    }
    v13 = ((struct class_14652c0d8 *)(*(ptr_u *)&local_50[8]));
    v14 = (uint64_t)v12 * 152;
    for (;;) {
        v15 = (uint64_t)v13->vt->vf0_deleting_dtor;
        if (v15 != (uint64_t)class_14652c0d8__deleting_dtor) {
            ((fn_t)v15)(v13, 0);
        } else {
            v13->vt = ((struct class_14652c0d8_vtbl *)((void *)&g_14652c0d8));
            sub_1452d5720(((struct s_14075e3e0_0 *)(v13)));
            sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)((void *)v13)) + 144)));
            v13->f0x40_64 = 16;
            v16 = (struct s_1452e2b10_0 *)v13->f0x20_64;
            if (v16 != NULL) {
                sub_1452e2b10(v16, v13->f0x18_16);
            }
            v13->f0x20_64 = 0;
        }
        v13 = ((struct class_14652c0d8 *)(((char *)((void *)v13)) + 152));
        v17 = v14 - 152;
        if (v14 == 152) break;
        v14 = v17;
    }
    return;
}
