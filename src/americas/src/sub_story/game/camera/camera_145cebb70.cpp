#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145cebb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecc50.h"
#include "americas/src/sub_story/game/renderer/renderer_141785aa0.h"
#include "americas/src/sub_story/game/camera/camera_141c9daf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad7220.h"
#include "americas/src/sub_story/game/audio/audio_142ad7260.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad7300.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad7320.h"
#include "americas/src/sub_story/game/audio/audio_142ad7350.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t class_146325660::vf1(void *a2)
{
    struct s_145cebb70_32 *v1;
    uint64_t v2, v9, v15, v19, v20, v21;
    uint32_t v3, v4, v6, v7;
    struct s_1450caf90_0 *v5;
    struct s_1450caf90_0 *v8;
    struct s_1450caf90_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450caf90_0 *v13;
    struct s_1450caf90_0 *v14;
    struct s_1450caf90_0 *v16;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    uint64_t local_468;
    uint64_t local_460;
    uint8_t local_458[296];
    uint8_t local_321[281];
    uint8_t local_208[352];
    uint8_t local_a8[114];

    v1 = ((struct s_145cebb70_32 *)(*(ptr_u *)a2));
    v2 = sub_141785aa0(this->f0x8_8, ((struct s_1400010f0_32 *)(v1)));
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    if (this->f0x10_8 != 1) {
        return v2;
    }
    *(uint128_t *)&local_458[272] = 0;
    *(uint64_u *)&local_458[288] = 0;
    *(uint128_u *)&local_321[257] = 0;
    *(uint64_u *)&local_321[273] = 0;
    *(uint128_t *)&local_208[272] = 0;
    *(uint64_u *)&local_208[288] = 0;
    *(uint64_u *)&local_208[304] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_208[312] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_208[320] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_208[328] = 0xff7fffffff7fffff;
    *(uint32_u *)&local_208[336] = 0;
    *(uint8_t *)&local_208[340] = 0;
    *(uint64_u *)&local_208[344] = 0;
    *(uint128_t *)&local_a8[80] = 0;
    *(uint64_u *)&local_a8[96] = 0;
    *(uint64_u *)&local_a8[104] = 0x3f8000003f800000;
    v3 = this->f0x14_32;
    v4 = v3 & 1;
    *(uint16_u *)&local_a8[112] = v4;
    if (((uint8_t)v3 & 2) != 0) {
        v5 = (struct s_1450caf90_0 *)sub_1406ecc50(v1->f0x10_32);
        if (v5 == NULL) {
            v6 = v3;
            v7 = v4;
        } else {
            local_460 = (uint64_t)v5;
            sub_1450caf90(v5, &local_460);
            v8 = (struct s_1450caf90_0 *)local_460;
            *(uint8_t *)&local_a8[112] = *(uint8_t *)&local_a8[112] | 4;
            local_468 = (uint64_t)v8;
            if (v8 != NULL) {
                sub_1450caf90(v8, &local_468);
            }
            v9 = *(uint64_u *)&local_458[288];
            if (v9 != 0) {
                ((fn_t)v9)(local_458);
            }
            v10 = (struct s_1450caf90_0 *)local_468;
            *(ptr_u *)local_458 = v10;
            if (v10 == NULL) {
                *(ptr_u *)&local_458[272] = (void *)sub_142ad7260;
                *(ptr_u *)&local_458[280] = (void *)sub_142ad7300;
                *(ptr_u *)&local_458[288] = (void *)sub_142ad7320;
            } else {
                sub_1450caf90(v10, local_458);
                v11 = (struct s_1450cb0e0_0 *)local_468;
                *(ptr_u *)&local_458[272] = (void *)sub_142ad7260;
                *(ptr_u *)&local_458[280] = (void *)sub_142ad7300;
                *(ptr_u *)&local_458[288] = (void *)sub_142ad7320;
                if (v11 != NULL) {
                    sub_1450cb0e0(v11, &local_468);
                }
            }
            v12 = (struct s_1450cb0e0_0 *)local_460;
            *(v256_u *)&local_208[304] = *(v256_u *)(((char *)((void *)v5)) + 144);
            if (v12 != NULL) {
                sub_1450cb0e0(v12, &local_460);
            }
            v6 = this->f0x14_32;
            v7 = *(uint16_u *)&local_a8[112];
        }
    } else {
        v6 = v3;
        v7 = v4;
    }
    if (((uint8_t)v6 & 4) != 0) {
        v7 = v7 | 0x20;
    }
    if (((uint8_t)v6 & 8) != 0) {
        v7 = v7 | 0x10;
    }
    *(uint16_u *)&local_a8[112] = v7 | ((v6 >> 3) & 2) | 0x40;
    v13 = (struct s_1450caf90_0 *)sub_1406ecc50(*(uint32_u *)(*(uint64_u *)a2 + 16));
    if (v13 != NULL) {
        local_460 = (uint64_t)v13;
        sub_1450caf90(v13, &local_460);
        v14 = (struct s_1450caf90_0 *)local_460;
        local_468 = (uint64_t)v14;
        if (v14 != NULL) {
            sub_1450caf90(v14, &local_468);
        }
        v15 = *(uint64_u *)&local_a8[96];
        if (v15 != 0) {
            ((fn_t)v15)(local_a8);
        }
        v16 = (struct s_1450caf90_0 *)local_468;
        *(ptr_u *)local_a8 = v16;
        if (v16 == NULL) {
            *(ptr_u *)&local_a8[80] = (void *)sub_142ad7350;
            *(ptr_u *)&local_a8[88] = (void *)sub_142ad7300;
            *(ptr_u *)&local_a8[96] = (void *)sub_142ad7320;
        } else {
            sub_1450caf90(v16, local_a8);
            v17 = (struct s_1450cb0e0_0 *)local_468;
            *(ptr_u *)&local_a8[80] = (void *)sub_142ad7350;
            *(ptr_u *)&local_a8[88] = (void *)sub_142ad7300;
            *(ptr_u *)&local_a8[96] = (void *)sub_142ad7320;
            if (v17 != NULL) {
                sub_1450cb0e0(v17, &local_468);
            }
        }
        v18 = (struct s_1450cb0e0_0 *)local_460;
        if (v18 != NULL) {
            sub_1450cb0e0(v18, &local_460);
        }
    }
    sub_141c9dc10(((struct s_141bbe630_0 *)(local_458)));
    *(uint8_t *)(*(uint64_u *)a2 + 333) = 1;
    v19 = *(uint64_u *)&local_a8[96];
    if (v19 != 0) {
        ((fn_t)v19)(local_a8);
    }
    v20 = *(uint64_u *)&local_208[288];
    if (v20 != 0) {
        ((fn_t)v20)(local_208);
    }
    v21 = *(uint64_u *)&local_321[273];
    if (v21 != 0) {
        ((fn_t)v21)((uint64_t)local_321 & 0xfffffffffffffff0);
    }
    v2 = *(uint64_u *)&local_458[288];
    if (v2 != 0) {
        v2 = ((fn_t)v2)(local_458);
    }
    return v2;
}
