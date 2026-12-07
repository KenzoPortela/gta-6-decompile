#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333ccf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/system/system_14047cb80.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/peds/peds_141933960.h"
#include "americas/src/sub_story/game/streaming/streaming_14333cc90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_1463f93a0::vf9(void *a2, uint64_t a3)
{
    uint32_t v1, v2, v6, v7, v9;
    uint64_t v3;
    struct s_14333ccf0_32 *v4;
    struct s_14333ccf0_34 *v5;
    struct s_14333ccf0_35 *v8;
    struct s_1404c8390_0 *v10;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(uint32_u *)&g_149251580;
    local_50 = a3;
    if (v1 != 0) {
        v2 = this->f0x8_32;
        v3 = 0;
        do {
            if (v3 > 9) goto continue_b9;
            v4 = ((struct s_140001440_32 *)(*(ptr_u *)(g_149251530 + (v3 << 3))));
            if (((v4 == a2) | (v4 == NULL)) != 0) goto continue_b9;
            v5 = ((struct s_140201750_32 *)(*(ptr_u *)(((char *)(sub_144fa4a90(v4->f0x9c_32))) + 24)));
            v6 = v5->f0x114_32;
            if (v6 == 0) goto continue_b9;
            v7 = 0;
            do {
                v8 = (struct s_14333ccf0_35 *)sub_14047cb80(v5, v7);
                if (v8 != NULL && v8->f0x8_32 == v2) {
                    return 0;
                }
                v9 = v7 + 1;
                v7 = v9;
            } while (v6 != v7);
        continue_b9:
            v3 = v3 + 1;
        } while (v3 != v1);
    }
    v10 = (struct s_1404c8390_0 *)local_50;
    local_44 = 0;
    local_48 = 0;
    sub_1404c8390(v10, &local_44, &local_48);
    return as_f32(local_48) + -0.2f > as_f32(local_44);
}
