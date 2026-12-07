#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bea760.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/script/script_1416a71b0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void *class_146340320::vf3(void *a2, void *a3)
{
    uint32_t v1;
    void *v2, *v6;
    struct s_143bea760_32 *v3;
    uint64_t v4;
    struct class_146600350 *v5;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v2 = ((char *)(a3)) + 8;
    v3 = (struct s_143bea760_32 *)this->f0x10_64;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    for (;;) {
        v5 = (struct class_146600350 *)v3->f0x0_64;
        if (v5 == NULL) break;
        if ((uint8_t)sub_14519fae0(v5, ((struct s_1400704c0_1 *)(v2))) != 0) break;
        if (v4 == 24) {
            *(uint32_u *)a2 = 0;
            return a2;
        }
        v3 = ((struct s_143bea760_32 *)(((char *)((void *)v3)) + 24));
        v4 = v4 - 24;
    }
    v6 = (void *)v3->f0x8_64;
    if (v6 == NULL) {
        *(uint32_u *)a2 = v3->f0x10_32;
        return a2;
    }
    VCALL(v6, 3)(v6);
    return a2;
}
