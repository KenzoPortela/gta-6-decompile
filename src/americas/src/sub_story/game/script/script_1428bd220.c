#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428bd220.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"

void sub_1428bd220(struct s_1428bd220_0 *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2;

    a1->f0x38_32 = a2;
    a1->f0x3c_16 = 0;
    if (a3 != NULL) {
        v1 = (uint32_t)strlen(a3);
        v2 = v1 < 255 ? (int64_t)(int32_t)v1 : 255;
        memcpy((void *)a1 + 62, a3, v2);
        *(uint8_t *)((void *)a1 + v2 + 62) = 0;
        a1->f0x3c_16 = v2;
    }
    a1->f0x140_32 = 0;
    a1->f0x8_32 = 1;
    a1->f0x13e_8 = a4;
    return;
}
