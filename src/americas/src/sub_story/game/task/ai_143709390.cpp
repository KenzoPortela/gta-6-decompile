#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143709390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/audio/audio_14037d680.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d2a050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fea620.h"
#include "americas/src/sub_story/game/task/ai_143709340.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"

int32_t class_1464ffef0::vf11(uint64_t a2, struct s_143709390_2 *a3)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_143709390_32 *v2;
    struct s_14037daf0_0 *v3;
    struct s_143709390_33 *v4;
    struct s_14037d730_1 *v5;
    struct s_14037d680_0 *v6;
    uint8_t local_98[32];
    uint8_t local_78[63];

    if (a3->f0x2b58_32 != 1) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a3->f0xb26e_8 & 4) != 0) {
        return v1;
    }
    if ((a3->f0xb270_8 & 0x10) != 0) {
        v2 = (struct s_143709390_32 *)sub_1451ad2b0(a3->f0x2a78_32);
        if (v2 != NULL) {
            *(v256_u *)&local_78[24] = v256(0, 0, 0, 0);
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            *(v256_u *)local_98 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_78[56] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            *(uint16_u *)&local_78[60] = 0;
            *(uint8_t *)&local_78[62] = 0;
            sub_144fd5630(((struct s_140128cb0_0 *)(local_98)), v2, 0, 1, 1);
            v3 = (struct s_14037daf0_0 *)sub_141d2a050(a3->f0xb238_32, v2->f0x9c_32);
            if (v3 != NULL) {
                if (as_f32((uint32_t)sub_14037daf0(v3, ((struct s_140081150_35 *)(local_98)))) > 0.0f) {
                    return v1;
                }
            }
        }
    }
    if (this->f0x20_8 != 1 || (a3->f0xb270_8 & 0x20) == 0) {
        return 0;
    }
    v4 = (struct s_143709390_33 *)sub_1451ad2b0(a3->f0x2a78_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14037d730_1 *)sub_1451ae730(v4, ((void *)(__noarg)), ((void *)(__noarg)), __noarg);
    if (v5 != NULL) {
        *(uint64_u *)local_98 = 0;
        *(uint32_u *)&local_98[8] = 23;
        *(uint128_u *)&local_98[12] = 0;
        *(uint32_u *)&local_98[28] = 0x1ffff;
        sub_14037d510(((struct s_1400601e0_33 *)(local_78)));
        *(uint32_u *)&local_78[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        *(uint64_u *)&local_78[16] = 0;
        *(uint8_t *)&local_78[32] = *(uint8_t *)&local_78[32] & 0xf8;
        sub_14037d730(((struct s_140086070_2 *)(local_98)), v5, 0);
        v6 = (struct s_14037d680_0 *)sub_141fea620(a3->f0xb238_32, v4->f0x9c_32);
        if (v6 != NULL) {
            if (as_f32((uint32_t)sub_14037d680(v6, ((struct s_140086070_33 *)(local_98)))) > 0.0f) {
                return v1;
            }
        }
    }
    return 0;
}
