#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409ac710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160e0.h"
#include "americas/src/sub_story/game/task/ai_145073c20.h"

int32_t sub_1409ac710(void)
{
    struct s_1409ac740_0 *v1;

    v1 = (struct s_1409ac740_0 *)sub_145073c20();
    if (v1 == NULL) {
        return 0;
    }
    return sub_1409ac740(v1, 2);
}

int8_t sub_1409ac740(struct s_1409ac740_0 *a1, uint32_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0xd6_8 == 1), 0)) {
        v1 = (a1->f0x98_32 == a2) | (a1->f0xa8_32 == a2);
    } else {
        v1 = 1;
        if (__builtin_expect(!!(a1->f0xa4_32 == a2 || a1->f0xa8_32 == a2), 0)) {
            return v1;
        }
        if (__builtin_expect(!!(a1->f0xeb_8 != 0 || a1->f0xec_8 != 0 || a1->f0xed_8 == 1), 0)) {
            v1 = a1->f0x98_32 == a2;
        } else {
            v1 = 0;
        }
    }
    return v1;
}
