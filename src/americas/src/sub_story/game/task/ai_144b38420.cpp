#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b38420.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"

uint64_t class_1466d7cc0::vf140()
{
    uint64_t rax;
    struct s_144b38420_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4;

    v2 = this->f0x68_32 == 0;
    v1 = (struct s_144b38420_32 *)this->f0x20_64;
    if (((v1 == NULL) | v2) != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        v4 = v1->f0xd0_32 & 0x7ff;
        if (v4 == 255) {
            return ((struct class_1465f5630 *)((struct class_1465f5630 *)v1))->vf140();
        }
        v3 = v4;
    }
    return v3;
}
