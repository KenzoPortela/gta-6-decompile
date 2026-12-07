#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e86990.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722a60.h"
#include "americas/src/sub_story/game/frontend/frontend_143e26d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145a63eb0.h"

void class_1466976a0::vf4()
{
    uint16_t v1, v3;
    uint64_t v2, v4;
    struct s_143e26d40_0 *v5;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        sub_145a63f10(((struct class_1466975c0 *)(this))); return;
    }
    v2 = 8;
    v3 = v1;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140123730_33 *)(*(ptr_u *)(this->f0x10_64 + v2)));
        if (v5 != NULL) {
            sub_143e26d40(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
            v3 = this->f0x18_16;
        }
        v4 = v4 + 1;
        v2 = v2 + 16;
        if (v4 >= v3) break;
    }
    sub_145a63f10(((struct class_1466975c0 *)(this))); return;
}
