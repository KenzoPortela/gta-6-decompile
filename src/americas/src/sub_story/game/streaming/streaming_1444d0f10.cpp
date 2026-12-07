#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1444d0f10.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"

void sub_1444d0f10(uint32_t a1, uint32_t a2, uint64_t a3)
{
    struct s_141b15010_0 *v1;
    uint32_t local_44;
    uint8_t local_40[32];

    if (a2 <= 9) {
        if (a3 != 0) {
            v1 = ((struct s_14131c200_0 *)(*(ptr_u *)&g_149e24998));
            if (v1 != NULL) {
                local_44 = a1;
                ((struct class_1466878a0 *)((struct class_1466878a0 *)local_40))->ctor(&local_44);
                *(uint32_u *)&local_40[16] = a2;
                *(ptr_u *)local_40 = (void *)&g_146625130;
                *(uint64_u *)&local_40[24] = a3;
                sub_14583f040(v1, ((struct s_14131c280_1 *)(local_40)));
            }
        }
    }
    return;
}
