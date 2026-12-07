#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145caaf70.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe630.h"
#include "americas/src/sub_story/game/audio/audio_1417b5120.h"
#include "americas/src/sub_story/game/vfx/vfx_141af35b0.h"
#include "americas/src/sub_story/game/audio/audio_142457920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b310.h"

void class_1461d8660::vf4(struct s_145caaf70_1 *a2)
{
    struct s_145caaf70_32 *v1;
    uint32_t v2, v4;
    struct s_144dd3550_0 *v3;
    struct s_144dd3550_0 *v5;
    struct s_14591b310_1 *v6;
    v256_t v7, v8, v9, v11, v13;
    void *v10;
    int32_t v12;
    struct s_140e810f0_0 *v14;
    uint64_t v15;
    uint32_t local_20c;
    uint8_t local_208[196];
    uint8_t local_144[20];
    uint8_t local_130[72];
    uint8_t local_e8[16];
    uint8_t local_d8[168];

    if ((uint8_t)sub_144dd33e0(((void *)(a2->f0x0_64)), ((struct s_144dd3390_0 *)(a2->f0x8_64)), 62, 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_145caaf70_32 *)a2->f0x0_64;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
    v2 = v1->f0x5_32;
    v3 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(((void *)(v2)), &local_20c);
    *(uint64_u *)&local_208[80] = ((uint64_u)(sub_144dd3550(v3, local_20c, 17)));
    v4 = v1->f0x9_32;
    v5 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(((void *)(v4)), &local_20c);
    v6 = (struct s_14591b310_1 *)sub_144dd3550(v5, local_20c, 19);
    if (v6 != NULL) {
        sub_14591b310(((struct s_1402246e0_0 *)(local_208)), v6);
    }
    v7 = *(v256_u *)local_208;
    v8 = *(v256_u *)&local_208[32];
    v9 = *(v256_u *)&local_208[64];
    v10 = ((char *)((void *)this)) + 32;
    *(v256_u *)(((char *)((void *)this)) + 128) = *(v256_u *)&local_208[96];
    *(v256_u *)(((char *)((void *)this)) + 96) = v9;
    *(v256_u *)(((char *)((void *)this)) + 64) = v8;
    *(v256_u *)v10 = v7;
    this->f0xa0_8 = *(uint8_t *)&local_208[128];
    this->f0xa4_32 = *(uint32_u *)&local_208[132];
    v11 = *(v256_u *)&local_208[164];
    *(v256_u *)(((char *)((void *)this)) + 168) = *(v256_u *)&local_208[136];
    *(v256_u *)(((char *)((void *)this)) + 196) = v11;
    if ((void *)v10 != local_208) {
        v12 = *(uint32_u *)&local_144[16];
        this->f0xf4_32 = v12;
        if (v12 != 0) {
            memcpy(((char *)((void *)this)) + 228, local_144, (int64_t)v12 << 2);
        }
    }
    sub_141af35b0(((struct s_140123730_33 *)(((char *)((void *)this)) + 248)), ((struct s_140040120_33 *)(local_130)));
    v13 = *(v256_u *)&local_130[40];
    *(v256_u *)(((char *)((void *)this)) + 264) = *(v256_u *)&local_130[16];
    *(v256_u *)(((char *)((void *)this)) + 288) = v13;
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)this)) + 320)), ((struct s_140008d40_0 *)(local_e8)));
    memcpy(((char *)((void *)this)) + 336, local_d8, 157);
    v14 = (struct s_140e810f0_0 *)sub_140fbe630(((void *)(this->f0x8_64)));
    if (v14 != NULL) {
        sub_1403da4b0(v14, ((struct s_140322280_0 *)(((char *)((void *)this)) + 496)), ((struct s_141799f00_1 *)(v10)));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
    if (*(uint16_u *)&local_130[10] != 0) {
        v15 = *(uint64_u *)local_130;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    return;
}
