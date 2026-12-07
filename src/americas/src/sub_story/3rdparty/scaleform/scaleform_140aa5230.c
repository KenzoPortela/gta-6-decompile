#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5230.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14380cad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

void sub_140aa5230(struct s_140aa5230_0 *a1)
{
    int32_t v1;
    uint32_t v2, v4;
    void *v3;
    struct s_140aa52d0_0 *v5;

    v1 = a1->f0x24_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = (void *)sub_144f2e340(a1->f0x28_64, v2);
            VCALL(v3, 3)(v3);
            v4 = v2 + 1;
            v2 = v4;
        } while ((uint32_t)v1 != v2);
    }
    v5 = (struct s_140aa52d0_0 *)sub_140aa52a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0x19e3df2e);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_140aa52d0(v5); return;
    }
    return;
}

uint64_t sub_140aa52a0(uint32_t a1, uint32_t a2)
{
    struct s_140252c30_0 *v1;

    v1 = (struct s_140252c30_0 *)sub_145049640(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140252c30(v1, a2);
}

void sub_140aa52d0(struct s_140aa52d0_0 *a1)
{
    uint64_t v1, v2, v11;
    uint32_t v3;
    struct s_140aa52d0_35 *v4;
    struct s_14380cad0_3 *v5;
    struct s_140aa52d0_36 *v6;
    struct s_140aa52d0_37 *v7;
    struct s_140aa52d0_38 *v8;
    int16_t v9;
    struct s_144e2b9f0_2 *v10;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x10_64 + 8;
    v2 = *(uint64_u *)v1 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(*(uint8_t *)(v2 + 48) != 2), 1)) {
        return;
    }
    v3 = *(uint32_u *)(v2 + 156);
    if (sub_144e98ae0(*(uint64_u *)(*(uint64_u *)(sub_144e25990(v3) + 24) + 368)) != 0) {
        return;
    }
    v4 = (struct s_140aa52d0_35 *)sub_144e25990(v3);
    v5 = (struct s_14380cad0_3 *)sub_144db7a10(v3);
    *(uint128_t *)local_88 = 0;
    if (__builtin_expect(!!(a1->f0x1c_32 != 0), 0)) {
        v6 = (struct s_140aa52d0_36 *)a1->f0x20_64;
        do {
            v7 = (struct s_140aa52d0_37 *)sub_144e258f0(*(uint64_u *)v1 & 0xfffffffffffffff0);
            v8 = (struct s_140aa52d0_38 *)v7->f0x170_64;
            if (v8 != NULL) {
                v9 = (uint16_t)sub_144e25cf0(v7, v6->f0x0_32);
                if (v9 == -1 || *(uint16_u *)(v8->f0x180_64 + ((uint64_t)(uint32_t)v9 << 1)) == 0xffff) goto continue_b14;
            }
            local_58 = *(uint128_t *)((void *)a1 + 64);
            local_68 = *(uint128_t *)((void *)a1 + 48);
            sub_14380cad0(v6, local_88, v4, v5, &local_68, &local_58);
        continue_b14:
            v6 = (void *)v6 + 48;
        } while ((uint64_t)v6 != (uint64_t)a1->f0x1c_32 * 48 + a1->f0x20_64);
        v10 = *(ptr_u *)&local_88[8];
        v11 = *(uint32_u *)&local_88[4];
    } else {
        v10 = NULL;
        v11 = 0;
    }
    sub_144e2a370(v4->f0x18_64, 1, v10, v11, 1);
    if (v5 != NULL) {
        sub_144e40a00(v5, &local_78);
        *(uint128_t *)((void *)a1 + 48) = local_78;
        sub_144fe4920(v5, &local_78);
        *(uint128_t *)((void *)a1 + 64) = local_78;
    }
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    return;
}
