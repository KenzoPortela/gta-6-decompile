#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c59290.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"

int32_t class_146537e10::vf94()
{
    float v1, v3, v6, v7;
    uint32_t v2, v5, v8;
    bool v4;
    uint8_t local_20[16];

    sub_140e76d90(((struct class_1466d7820 *)(this)), ((struct s_14055a920_0 *)(local_20)));
    v1 = *(float_u *)local_20;
    v2 = *(uint32_u *)&local_20[12];
    v3 = this->f0x128_f32;
    v4 = f32_unordered(v1, v3);
    if (!f32_lessgreater(v1, v3) && !v4 && v2 == this->f0x134_32) {
        v5 = *(uint32_u *)&local_20[8];
        if (v5 == this->f0x130_32) {
            v6 = *(float_u *)&local_20[4];
            v7 = this->f0x12c_f32;
            if (f32_lessgreater(v6, v7)) {
                v8 = v5;
                goto L_b8;
            }
            if (!f32_unordered(v6, v7)) {
                return v2;
            }
            v8 = v5;
            goto L_b8;
        }
    }
    v6 = *(float_u *)&local_20[4];
    v8 = *(uint32_u *)&local_20[8];
L_b8:
    this->f0x128_f32 = v1;
    this->f0x12c_f32 = v6;
    this->f0x134_32 = v2;
    this->f0x130_32 = v8;
    return v2;
}
