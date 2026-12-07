#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4e100.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/network/network_143e21f10.h"
#include "americas/src/sub_story/game/network/network_144064ab0.h"

uint64_t class_14655a290__vf35_off1(struct s_143e4e100_0 *a1, uint64_t a2, struct s_143e4e100_2 *a3)
{
    struct s_143e4e100_32 *v1;
    void *v2, *v5;
    struct s_143e4e100_33 *v3, *v4;

    v1 = (struct s_143e4e100_32 *)a3->f0x8_64;
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_143e4e100_33 *)VCALL(v2, 1)(v2, *(uint32_u *)&g_1498d4b14);
    if (v3 != NULL) {
        v4 = (struct s_143e4e100_33 *)v3->f0x0_64;
        return sub_144064ee0(a3, a1->f0x8_64, (int8_t)v3->f0xf_8 < 0 ? (uint64_t)v3 : (v4 != NULL ? (uint64_t)v4 : (uint64_t)&g_14678d1bb));
    }
    v1 = (struct s_143e4e100_32 *)a3->f0x8_64;
    v5 = (void *)v1->f0x0_64;
    if (v5 != NULL) {
        v1 = (struct s_143e4e100_32 *)VCALL(v5, 1)(v5, *(uint32_u *)&g_1498d4ab8);
        if (v1 != NULL) {
            return sub_144065280(a3->f0x8_64, a1->f0x8_64, (int64_t)*(int32_u *)v1);
        }
    }
    return (uint64_t)v1;
}
