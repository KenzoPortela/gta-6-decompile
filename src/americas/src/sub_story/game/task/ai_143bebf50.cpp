#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bebf50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/network/network_141bffd90.h"
#include "americas/src/sub_story/game/network/network_142bea720.h"
#include "americas/src/sub_story/game/task/ai_143bec080.h"
#include "americas/src/sub_story/game/streaming/streaming_1440ce5a0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/audio/audio_145de4ab0.h"

void class_14633f040::vf3(struct s_14000a5e0_0 *a2)
{
    struct s_143bebf50_32 *v1;
    uint128_t v2;
    uint32_t v3;
    struct s_143bebf50_33 *v4;
    uint64_t v5;
    void *v6;
    struct s_141bffd90_0 *v7;
    struct s_141bffd90_0 *v8;
    uint128_t local_38;

    v1 = (struct s_143bebf50_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    if (this->f0x20_8 != 1) {
        v2 = *(uint128_t *)(((char *)((void *)this)) + 16);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
            return;
        }
        v3 = v1->f0x9c_32;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451a3820)(v3, 28)   == 0) {
            v4 = (struct s_143bebf50_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 34, 0, 1, 5);
            if (v4 == NULL) {
                return;
            }
            v5 = v4->f0x70_64;
            v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
            if (v5 != 0) {
                ((fn_t)v5)(v6);
            }
            if (v6 != NULL) {
                *(uint128_t *)v6 = v2;
                *(ptr_u *)(((char *)(v6)) + 16) = v1;
            }
            v4->f0x60_64 = (uint64_t)sub_143bec080;
            v4->f0x68_64 = (uint64_t)sub_1403a85f0;
            v4->f0x70_64 = (uint64_t)sub_140004380;
        } else {
            v7 = (struct s_141bffd90_0 *)sub_140a0aa60(v3);
            local_38 = v2;
            sub_1440ce5a0(v7, &local_38);
        }
    } else {
        v8 = (struct s_141bffd90_0 *)((void * (*)(FD_ANYARGS))sub_140a0aa60)(v1->f0x9c_32, 28);
        if (v8 != NULL) {
            sub_145de4ab0(v8); return;
        }
    }
    return;
}
