#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c96df0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"

void *sub_140c96df0(struct s_140c96df0_0 *a1, uint64_t a2)
{
    uint64_t v1, v6, v7, v13;
    uint32_t v2, v14;
    struct s_140c96df0_32 *v3;
    int32_t v4, v10;
    struct s_144e25a70_0 *v5;
    uint8_t v8;
    int64_t v9;
    void *v11;
    struct s_140c96df0_33 *v12;
    uint8_t local_70[40];
    uint64_t local_48;

    if ((uint8_t)sub_140038aa0(a2) == 0) {
        return NULL;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    *(uint64_u *)&local_70[16] = v1;
    v3 = (struct s_140c96df0_32 *)sub_144e25990(v2);
    v4 = a1->f0x24_32;
    if (v4 < 1) {
        return NULL;
    }
    v5 = (struct s_144e25a70_0 *)v3->f0x18_64;
    v6 = a2 & 0xffffffffffff;
    *(uint64_u *)&local_70[32] = v6;
    *(uint64_u *)&local_70[24] = v6;
    *(uint64_u *)&local_70[8] = v6;
    v7 = 0;
    v8 = 48;
    v9 = 0;
    v10 = v4;
    do {
        v11 = (void *)(a1->f0x30_64 + v7);
        v12 = *(ptr_u *)(v11 + 8);
        if ((v12->f0x18_8 & 1) != 0 || (*(uint32_u *)(v11 + 88) & 0x40000) != 0) goto continue_b12;
        ((uint64_t (*)(FD_ANYARGS))sub_144e25ab0)(v5, &local_48, v12->f0x30_32, 0);
        v13 = local_48;
        if ((v8 > 63 ? v13 : v13 & (shl64(1, v8) - 1)) == *(uint64_u *)&local_70[32]) {
            return v11;
        }
        v14 = (uint32_t)sub_144ec0390(*(uint32_u *)(v11 + 96));
        if (v14 != -1) {
            sub_144e25ab0(v5, local_70, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_70[16] + 32) + 248) + ((uint64_t)v14 << 1)));
            if ((*(uint64_u *)local_70 & 0xffffffffffff) == *(uint64_u *)&local_70[8]) {
                return v11;
            }
        }
        sub_144e25ab0(v5, local_70, *(uint32_u *)(v11 + 104));
        v8 = 48;
        if ((*(uint64_u *)local_70 & 0xffffffffffff) != *(uint64_u *)&local_70[24]) {
            v10 = a1->f0x24_32;
            goto continue_b12;
        }
        return v11;
    continue_b12:
        v9 = v9 + 1;
        v7 = v7 + 192;
    } while (v9 < v10);
    return NULL;
}
