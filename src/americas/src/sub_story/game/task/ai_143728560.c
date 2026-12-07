#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143728560.h"

int8_t class_1464f1cd0__vf11(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_143728560_32 *v1;
    uint8_t v2;

    v1 = (struct s_143728560_32 *)VCALL(a3, 43)(a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x6166_8 != 0;
    }
    return v2;
}
