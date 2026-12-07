#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383bfb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"

uint64_t sub_14383bfb0(void *a1, struct s_14383bfb0_1 *a2)
{
    struct s_1439a7a00_0 *v1;
    struct s_14383bfb0_32 *v2;
    uint64_t v3, v4;
    uint8_t local_20[5];

    v1 = (struct s_1439a7a00_0 *)sub_1407ba8d0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = *(ptr_u *)a1;
        sub_1439a7a60(v1, local_20, v2->f0x9c_32);
        v3 = sub_140006170(*(uint32_u *)local_20);
        if ((uint8_t)v3 == 0) {
            v1 = (struct s_1439a7a00_0 *)v3;
        } else {
            v4 = sub_14383c020(*(uint8_t *)&local_20[4]);
            if ((uint8_t)v4 == 0) {
                v1 = (struct s_1439a7a00_0 *)v4;
            } else {
                v1 = (struct s_1439a7a00_0 *)sub_1439a7a00(v1, v2);
            }
        }
    }
    return (uint64_t)v1;
}

int8_t sub_14383c020(uint8_t a1)
{
    return ((a1 != 1) | *(uint8_t *)&g_14a94b718) & 1;
}
