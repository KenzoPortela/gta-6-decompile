#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4190.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"

int32_t sub_1458e4190(struct class_14652e0f0 *a1)
{
    uint64_t rsi;
    struct s_1458e4190_32 *v1;
    uint32_t v2;
    struct s_1458e4190_33 *v3;
    float v4;

    v1 = (struct s_1458e4190_32 *)sub_14151de00(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if ((v1->f0x10_8 & 2) != 0 || a1->f0x68_32 == 0) {
        return v2;
    }
    v3 = (struct s_1458e4190_33 *)a1->f0x20_64;
    if (v3 != NULL && (a1->f0xca_8 & 1) == 0) {
        if ((v3->f0xd0_32 & 0x7ff) != 114) {
            v4 = a1->f0xd4_f32 * 1000.0f;
            if (v4 > (float)(int64_t)(uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1)) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}
