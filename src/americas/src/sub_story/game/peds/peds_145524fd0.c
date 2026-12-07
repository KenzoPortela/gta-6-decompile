#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145524fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/script/script_140c21050.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/peds/peds_141653e90.h"
#include "americas/src/sub_story/game/peds/peds_141653ee0.h"
#include "americas/src/sub_story/game/peds/peds_1416540e0.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/network/network_141a95990.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd72c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1457947b0.h"

void sub_145524fd0(struct s_145524fd0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v4, v9, v10, v11, v13, v20, v21, v30;
    bool v2;
    uint64_t v5, v6, v7, v14, v16, v23, v27, v29, v31, v32;
    void *v8, *v12, *v15, *v19, *v22;
    struct s_145524fd0_32 *v17, *v18;
    struct s_145524fd0_33 *v24;
    struct s_1427cc510_0 *v25;
    struct s_144faf600_0 *v26;
    struct s_1415e6800_0 *v28;
    uint8_t local_78[56];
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
    if ((void *)a1 != &g_14a9d7b58) {
        if (*(uint16_u *)&g_14a9d7b60 != a1->f0x8_16) {
            sub_141a95990(*(uint64_u *)&g_14a9d7b58, *(uint16_u *)&g_14a9d7b62);
        }
        sub_1416540e0(a1);
    }
    sub_1457947b0((void *)a1 + 16);
    sub_141bd72c0(&g_14a9d7b40);
    v1 = *(uint32_u *)&g_14a9d7b60;
    v2 = (uint16_t)v1 == 0;
    v3 = (uint16_t)(v1 + v2);
    *(uint32_u *)&local_78[52] = v3;
    v4 = v3 * 324;
    *(uint64_u *)&local_78[40] = v4;
    v5 = (v4 + 15) & 0xfffffff0;
    ((void (*)(FD_ANYARGS))__chkstk)((uint8_t)v1);
    v6 = (uint64_t)local_78 - v5;
    if (!v2) {
        v7 = 0;
        do {
            v8 = (void *)(v7 * 176 + *(uint64_u *)&g_14a9d7b58);
            sub_141653e90(v8);
            v9 = *(uint32_u *)&g_14a9d7b48;
            if (v9 != 0) {
                v10 = v9;
            } else {
                sub_141922710(&g_14a9d7b40);
                v10 = *(uint32_u *)&g_14a9d7b48;
            }
            v11 = *(uint32_u *)&g_14a9d7b50 + 1;
            *(uint32_u *)&g_14a9d7b50 = v11;
            if (v11 != v10 || *(uint8_t *)&g_14a9d7b57 == 0) {
                v12 = *(ptr_u *)&g_14a9d7b40;
            } else {
                v13 = (uint32_t)sub_1400f6200(v10);
                v14 = (uint64_t)v13 << 3;
                v12 = (void *)sub_144f97130((int32_t)v13 < 0 ? 0xffffffffffffffff : v14);
                memset(v12, 0, v14);
                v15 = *(ptr_u *)&g_14a9d7b40;
                if (v10 != 0) {
                    v16 = 0;
                    do {
                        v17 = *(ptr_u *)(v15 + (v16 << 3));
                        while (v17 != NULL) {
                            v18 = (struct s_145524fd0_32 *)v17->f0x8_64;
                            v19 = v12 + ((uint64_t)(v17->f0x0_32 % v13) << 3);
                            v17->f0x8_64 = *(uint64_u *)v19;
                            *(ptr_u *)v19 = v17;
                            v17 = v18;
                        }
                        v16 = v16 + 1;
                    } while (v16 != v10);
                }
                *(uint32_u *)&g_14a9d7b48 = v13;
                if (v15 == NULL) {
                    v20 = v13;
                } else {
                    sub_144d9c130(v15);
                    v20 = *(uint32_u *)&g_14a9d7b48;
                }
                *(ptr_u *)&g_14a9d7b40 = v12;
                v10 = v20;
            }
            v21 = *(uint32_u *)v8;
            v22 = v12 + ((uint64_t)(v21 % v10) << 3);
            v23 = *(uint64_u *)v22;
            v24 = (struct s_145524fd0_33 *)sub_144f97130(16);
            if (v24 != NULL) {
                v24->f0x0_32 = v21;
                v24->f0x4_32 = v7;
                v24->f0x8_64 = v23;
            }
            *(ptr_u *)v22 = v24;
            sub_141653ee0(v7 * 324 + v6, v8);
            v7 = v7 + 1;
        } while (v7 < *(uint16_u *)&g_14a9d7b60);
    }
    v25 = *(ptr_u *)&g_14a9d7ba0;
    if (v25 != NULL) {
        sub_1427cc510(v25);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 64);
    }
    v26 = *(ptr_u *)&g_14a9d7b98;
    if (v26 != NULL) {
        sub_144faf600(v26);
    }
    v27 = v6 - 32;
    v28 = (struct s_1415e6800_0 *)sub_144f97130(64);
    *(v256_u *)v28 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v28 + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v28);
    *(ptr_u *)&g_14a9d7ba0 = v28;
    v29 = v6 - 48;
    v30 = *(uint32_u *)&local_78[52];
    *(uint32_u *)(v6 - 8) = 0;
    v31 = v6 - 16;
    *(uint64_u *)v31 = 0;
    sub_141d20d40(v28, 3, v30, 16, __unset(stack_28), __unset(stack_30));
    v32 = *(uint64_u *)&local_78[40];
    *(uint8_t *)&g_1478abb80 = 1;
    *(uint64_u *)local_78 = v6;
    *(uint64_u *)&local_78[8] = v32;
    *(uint128_u *)&local_78[16] = 0;
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)v31 = 0;
    *(uint8_t *)(v6 - 24) = 0;
    *(uint8_t *)(v6 - 40) = 0;
    *(uint8_t *)v27 = 45;
    *(uint32_u *)v29 = 8;
    *(uint64_u *)&g_14a9d7b98 = sub_140ad0ad0(v30, 324, 0, local_78, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    return;
}
