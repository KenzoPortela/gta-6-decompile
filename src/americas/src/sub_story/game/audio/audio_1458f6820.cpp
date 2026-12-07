#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f6820.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114d600.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/peds/peds_145314c80.h"
#include "americas/src/sub_story/game/audio/audio_1458f69f0.h"

int8_t class_1466b7fc0::vf138()
{
    struct s_1458f6820_32 *v1;
    uint8_t v2;
    struct s_1458f6820_33 *v3;
    struct s_1458f6820_34 *v4;
    uint32_t v5, v6, v8, v10, v11;
    struct s_140b40850_0 *v7;
    struct s_1458f6820_35 *v9;
    void *v12;
    uint64_t v13;

    v1 = (struct s_1458f6820_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0xfa_8;
        if ((v2 == 0 || (v2 <= 14 && ((uint32_t)0x718c >> ((uint32_t)v2 & 0x1f)) & 1)) && v2 <= 11) {
            v3 = (struct s_1458f6820_33 *)sub_145314ea0(v1->f0x9c_32);
            if (v3 != NULL) {
                v3->f0x5dc_8 = 0;
            }
        }
        v4 = (struct s_1458f6820_34 *)sub_145299740(v1->f0x9c_32);
        if (v4 != NULL) {
            v5 = v4->f0x10_32;
            if (((uint8_t)v5 & 1) != 0) {
                v4->f0x10_32 = v5 & 0xfffffffe;
                if ((v4->f0x28_64 | v4->f0x18_64) != 0) {
                    ((fn_t)v4->f0x30_64)(((char *)((void *)v4)) + 24, 0);
                }
            }
        }
        v6 = v1->f0x9c_32;
        v7 = (struct s_140b40850_0 *)sub_144db7a10(v6);
        if (v7 == NULL) {
            v8 = v6;
        } else {
            sub_140b40850(v7, 0);
            v8 = v1->f0x9c_32;
        }
        v9 = (struct s_1458f6820_35 *)sub_144e24670(v8);
        if (v9 != NULL) {
            v10 = v9->f0x10_32;
            if (((uint8_t)v10 & 0x40) != 0) {
                v9->f0x10_32 = v10 & 0xffffffbf;
                if ((v9->f0x30_64 | v9->f0x20_64) != 0) {
                    ((fn_t)v9->f0x38_64)(((char *)((void *)v9)) + 32, 6);
                }
            }
            v11 = v9->f0x14_32;
            if ((v11 >> 10) & 1) {
                v9->f0x14_32 = v11 & 0xfffffbff;
                if ((v9->f0x30_64 | v9->f0x20_64) != 0) {
                    ((fn_t)v9->f0x38_64)(((char *)((void *)v9)) + 32, 42);
                }
            }
            sub_14114d600(((struct s_14000af30_32 *)(((char *)((void *)v9)) + 304)), ((struct class_1463cd390 *)(v9->f0x700_64)));
            sub_14038b5b0(((void *)(v9->f0x700_64)));
            sub_140e51440(((struct s_14000e2a0_36 *)(((char *)((void *)v9)) + 1488)));
            sub_1408a3b40(((struct s_1408a3b40_0 *)(((char *)((void *)v9)) + 3272)), 0, 0);
        }
    }
    if (this->f0x480_8 == 1) {
        v12 = (void *)this->f0x478_64;
        if (v12 != NULL) {
            VCALL(v12, 0)(v12, 1);
        }
        this->f0x480_8 = 0;
    }
    sub_140649dc0(this, 0);
    v13 = sub_1458f69f0(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 1424)));
    this->f0x5d0_32 = 0;
    return v13;
}
