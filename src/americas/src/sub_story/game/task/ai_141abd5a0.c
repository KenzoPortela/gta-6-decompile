#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141abd5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"

int8_t sub_141abd5a0(uint32_t a1)
{
    if ((uint8_t)sub_141abd5f0(a1) != 0) {
        return 1;
    }
    return sub_141abd5d0(a1);
}

int8_t sub_141abd5d0(uint32_t a1)
{
    struct s_141abd5d0_32 *v1;

    v1 = (struct s_141abd5d0_32 *)sub_141668050(a1);
    if (v1 != NULL) {
        if ((v1->f0x50_8 & 1) != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_141abd5f0(uint32_t a1)
{
    struct s_141abd5f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_141abd5f0_32 *)sub_141668050(a1);
    if (v1 == NULL || (v1->f0x50_8 & 0x18) == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}
