#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140072cf0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/scene/scene_141fe1190.h"
#include "americas/src/sub_story/game/camera/camera_142e48c80.h"
#include "americas/src/sub_story/game/camera/camera_142e48c90.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int8_t sub_140072cf0(struct s_140072cf0_0 *a1, void *a2)
{
    struct s_140072cf0_32 *v1;
    struct s_140072cf0_33 *v2;
    struct s_14122ab10_0 *v3;
    uint64_t v4, v5, v7, v8;
    uint128_t v6, v9;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (struct s_140072cf0_32 *)sub_144e4c850(a1->f0x58_32, a1->f0x84_8);
    if (v1 == NULL) {
        if (a1->f0x8_64 == 0) goto L_140072e30;
        v2 = (struct s_140072cf0_33 *)a1->f0x8_64;
    } else {
        v2 = (struct s_140072cf0_33 *)v1->f0x10_64;
    }
    v3 = (struct s_14122ab10_0 *)v2->f0x20_64;
    if (v3 != NULL) {
        v4 = *(uint32_u *)&g_14999ae44;
        local_98 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v5 = sub_144e8f430((void *)a1 + 16, v4);
        if (v5 == 0) {
            v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            local_98 = *(uint128_t *)(v5 + 16);
            v6 = local_98;
        }
        if ((v_fcmp_une32x4(v6, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            local_98 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            sub_141fe1190(v3, &local_98);
            v6 = local_98;
            if ((v_fcmp_une32x4(v6, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if ((int8_t)a1->f0x51_8 < 0) {
                    return 0;
                }
                *(ptr_u *)local_68 = local_88;
                *(ptr_u *)local_88 = a1;
                *(ptr_u *)&local_68[8] = (void *)sub_142e48c80;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                v7 = (uint64_t)sub_140004380;
                v8 = (uint64_t)local_68;
                goto L_b14;
            }
            v9 = local_98;
            *(ptr_u *)local_68 = local_88;
            *(ptr_u *)&local_68[8] = (void *)sub_142e48c90;
            *(ptr_u *)local_88 = a1;
            *(ptr_u *)&local_68[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            *(uint128_t *)&local_88[16] = v9;
            ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_68,   &v5);
        }
        if ((v_fcmp_une32x4(v6, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        *(uint128_t *)a2 = local_98;
        return 1;
    }
L_140072e30:
    if ((int8_t)a1->f0x51_8 < 0) {
        return 0;
    }
    *(ptr_u *)local_68 = local_88;
    *(ptr_u *)local_88 = a1;
    *(ptr_u *)&local_68[8] = (void *)sub_142e48c80;
    *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
    v7 = (uint64_t)sub_140004380;
    v8 = (uint64_t)local_68;
L_b14:
    *(uint64_u *)(v8 + 24) = v7;
    sub_1402e5b80(4, v8);
    return 0;
}
