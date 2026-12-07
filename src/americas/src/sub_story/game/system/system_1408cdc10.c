#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408cdc10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4a80.h"
#include "americas/src/sub_story/game/text/text_140343e30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f200.h"
#include "americas/src/sub_story/game/network/network_1420a8f00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144e73670.h"
#include "americas/src/sub_story/game/text/text_145de0b40.h"

uint64_t sub_1408cdc10(void)
{
    return sub_1408cdc40(((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 24))(&g_147455f40));
}

uint64_t sub_1408cdc40(struct s_1408cdc60_0 *a1)
{
    sub_1408cdd20(a1);
    return sub_1408cdc60(a1);
}

uint64_t sub_1408cdc60(struct s_1408cdc60_0 *a1)
{
    struct s_1408cdc60_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1408cdc60_33 *v4;
    int32_t v7;

    sub_14041f250();
    sub_140004b40(&g_14999a0f8);
    if (a1->f0x68_16 == 0) {
        return sub_144d9dab0(&g_14999a0f8);
    }
    v1 = (void *)a1 + 88;
    v2 = 0;
    do {
        v3 = v1->f0x8_64 + (uint64_t)v2 * 24;
        v4 = *(ptr_u *)(v3 + 16);
        if (v4 != NULL) {
            if (v4->f0x8_32 == 1) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
                if (v5 == 1) {
                    VCALL(v4, 1)(v4);
                    v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                    if (v6 == 1) {
                        VCALL(v4, 2)(v4);
                    }
                }
                *(uint128_u *)(v3 + 8) = 0;
            }
        }
        v7 = v2 + 1;
        if (v7 < v1->f0x10_16) {
            v2 = v7;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return sub_144d9dab0(&g_14999a0f8);
}

void sub_1408cdd20(struct s_1408cdd20_0 *a1)
{
    void *v1, *v3, *v5, *v6, *v7;
    uint32_t v2;
    uint64_t v4, v8;

    sub_14041f250();
    sub_140004b40(&g_14999a0f8);
    if (a1->f0xe4_32 == 0) {
        sub_144d9dab0(&g_14999a0f8); return;
    }
    v1 = (void *)a1 + 224;
    v2 = 0;
    do {
        v3 = (void *)a1->f0xe8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = v3 + v4;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 28))(v6)   == 0 || *(uint32_u *)(*(uint64_u *)v5 + 8) != 1) {
                v2 = v2 + 1;
                continue;
            }
            v7 = *(ptr_u *)v5;
            v8 = sub_144e73670();
            VCALL(v7, 25)(v7, v8);
            sub_1420a8f00(v5, 0);
            v3 = (void *)a1->f0xe8_64;
        }
        sub_145de0b40(v1, v3 + v4);
    } while (v2 < a1->f0xe4_32);
    sub_144d9dab0(&g_14999a0f8); return;
}
