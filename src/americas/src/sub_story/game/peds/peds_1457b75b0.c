#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b75b0.h"
#include "americas/src/sub_story/game/task/ai_140577cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1450c0890.h"

int8_t sub_1457b75b0(uint32_t a1)
{
    return sub_1457b75c0(a1);
}

int8_t sub_1457b75c0(uint32_t a1)
{
    struct s_1457b75c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1457b75c0_32 *)sub_1450c0890(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x32c_32 != 0;
    }
    return v2;
}
