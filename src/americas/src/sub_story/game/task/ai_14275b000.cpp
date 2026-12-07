#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14275b000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6360.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1402b7ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/audio/audio_1410d6220.h"
#include "americas/src/sub_story/game/renderer/renderer_14157fab0.h"
#include "americas/src/sub_story/game/network/network_141c1ace0.h"
#include "americas/src/sub_story/game/network/network_141dee3f0.h"
#include "americas/src/sub_story/game/audio/RawStreamer.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1456cf170.h"

void sub_14275b000(struct s_141dee3f0_1 *a1)
{
    struct s_14275b000_32 *v1;
    uint32_t v2, v4, v12, v13, v14, v16, v17, v19, v25, v27, v28, v31, v38;
    uint64_t v3, v7, v9, v18, v22, v33, v34, v35, v37;
    struct s_14275b000_33 *v5, *v15;
    void *v6, *v10, *v11, *v21, *v23, *v24, *v30, *v32;
    struct s_14275b000_34 *v8;
    struct s_14275b000_35 *v20, *v29;
    struct s_14275b000_36 *v26;
    struct class_14631cdd0 *v36;
    uint8_t local_128[12];
    uint8_t local_118[128];
    uint8_t local_98[64];
    uint8_t local_50[12];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    *(uint64_u *)local_128 = 0;
    *(uint32_u *)&local_128[8] = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), 0, 0);
    *(uint64_u *)&local_98[29] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint32_u *)&local_98[37] = 1;
    *(uint8_t *)&local_98[41] = 1;
    *(uint64_u *)&local_98[44] = 0;
    *(uint64_u *)&local_98[56] = 0;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[16] = 0xffffffff000000d9;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14157fab0_33 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 217) {
            v5 = ((struct s_14157fab0_33 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
    if (v5->f0x94_32 == -1) {
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = 0;
    } else {
        v9 = 0;
        v10 = NULL;
        v11 = ((char *)((void *)v5)) + 148;
        do {
            sub_1410d6400();
            if (v5->f0xa1_8 == 0) {
                if ((uint16_t)v9 == *(uint16_u *)&local_128[10]) {
                    sub_1456cf170(((struct s_1417c4350_0 *)(local_128)), (uint64_t)(uint16_t)v9 + 512, (uint16_t)v9);
                    v9 = *(uint16_u *)&local_128[8];
                    v10 = *(ptr_u *)local_128;
                }
                v12 = v9 + 1;
                *(uint16_u *)&local_128[8] = v12;
                *(ptr_u *)(((char *)(v10)) + ((uint64_t)(uint16_t)v9 << 3)) = v5;
                v9 = v12;
            }
            v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            v13 = v8->f0x4_32;
            v14 = *(uint32_u *)v11 + 1;
            for (;;) {
                if (v14 >= v13) {
                    v5 = ((struct s_14157fab0_33 *)(((char *)((void *)v8)) + 96));
                    break;
                }
                v15 = (struct s_14275b000_33 *)(v8->f0x8_64 + (uint64_t)v14 * 192);
                if (v15->f0x90_32 == v5->f0x90_32) {
                    v5 = v15;
                    break;
                }
                v14 = v14 + 1;
            }
            v11 = ((char *)((void *)v5)) + 148;
        } while (v5->f0x94_32 != -1);
    }
    v16 = (uint8_t)sub_141c1ace0() != 0 ? (uint32_t)0 : 218;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), 0, 0);
    *(uint64_u *)&local_98[29] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint32_u *)&local_98[37] = 1;
    *(uint8_t *)&local_98[41] = 1;
    *(uint64_u *)&local_98[44] = 0;
    *(uint64_u *)&local_98[56] = 0;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[20] = 0xffffffff;
    *(uint32_u *)&local_98[16] = v16;
    v17 = v8->f0x4_32 + 1;
    v18 = 0xffffffffffffff40;
    for (;;) {
        v19 = v17 - 1;
        if (v17 == 1) {
            v20 = ((struct s_14157fab0_33 *)(((char *)((void *)v8)) + 96));
            break;
        }
        v21 = (void *)v8->f0x8_64;
        v22 = v18 + 192;
        if (*(uint32_u *)(((char *)(v21)) + v18 + 336) == v16) {
            v20 = ((struct s_14157fab0_33 *)(((char *)(v21)) + v22));
            break;
        }
        v17 = v19;
        v18 = v22;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
    v23 = ((char *)((void *)v20)) + 148;
    while (v20->f0x94_32 != -1) {
        sub_1410d6400();
        if (v20->f0xa1_8 == 0) {
            if ((uint16_t)v9 == *(uint16_u *)&local_128[10]) {
                sub_1456cf170(((struct s_1417c4350_0 *)(local_128)), (uint64_t)(uint16_t)v9 + 512, (uint16_t)v9);
                v9 = *(uint16_u *)&local_128[8];
            }
            v24 = *(ptr_u *)local_128;
            v25 = v9 + 1;
            *(uint16_u *)&local_128[8] = v25;
            *(ptr_u *)(((char *)(v24)) + ((uint64_t)(uint16_t)v9 << 3)) = v20;
            v9 = v25;
        }
        v26 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v27 = v26->f0x4_32;
        v28 = *(uint32_u *)v23 + 1;
        for (;;) {
            if (v28 >= v27) {
                v20 = ((struct s_14157fab0_33 *)(((char *)((void *)v26)) + 96));
                break;
            }
            v29 = (struct s_14275b000_35 *)(v26->f0x8_64 + (uint64_t)v28 * 192);
            if (v29->f0x90_32 == v20->f0x90_32) {
                v20 = v29;
                break;
            }
            v28 = v28 + 1;
        }
        v23 = ((char *)((void *)v20)) + 148;
    }
    *(uint64_u *)local_118 = 0;
    *(uint32_u *)&local_118[8] = 0;
    if ((uint16_t)v9 == 0) {
        ((struct class_14631cdd0 *)((struct class_14631cdd0 *)*(uint64_u *)&g_147bc7fc0))->vf123(((struct s_140040120_33 *)(local_118)));
    } else {
        v30 = (void *)sub_144d9c140(8, (uint32_t)(uint16_t)v9 << 3);
        *(uint16_u *)&local_118[10] = v9;
        *(ptr_u *)local_118 = v30;
        v31 = *(uint32_u *)&local_128[8];
        v32 = *(ptr_u *)local_128;
        v33 = (uint16_t)(v31 + ((uint16_t)v31 == 0));
        v34 = 0;
        do {
            v35 = v34 << 3;
            *(uint64_u *)(((char *)(v30)) + v35) = *(uint64_u *)(((char *)(v32)) + v35);
            v34 = v34 + 1;
            sub_1410d6400();
        } while (v33 != v34);
        v36 = ((struct class_14631cdd0 *)(*(ptr_u *)&g_147bc7fc0));
        *(uint16_u *)&local_118[8] = v34;
        ((struct class_14631cdd0 *)(v36))->vf123(((struct s_140040120_33 *)(local_118)));
        sub_144d9c130(((uint64_t)(v30)));
    }
    v37 = *(uint64_u *)local_128;
    v38 = *(uint16_u *)&local_128[8];
    *(uint64_u *)local_50 = v37;
    *(uint32_u *)&local_50[8] = v38;
    sub_141dee3f0(((struct s_140004ce0_1 *)(local_50)), a1);
    if (((v37 == 0) | (*(uint16_u *)&local_128[10] == 0)) == 0) {
        sub_144d9c130(v37); return;
    }
    return;
}
