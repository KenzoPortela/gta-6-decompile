#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a7dd30.h"

int8_t sub_143a7dd30(uint64_t a1, uint64_t a2, void *a3, float a4)
{
    struct s_143a7dd30_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = *(ptr_u *)a3;
    v2 = 1;
    v3 = v1->f0x180_32 + 1;
    v1->f0x180_32 = v3;
    if (v3 <= 1023 && !(a4 > v1->f0xe4_f32)) {
        v2 = 0;
    }
    return v2;
}
