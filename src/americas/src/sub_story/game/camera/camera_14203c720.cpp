#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203c720.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1405b62e0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6560.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd9a10.h"
#include "americas/src/sub_story/game/script/script_1436489b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int8_t class_14647d4b0::vf1(struct s_140150d50_32 *a2, uint64_t a3)
{
    struct s_14203c720_33 *v1;
    struct s_14203c720_34 *v2;
    uint64_t v3;
    struct s_14203c720_35 *v4;
    struct s_14203c720_32 *v5;
    void *v6;
    uint8_t local_51;
    uint8_t local_50[24];
    uint8_t local_38[32];

    sub_1402106a0(((char *)((void *)this)) + 16, ((void *)(a3)));
    if (__builtin_expect(!!(this->f0xc_8 == 1), 0)) {
        v1 = (struct s_14203c720_33 *)sub_144f96a30(a2->f0x80_64);
        if (v1 == NULL) {
            return 0 & 1;
        }
        v2 = (struct s_14203c720_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return 0 & 1;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x64156488)   == 0) {
            return 0 & 1;
        }
        v3 = sub_1405b6560(v2->f0xd4_32, v2->f0xd8_64);
        if (v3 == 0) {
            return 0 & 1;
        }
        v4 = ((struct s_1401bcff0_0 *)(*(ptr_u *)v3));
        if (v4 == NULL) {
            return 0 & 1;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0xa2e57123)   == 0) {
            return 0 & 1;
        }
        v5 = (struct s_14203c720_32 *)(((char *)(sub_1401bcff0(v4))) + 168);
    } else {
        v5 = (struct s_14203c720_32 *)sub_144f96a30(a2->f0x88_64);
        if (v5 == NULL) {
            return 0 & 1;
        }
    }
    local_51 = 0;
    v6 = (void *)v5->f0x10_64;
    if (v6 == NULL) {
        return 0 & 1;
    }
    *(ptr_u *)local_50 = this;
    *(uint64_u *)&local_50[8] = a3;
    *(ptr_u *)local_38 = local_50;
    *(ptr_u *)&local_38[8] = (void *)sub_1436489b0;
    *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_50[16] = &local_51;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    VCALL(v6, 15)(v6, local_38, sub_140004380, sub_141b7b630);
    return local_51 & 1;
}
