#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14095c970.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a4a0.h"

void sub_14095c970(struct s_14095c970_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x38_32;
    if (v1 == *(uint32_u *)&g_1498f78f0) {
        if (a1->f0x18_64 == *(uint64_u *)&g_1498f78d0) {
            if (a1->f0x10_64 == *(uint64_u *)&g_1498f78c8) {
                if (a1->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
                    return;
                }
            }
        }
    }
    if (a1->f0x48_64 != 0) {
        return;
    }
    a1->f0x48_64 = sub_14095c9d0(v1, a1->f0x60_64);
    return;
}

uint64_t sub_14095c9d0(uint32_t a1, struct s_14095c9d0_1 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        a2 = (struct s_14095c9d0_1 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a1);
        if (a2 == NULL) {
            return 0;
        }
    }
    v1 = a2->f0x10_32;
    if ((uint8_t)sub_1408f9e50(v1) == 0) {
        return 0;
    }
    return sub_14333a4a0(v1);
}
