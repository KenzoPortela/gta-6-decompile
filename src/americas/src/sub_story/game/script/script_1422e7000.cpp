#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1422e7000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/streaming/streaming_1412ec0c0.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/text/text_1415422c0.h"
#include "americas/src/sub_story/game/text/text_141542330.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ac20.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1422e73f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e75c0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/peds/peds_1459266f0.h"

uint64_t sub_1422e7000(void *a1, struct s_1422e7000_1 *a2)
{
    void *v1, *v3, *v21;
    struct s_1422e7000_32 *v2;
    uint64_t v4, v5, v8, v14, v15, v16, v17, v18, v19, v22, v23;
    uint32_t v6, v7, v11, v12, v20, v24;
    struct s_1422e7000_35 *v9;
    uint8_t v10;
    int32_t v13;
    struct class_146318d70 *v25;
    uint8_t local_2d8[56];
    uint32_t local_2a0;
    uint8_t local_298[40];
    uint64_t local_270;
    uint8_t local_268[41];
    uint8_t local_238[212];
    uint8_t local_160[288];

    v1 = ((char *)(a1)) - 232;
    *(uint128_t *)local_268 = 0;
    *(uint64_u *)&local_268[16] = 0;
    ((struct class_146209118 *)((struct class_146209118 *)local_268))->ctor_14();
    *(uint64_u *)&local_268[24] = 0;
    *(uint32_u *)&local_268[32] = 0;
    *(uint8_t *)&local_268[40] = 0;
    *(ptr_u *)local_268 = (void *)&g_1461af7d0;
    *(ptr_u *)&local_268[16] = (void *)&g_1461af828;
    v2 = (struct s_1422e7000_32 *)sub_14100b6d0(((struct class_1461ab580 *)(v1)));
    local_270 = (uint64_t)v2;
    if (v2 != NULL) {
        *(v256_u *)&local_238[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_238[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_238[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_238[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_238[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_238[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_238 = v256(0, 0, 0, 0);
        sub_14153fda0(((struct class_1461ab580 *)(v1)), ((struct s_1403873b0_32 *)(local_238)));
        v3 = ((char *)(a1)) - 224;
        v4 = *(uint64_u *)v3;
        v5 = v4 - 32;
        if (*(uint32_u *)(v2->f0x0_64 + 28) == 0x80000014) {
            v6 = v2->f0x8_32;
            *(uint32_u *)&local_2d8[52] = v6;
            if (v6 != 0) {
                *(uint64_u *)&local_298[32] = v2->f0x20_64;
                v7 = 0;
                do {
                    v8 = v2->f0x10_32 * v7;
                    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_160))->ctor_2(((void *)(v4)), ((struct s_1403873b0_32 *)(local_238)));
                    v9 = ((struct s_140003730_35 *)(*(ptr_u *)&local_298[32]));
                    *(ptr_u *)local_160 = (void *)&g_1461ab580;
                    *(ptr_u *)&local_160[232] = (void *)&g_1461ab670;
                    *(ptr_u *)&local_160[240] = (void *)&g_1461ab698;
                    *(ptr_u *)&local_160[248] = (void *)&g_1461ab6a8;
                    *(uint64_u *)&local_160[280] = 0x7fffffffffffffff;
                    *(uint64_u *)local_298 = 0xffff0000000000;
                    sub_1412ec0c0(((struct s_1412ec0c0_0 *)(local_298)), ((struct s_1412ec0c0_1 *)(v9)));
                    v10 = *(uint8_t *)&local_298[4];
                    v11 = v9->f0x18_32;
                    *(uint8_t *)&local_298[5] = 255;
                    *(uint8_t *)&local_298[4] = (v10 & 0x80) | 3;
                    *(uint32_u *)local_298 = v11;
                    sub_1422e75c0(((struct s_14025b9a0_37 *)(local_160)), v2, v8, *(uint64_u *)local_298);
                    ((struct class_1461ab580 *)((struct class_1461ab580 *)local_160))->vf15(&local_2a0);
                    v12 = local_2a0;
                    if (v12 != 0) {
                        v13 = *(uint32_u *)&local_238[208];
                        *(uint32_u *)&local_238[208] = v13 + 1;
                        *(uint32_u *)(local_2d8 + ((int64_t)v13 << 2) + 176) = v12;
                        v14 = *(int32_u *)&local_238[208];
                        *(ptr_u *)local_238 = &local_238[16];
                        *(uint64_u *)&local_238[8] = v14;
                    }
                    sub_1459266f0(((struct s_14100ccd0_0 *)(local_268)), ((void *)(sub_141f6ac20(((struct class_1461ab580 *)(local_160))))), ((struct s_1403873b0_32 *)(local_238)), local_298, v5);
                    v15 = a2->f0x0_64;
                    v16 = a2->f0x8_64;
                    if (v15 == 0) {
                        ((fn_t)v16)(local_268);
                    } else {
                        ((fn_t)v16)(v15, local_268);
                    }
                    if (*(uint64_u *)&local_238[8] == 0) goto continue_b17;
                    v17 = *(int32_u *)&local_238[208];
                    v18 = v17 - 1;
                    *(uint32_u *)&local_238[208] = v18;
                    *(ptr_u *)local_238 = &local_238[16];
                    *(uint64_u *)&local_238[8] = v18;
                    if ((uint32_t)v18 != 0) {
                        v19 = v17 - 2;
                        *(uint32_u *)&local_238[208] = v19;
                        *(uint64_u *)&local_238[8] = v19;
                    }
                continue_b17:
                    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_160))->ctor();
                    v20 = v7 + 1;
                    v7 = v20;
                } while (*(uint32_u *)&local_2d8[52] != v7);
            }
        } else {
            v21 = ((char *)(a1)) + 36;
            if (sub_14100ca20(v21, v1) != 0) {
                sub_1459266f0(((struct s_14100ccd0_0 *)(local_268)), v2, ((struct s_1403873b0_32 *)(local_238)), v21, v5);
                v22 = a2->f0x0_64;
                v23 = a2->f0x8_64;
                if (v22 == 0) {
                    ((fn_t)v23)(local_268);
                } else {
                    ((fn_t)v23)(v22, local_268);
                }
            } else {
                sub_140644b10(((struct s_140005030_32 *)(&local_2a0)), 2);
                sub_140644ef0();
                *(uint64_u *)local_160 = v5;
                *(ptr_u *)&local_160[8] = local_238;
                *(ptr_u *)&local_160[16] = &local_270;
                *(ptr_u *)&local_160[24] = local_268;
                *(ptr_u *)&local_160[32] = a2;
                v24 = *(uint32_u *)(*(uint64_u *)v3 + 1196);
                *(ptr_u *)local_298 = local_160;
                *(ptr_u *)&local_298[8] = (void *)sub_1422e73f0;
                *(ptr_u *)&local_298[16] = (void *)sub_1422e66b0;
                *(ptr_u *)&local_298[24] = (void *)sub_140004380;
                sub_141542330(v24, v2, ((struct s_140007b80_0 *)(local_298)));
                sub_140645130();
                sub_140644920(((struct s_140005030_32 *)(&local_2a0)));
            }
        }
    }
    *(ptr_u *)local_268 = (void *)&g_1466259a0;
    *(ptr_u *)&local_268[16] = (void *)&g_1466259f8;
    v25 = ((struct class_146318d70 *)(*(ptr_u *)&local_268[24]));
    if (v25 != NULL) {
        v25->vt->vf0(v25, 1);
    }
    *(ptr_u *)local_268 = (void *)&g_146209118;
    return sub_144faf870(((struct class_146209118 *)(local_268)));
}
