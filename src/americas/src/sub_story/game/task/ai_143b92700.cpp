#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b92700.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_143b92680.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"

int32_t class_14652f0a0::vf18()
{
    uint64_t rsi;
    struct s_143b92700_32 *v1;
    struct s_1453d8250_0 *v2;
    uint32_t v3;

    if (this->f0x60_8 != 1) {
        return 0;
    }
    v1 = (struct s_143b92700_32 *)this->f0xf8_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_1453d8250_0 *)sub_144eda820(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (rsi & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_1453d8250(v2, 0, 0, 1) != 0) {
                return v3;
            }
        }
    }
    return 0;
}
