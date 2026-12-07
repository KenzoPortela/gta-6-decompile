#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140b80590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/audio/audio_14066e950.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b808a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b808e0.h"
#include "americas/src/sub_story/game/camera/camera_140b80960.h"
#include "americas/src/sub_story/game/renderer/renderer_140c45120.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/control/control_1434008e0.h"
#include "americas/src/sub_story/game/camera/camera_143400950.h"
#include "americas/src/sub_story/game/system/system_1443be580.h"
#include "americas/src/sub_story/game/system/system_1443be590.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/camera/camera_14526a040.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int8_t class_146517f10::vf15()
{
    struct s_140b80590_32 *v1;
    struct s_140b80590_33 *v2;
    bool v3;
    uint32_t v4, v11, v13;
    struct s_140b80590_35 *v5;
    uint8_t v6, v9, v12, v18;
    uint128_t v7;
    float v8;
    void *v10;
    uint16_t v14;
    uint64_t v15, v17, v19;
    struct s_140b80590_34 *v16;
    uint8_t local_318[80];
    uint8_t local_2c8[281];
    uint8_t local_1a8[80];
    uint8_t local_158[281];

    v1 = (struct s_140b80590_32 *)this->f0x10_64;
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v2 = (struct s_140b80590_33 *)sub_144f3a1d0(v1->f0x9c_32);
            v3 = v2 == NULL;
            if (v3) {
                v4 = 1;
            } else {
                v4 = (uint32_t)sub_144edcff0(((struct s_140407090_0 *)(((char *)((void *)v2)) + 5136)), 0) != 1;
            }
            if ((uint8_t)sub_14527f5c0(v1, 0, 0, 0) != 0) {
                v5 = (struct s_140b80590_35 *)sub_1451cc460(v1->f0x9c_32);
                if (v5 == NULL) {
                    this->f0x556_8 = 0;
                } else {
                    sub_140a18d00(((struct s_140a18d00_0 *)(local_1a8)));
                    sub_140a18990(((struct s_140a18990_0 *)(local_158)));
                    *(v256_u *)&local_158[240] = v256(0, 0, 0, 0);
                    *(uint8_t *)&local_158[280] = *(uint8_t *)&local_158[280] & 0xfc;
                    *(uint64_u *)&local_158[272] = 0;
                    sub_14066e950(((struct class_1464015b0 *)(v5->f0xa8_64)), ((struct s_14066e950_1 *)(local_1a8)));
                    if ((*(uint8_t *)&local_158[280] & 1) != 0) {
                        if (!(as_f32((uint32_t)sub_143400950(((void *)(v5->f0xe0_64)), v4)) > 0.1f)) {
                            v6 = 0;
                        } else {
                            ((void (*)(FD_ANYARGS))sub_1434008e0)(v5->f0xa8_64,   &v7);
                            v6 = 1.0f > as_f32((uint32_t)v7);
                        }
                        this->f0x556_8 = v6;
                    } else {
                        sub_140a18d00(((struct s_140a18d00_0 *)(local_318)));
                        sub_140a18990(((struct s_140a18990_0 *)(local_2c8)));
                        *(v256_u *)&local_2c8[240] = v256(0, 0, 0, 0);
                        *(uint8_t *)&local_2c8[280] = *(uint8_t *)&local_2c8[280] & 0xfc;
                        *(uint64_u *)&local_2c8[272] = 0;
                        sub_14066e950(((struct class_1464015b0 *)(v5->f0xa8_64)), ((struct s_14066e950_1 *)(local_318)));
                        v8 = *(float_u *)&local_2c8[264];
                        v9 = v8 > 0.0f;
                        this->f0x556_8 = v9;
                        if (!(v8 > 0.0f)) {
                            v6 = v9;
                        } else {
                            v10 = ((char *)((void *)this)) + 312;
                            sub_1443be580(v10, 0, *(uint32_u *)&local_2c8[180]);
                            sub_1443be590(v10, 0);
                            sub_1443be580(v10, 1, *(uint32_u *)&local_2c8[184]);
                            sub_1443be590(v10, 1);
                            v6 = this->f0x556_8;
                        }
                    }
                    v11 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_144da6540(v1->f0x9c_32))) + 4264) + 3220);
                    this->f0x556_8 = ((uint8_t)sub_140d522c0(v11) ^ 1) | v6;
                }
            }
            sub_140b808e0(v1);
            v12 = this->f0x556_8;
            v13 = (v12 & 1) == 0 ? ((uint32_t)(this->f0x181_8 | v12) & 1) << 2 : 12;
            if (v3) {
                v14 = v13;
            } else {
                v15 = v2->f0x8_64;
                if ((uint8_t)sub_140c455c0(v15) == 0) {
                    v14 = v13;
                } else if ((((uint8_t)sub_140b808a0(v15, 0) | v12) & 1) == 0) {
                    v14 = v13 | 0x800;
                } else {
                    v14 = v13;
                }
            }
            sub_140b80960(((struct s_14043a010_0 *)(((char *)((void *)this)) + 312)), v1, v14);
        }
    }
    v16 = (struct s_140b80590_34 *)sub_144d9f7c0(v1->f0x9c_32);
    v17 = sub_144f14c70(v16->f0x14_32, 1);
    if ((uint8_t)v17 != 0) {
        v18 = 64;
    } else {
        v19 = ((int8_t (*)(FD_ANYARGS))sub_14526a040)(v16->f0x8_64, 1);
        v18 = (uint8_t)v19 << 6;
    }
    this->f0x557_8 = (this->f0x557_8 & 0xbf) | v18;
    return v18;
}
