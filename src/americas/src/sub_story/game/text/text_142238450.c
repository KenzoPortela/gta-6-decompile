#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142238450.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/text/text_1422383b0.h"
#include "americas/src/sub_story/game/text/text_142238600.h"

void sub_142238450(struct s_142238450_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_142238450_32 *v4;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)((void *)a1 + v3);
        if (v4 == NULL) goto continue_b5;
        if ((uint8_t)sub_142238600(v4->f0xbd8_32) != 0) {
            v4->f0xbd8_32 = 0;
        }
    continue_b5:
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}
