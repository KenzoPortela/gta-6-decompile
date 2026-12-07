#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143613440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1407b74a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b7730.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bb060.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87530.h"
#include "americas/src/sub_story/game/camera/camera_142038980.h"
#include "americas/src/sub_story/game/frontend/frontend_143613370.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int8_t class_1464765b0::vf5()
{
    struct s_143613440_32 *v1;
    struct s_143613440_33 *v2;
    void *v3, *v9;
    struct s_1407b7730_0 *v4;
    uint32_t v5;
    uint128_t v6, v7, v8, v10;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[48];

    v1 = (struct s_143613440_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143613440_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x1d85_8 & 1) != 0 || v2->f0x76c_32 != 0) {
        v3 = ((char *)((void *)v2)) + 1840;
        *(v256_u *)(((char *)((void *)this)) + 32) = *(v256_u *)(((char *)((void *)v2)) + 7568);
        v4 = (struct s_1407b7730_0 *)sub_142038980(this, v1, v3);
        *(uint64_u *)local_78 = 0x7f8000007f800000;
        *(uint64_u *)&local_78[8] = 0x7f8000007f800000;
        *(uint64_u *)&local_78[16] = 0x7f8000007f800000;
        *(uint64_u *)&local_78[24] = 0x7f8000007f800000;
        *(uint32_u *)&local_78[32] = 0x7f7fffff;
        v5 = v1->f0x9c_32;
        local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_1407b75e0(local_78, &local_98, v5);
        ((void (*)(FD_ANYARGS))sub_140b87700)(v5,   &v6);
        *(uint32_u *)&local_78[32] = v6;
        *(v256_u *)(((char *)((void *)v2)) + 4288) = *(v256_u *)local_78;
        *(v256_u *)(((char *)((void *)v2)) + 4304) = *(v256_u *)&local_78[16];
        sub_140b87880(this, &local_88, local_78, v1);
        *(uint128_t *)&local_78[16] = local_88;
        v7 = *(uint128_u *)local_78;
        v8 = *(uint128_u *)&local_78[16];
        v9 = ((char *)((void *)v2)) + 5392;
        *(uint128_u *)v9 = *(uint128_u *)&local_78[16];
        v10 = *(uint128_u *)&local_78[32];
        *(uint128_u *)(((char *)((void *)v2)) + 5376) = v7;
        *(uint128_u *)v9 = v8;
        *(uint128_u *)(((char *)((void *)v2)) + 5408) = v10;
        if ((uint8_t)sub_1407bb060(this, 0, v4, v3) != 0) {
            memcpy(((char *)((void *)v2)) + 4880, ((char *)((void *)v2)) + 4336, 496);
        }
        sub_1407bb060(this, 2, v4, v3);
        sub_1407bb060(this, 3, v4, v3);
        sub_1407bb060(this, 4, v4, v3);
        local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 5920);
        sub_140b87530(this, v1, v4, &local_a8);
        return 1;
    }
    return 0;
}
