#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f67d60.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"

int8_t class_14618c2a0::vf15()
{
    struct s_141f67d60_32 *v1;
    void *v2;

    v1 = (struct s_141f67d60_32 *)this->f0x20_64;
    if (v1 == NULL) {
        this->f0x1c_32 = 0;
        return 1;
    }
    for (;;) {
        v2 = (void *)v1->f0x8_64;
        if (v2 != NULL) {
            VCALL(v2, 19)(v2);
        }
        v1 = (struct s_141f67d60_32 *)v1->f0x10_64;
        if (v1 == NULL) break;
    }
    this->f0x1c_32 = 0;
    return 1;
}
