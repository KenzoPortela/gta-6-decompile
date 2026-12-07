#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2db90.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"

int32_t class_1464e6030::vf131(struct s_1436a06c0_1 *a2, uint64_t a3)
{
    uint64_t rdi;
    struct s_14501bb20_0 *v1;

    v1 = (struct s_14501bb20_0 *)a2->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14501bb20(v1, 0, (a3 & 0xffffffffffffff00) | 1) != 0 && a2->f0x58_64 != 0) {
            return 0;
        }
        rdi = 0;
    }
    return (rdi & 0xffffffffffffff00) | ((this->f0xe3_8 & 4) >> 2);
}
