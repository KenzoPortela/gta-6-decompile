#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403011f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5740.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/renderer/renderer_145016140.h"

int32_t class_14631f1f0::vf1(struct s_1402a5740_36 *a2)
{
    uint32_t v1, v9, v15;
    uint64_t v2, v5, v6, v10, v13, v14;
    int8_t v3;
    void *v4;
    struct s_144dd3390_0 *v7;
    struct s_1403011f0_32 *v8;
    struct s_144dd3550_0 *v11;
    struct s_145016140_1 *v12;
    struct s_144dd3550_0 *v16;
    struct s_145016140_1 *v17;
    uint32_t local_48;
    uint32_t local_44;

    v1 = this->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v1, 20)));
    if (v2 == 0) {
        return 0;
    }
    if (a2->f0x29_8 != 0) {
        v3 = *(uint8_t *)(v2 + 8);
        if (v3 >= 0) {
            return (uint64_t)((*(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)((uint32_t)(uint8_t)v3 >> 5) << 2) + 25) >> ((uint32_t)(uint8_t)v3 & 0x1f)) & 1);
        }
    }
    v4 = (void *)(v2 + 9);
    if (*(uint8_t *)v4 == 0) {
        return 0;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = (struct s_144dd3390_0 *)sub_144ddb100(0);
        v8 = (struct s_1403011f0_32 *)sub_144ffdfb0(v7, *(uint32_u *)(v2 + (v5 << 2) + 12));
        if (v8 == NULL) goto continue_b17;
        v9 = v8->f0x0_32;
        if (v9 == 18) {
            if ((uint8_t)sub_145016140(a2->f0x8_32, ((struct s_140006c10_32 *)(v8))) != 0) {
                return (v6 & 0xffffffffffffff00) | 1;
            }
        } else {
            if (v9 != 17) goto continue_b17;
            v10 = v8->f0x2c_32;
            v11 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v10)), &local_48);
            v12 = (struct s_145016140_1 *)sub_144dd3550(v11, local_48, 18);
            v13 = sub_145016140(a2->f0x8_32, v12);
            v6 = (v10 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v13 != 0) {
                return v6;
            }
            if (v8->f0x34_8 == 0) goto continue_b17;
            v14 = 0;
            do {
                v15 = *(uint32_u *)(((char *)((void *)v8)) + (v14 << 3) + 56);
                v16 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v15)), &local_44);
                v17 = (struct s_145016140_1 *)sub_144dd3550(v16, local_44, 18);
                if ((uint8_t)sub_145016140(a2->f0x8_32, v17) != 0) {
                    return v6;
                }
                v14 = v14 + 1;
            } while (v14 < v8->f0x34_8);
        }
    continue_b17:
        v5 = v5 + 1;
    } while (v5 < *(uint8_t *)v4);
    return 0;
}
