#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452c9660.h"
#include "americas/src/sub_story/game/network/network_1406fe490.h"
#include "americas/src/sub_story/game/task/ai_14576a800.h"
#include "americas/src/sub_story/game/audio/audio_145ea8880.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9e90.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9f30.h"

int8_t sub_1452c9660(struct s_1452c9660_0 *a1, void *a2, uint64_t a3, void *a4)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint32_t v7, v9;
    float v8, v10;
    bool v11;

    *(uint8_t *)a4 = 0;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(v1 + 232);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_145ed9e90), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(a1, (uint32_t)a3)   == 0) {
            return 0;
        }
    } else {
        v3 = *(uint64_u *)(v1 + 224);
        if (v3 != (uint64_t)sub_145ea8880) {
            if (v3 == (uint64_t)sub_14576a800) {
                v4 = 4;
            } else {
                v4 = ((fn_t)v3)(a1);
                a3 = (uint32_t)a3;
            }
        } else {
            v4 = 8;
        }
        if ((uint32_t)v4 != (uint32_t)a3) {
            return 0;
        }
    }
    v5 = a1->f0x0_64;
    v6 = *(uint64_u *)(v5 + 200);
    if (v6 != (uint64_t)sub_145ed9ee0) {
        if (v6 != (uint64_t)sub_145ed9f30) {
            v5 = ((fn_t)v6)(a1, a2);
            if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
                return 1;
            }
            v5 = a1->f0x0_64;
        } else {
            v7 = a1->f0x18_32;
            v8 = *(float_u *)a2;
            v9 = (uint32_t)(uint64_t)&a1->f0x18_32;
            v10 = as_f32(((v7 ^ v9) & 0xffffff00) | ((uint8_t)v7 ^ (v9 & 0xf8)));
            v11 = f32_unordered(v8, v10);
            if (!f32_lessgreater(v8, v10) && !v11) {
                return 1;
            }
        }
    } else if (((uint64_t)&a1->f0x18_32 ^ a1->f0x18_64) == *(uint64_u *)a2) {
        return 1;
    }
    *(uint8_t *)a4 = 1;
    ((fn_t)*(uint64_u *)(v5 + 16))(  &v5);
    return 1;
}
