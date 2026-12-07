#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142043930.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/task/ai_142cf7b80.h"

uint64_t sub_142043930(uint32_t a1)
{
    struct s_142043930_32 *v1;

    v1 = (struct s_142043930_32 *)sub_140548400(a1);
    if (v1 != NULL) {
        return sub_142cf7c40(v1->f0x14_32, v1->f0x58_32);
    }
    return 0;
}
