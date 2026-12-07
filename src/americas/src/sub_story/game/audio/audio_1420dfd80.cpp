#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420dfd80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29070.h"
#include "americas/src/sub_story/game/audio/audio_141d0a600.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465fe880::vf4(struct s_14004dc20_0 *a2)
{
    uint128_t xmm0;
    struct s_1420dfd80_32 *v1;
    uint64_t v2, v6, v16, v17, v19;
    uint32_t v3;
    struct s_1420dfd80_33 *v4;
    void *v5, *v7, *v15;
    uint8_t v8, v9, v10, v11, v12, v13, v14, v21;
    struct s_140140130_0 *v18;
    int64_t v20;
    float v22, v24;
    uint128_t v23;
    uint32_t local_c;

    v1 = (struct s_1420dfd80_32 *)sub_144e6ea00(a2, this->f0x2c_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_c = 0;
    v3 = v1->f0x9c_32;
    if (this->f0x30_8 != 0) {
        v4 = (struct s_1420dfd80_33 *)sub_144d9fa60(v3);
        if (v4 != NULL) {
            v5 = (void *)v4->f0x30_64;
            if (v5 == NULL) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v7 = ((char *)(v5)) + v6;
            v8 = *(uint8_t *)(((char *)(v7)) + 24);
            if (v8 != 30) {
                v9 = v8;
            } else {
                v10 = *(uint8_t *)(((char *)(v7)) + 25);
                if (v10 != 30) {
                    v9 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v7)) + 26);
                    if (v11 != 30) {
                        v9 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v7)) + 27);
                        if (v12 != 30) {
                            v9 = v12;
                        } else {
                            v13 = *(uint8_t *)(((char *)(v7)) + 28);
                            if (v13 != 30) {
                                v9 = v13;
                            } else {
                                v14 = *(uint8_t *)(((char *)(v7)) + 29);
                                if (v14 == 30) {
                                    v2 = 0;
                                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                                }
                                v9 = v14;
                            }
                        }
                    }
                }
            }
            v15 = *(ptr_u *)(((char *)(v5)) + ((uint64_t)v9 << 3) + 160);
            if (v15 == NULL) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v16 = ((int32_t (*)(FD_ANYARGS))sub_1406e9ce0)(((char *)(v15)) + 168, ((uint64_t)this->f0x24_32 << 32) | this->f0x10_32, &local_c,   &xmm0);
            if ((uint8_t)v16 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    } else {
        v17 = sub_144e6ea40(v3);
        if (v17 != 0) {
            v18 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v17)));
            v19 = ((int32_t (*)(FD_ANYARGS))sub_140a29070)(v18, this->f0x10_32, this->f0x24_32, &local_c,   &xmm0);
            if ((uint8_t)v19 == 0) {
                v2 = (v19 & 0xffffffffffffff00) | this->f0x28_8;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v20 = *(uint32_u *)&g_14abbef40 - local_c;
    v21 = this->f0x21_8;
    v22 = (float)v20 * 0.001f;
    v23 = insert128(xmm0, as_u32(v22), 0, 32);
    if (this->f0x20_8 == 1) {
        v24 = this->f0x18_f32;
        if (v21 != 0) {
            v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)as_u32(v24), v23) & v_fcmp_ole32x4(v23, (uint128_t)this->f0x1c_32));
        } else {
            v2 = ((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)(v22 >= v24);
        }
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v21 != 0) {
        v2 = ((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)(this->f0x1c_f32 >= v22);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
