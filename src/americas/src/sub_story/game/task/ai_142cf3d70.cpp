#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf3d70.h"
#include "americas/src/sub_story/game/network/network_14078d040.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int32_t class_14634d450::sub_142cf3d70()
{
    uint64_t rbx;
    uint32_t v1, v4;
    void *v2;
    float v3;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (this->f0x38_32 != 0) {
        v2 = (void *)this->f0x28_64;
        if (v2 != NULL) {
            v3 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2));
            if (!(0.0f >= v3)) {
                v4 = f32_to_i64_trunc(v3 * 1000.0f);
                v1 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144dc06c0(this->f0x38_32) > v4);
            }
        }
    }
    return v1;
}
