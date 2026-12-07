#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a0750.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"

int8_t sub_1420a0750(uint32_t a1, struct s_1420a0750_1 *a2)
{
    struct s_1420a0750_32 *v1;

    v1 = (struct s_1420a0750_32 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a1);
    if (v1 != NULL) {
        a2->f0x0_64 = v1->f0x8_64;
        a2->f0x8_32 = v1->f0x10_32;
        a2->f0xc_32 = v1->f0x18_32;
        a2->f0x10_64 = v1->f0x20_64;
        a2->f0x18_64 = v1->f0x28_64;
        a2->f0x20_32 = v1->f0x14_32;
    }
    return v1 != NULL;
}
