#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451dd10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"

int8_t class_146625de0::vf8()
{
    struct s_14451dd10_32 *v1;
    void *v2;
    uint8_t v3;

    v1 = (struct s_14451dd10_32 *)this->f0x18_64;
    v2 = (void *)(*(uint64_u *)&g_14ab73228 + 352);
    v3 = v1->f0x14_8;
    if ((v1->f0x1_32 & 3) != 1) {
        sub_14451dd60(v2, v3);
    } else {
        sub_14451dd50(v2, v3);
    }
    return 1;
}

void sub_14451dd50(void *a1, int32_t a2)
{
    if (a2 <= 27) {
        *(uint8_t *)(((char *)(a1)) + (uint32_t)a2 + 9346) = 0;
    }
    return;
}

void sub_14451dd60(void *a1, int32_t a2)
{
    if (a2 <= 27) {
        *(uint8_t *)(((char *)(a1)) + (uint32_t)a2 + 9346) = 1;
    }
    return;
}
