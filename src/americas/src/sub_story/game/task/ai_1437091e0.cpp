#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1437091e0.h"
#include "americas/src/sub_story/game/task/ai_143709170.h"

int32_t class_1464fffb0::vf11(uint64_t a2, struct s_1437091e0_2 *a3)
{
    int32_t v1;
    int8_t v2;

    if (__builtin_expect(!!(a3->f0x2b58_32 != 1), 1)) {
        return 0;
    }
    v1 = a3->f0xb21a_8;
    if (v1 >= (int8_t)this->f0x20_8) {
        v2 = this->f0x21_8;
        if (v2 == -1) {
            return 1;
        }
        return v1 < v2;
    }
    return 0;
}
