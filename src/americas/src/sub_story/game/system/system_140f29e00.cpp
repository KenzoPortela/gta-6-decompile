#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f29e00.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"

int8_t class_1461d87f0::vf7()
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 38)(v1);
        if (this->f0x34_8 != 0 || this->f0x35_8 == 0) {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b15f98 + 64))(*(uint64_u *)&g_1485702c0, this, v2);
            this->f0x35_8 = 1;
            return 1;
        }
    }
    return 0;
}
