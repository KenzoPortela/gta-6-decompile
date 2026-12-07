#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436fd060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143061c00.h"
#include "americas/src/sub_story/game/vfx/vfx_1432ea960.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

struct s_140008d40_0 *class_1464d0b70::vf109(struct s_140008d40_0 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1401d89d0_1 *v3;
    struct s_143061c00_0 *v4;
    void *v5;
    int64_t v6;
    struct s_1436fd060_32 *v7;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[16];

    this->vt->vf108(this, &local_34);
    if (local_34 == 0) {
        ((struct class_146488ca0 *)(this))->sub_1401af710(&local_38, a3);
        v1 = local_38;
        local_34 = v1;
        if (v1 == 0) goto L_1436fd11c;
    }
    v2 = ((uint64_t)(sub_140a31b90(((struct s_1400016d0_33 *)(*(uint64_u *)a3)))));
    if (v2 != 0) {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            v4 = (struct s_143061c00_0 *)sub_1401d89d0(((struct s_1401eb240_34 *)(v2 + 128)), v3);
            if (v4 != NULL) {
                local_38 = 0;
                if ((uint8_t)sub_143061c00(v4, &local_38) != 0) {
                    sub_14059ed00(((struct s_140026270_2 *)(local_30)), local_38);
                    v5 = (void *)sub_14059ee90(local_34, 1, local_30);
                    v6 = (uint32_t)strlen(v5);
                    sub_1401bd1f0(a2, v5, v6);
                    return a2;
                }
            }
        }
    }
L_1436fd11c:
    v7 = (struct s_1436fd060_32 *)sub_1450735b0(this->f0xf0_64, ((struct s_140100bd0_0 *)(this->f0x1e0_64)));
    if (v7 == NULL) {
        v5 = NULL;
        v6 = 0;
        sub_1401bd1f0(a2, v5, v6);
        return a2;
    }
    if ((int8_t)v7->f0x2f_8 < 0) {
        *(uint128_u *)a2 = *(uint128_u *)&v7->f0x20_64;
        return a2;
    }
    v5 = (void *)v7->f0x20_64;
    v6 = v7->f0x28_16;
    sub_1401bd1f0(a2, v5, v6);
    return a2;
}
