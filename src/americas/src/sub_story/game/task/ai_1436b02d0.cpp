#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436b02d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/text/text_142e8c890.h"
#include "americas/src/sub_story/game/streaming/streaming_143696850.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

int32_t class_1464b9e50::vf50(void *a2)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3;
    struct s_1436b02d0_32 *v4;
    void *v7;

    if (sub_1450718b0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 1) == 0) {
        v1 = 19;
    } else {
        v2 = this->f0x58_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            return 33;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            return 33;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
            return 33;
        }
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6) {
            v1 = 33;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                v1 = 33;
            } else if (*(uint8_t *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 48) != 3) {
                v1 = 33;
            } else {
                v1 = ((uint32_t)(uint8_t)sub_142e8e770(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), ((void *)(*(uint64_u *)a2))) << 5) + 1;
            }
        }
    }
    return v1;
}
