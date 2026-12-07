#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144307de0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_144307d20.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"

uint64_t class_1465d1cf0::vf8(uint64_t a2, void *a3)
{
    uint64_t v1, v4;
    uint128_t v2;
    struct s_144307de0_32 *v3;
    void *v5, *v13;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    float v14, v15;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = VCALL(a3, 1)(a3, this->f0x38_32,   &v2);
    this->f0x50_32 = v2;
    if (this->f0x18_64 == 0) {
        return v1;
    }
    v3 = (struct s_144307de0_32 *)sub_144307f20(((void *)(this->f0x30_64)));
    v1 = sub_144d9fa40(*(uint32_u *)(this->f0x18_64 + 156));
    if (v1 == 0) {
        return v1;
    }
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v5 = (void *)(v1 + v4);
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return v1;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(v1 + ((uint64_t)v7 << 3) + 160);
    local_2c = 0;
    if (v13 != NULL) {
        v1 = sub_144efd710(((struct s_1400716e0_0 *)(((char *)(v13)) + 168)), (uint64_t)v3->f0x10_32 | 0x2deefadd00000000, &local_2c);
        if ((uint8_t)v1 != 0) {
            this->f0x4c_32 = local_2c;
            if (v3->f0x14_8 == 1) {
                local_24 = 0;
                local_28 = 0x3f800000;
                v1 = VCALL(a3, 5)(a3, this->f0x38_32, &local_24, &local_28);
                v14 = this->f0x4c_f32;
                v15 = as_f32(local_24);
                this->f0x4c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < v15), (uint128_t)as_u32(v15), (uint128_t)as_u32(f32_min_x86(as_f32(local_28), v14)));
            }
        }
    }
    return v1;
}

void *sub_144307f20(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0xaed7d7bc)   != 0 ? a1 : NULL;
}
