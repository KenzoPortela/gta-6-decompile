#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142470850.h"
#include "americas/src/sub_story/game/network/network_140176630.h"
#include "americas/src/sub_story/game/vfx/vfx_1404177a0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"

void sub_142470850(struct s_14502ca00_0 *a1, struct s_1407ad8e0_0 *a2)
{
    void *v1, *v5, *v6, *v11;
    uint32_t v2, v7, v12;
    uint64_t v3, v4, v8, v9, v10, v13, v14, v15;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_70[24];
    uint8_t local_58[16];

    sub_14502ca00(a1);
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)local_88 = 0;
    *(uint128_t *)local_98 = 0;
    sub_1407ad8e0(a2, local_58, local_88, local_98);
    v1 = *(ptr_u *)&local_58[8];
    v2 = *(uint32_u *)&local_58[4];
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = (void *)sub_1408973a0(*(uint32_u *)(*(uint64_u *)(v1 + v4) + 8), 255);
            if (v5 != NULL) {
                sub_14502ca00(local_70);
                sub_140176630(v5, local_70);
                sub_14502ca20(a1, local_70);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = *(ptr_u *)&local_88[8];
    v7 = *(uint32_u *)&local_88[4];
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 3;
        v9 = 0;
        do {
            v10 = *(uint64_u *)(v6 + v9);
            sub_14502ca00(local_70);
            sub_14502ca90(v10, local_70);
            sub_14502ca20(a1, local_70);
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    v11 = *(ptr_u *)&local_98[8];
    v12 = *(uint32_u *)&local_98[4];
    if (v12 != 0) {
        v13 = (uint64_t)v12 << 3;
        v14 = 0;
        do {
            v15 = *(uint64_u *)(v11 + v14);
            sub_14502ca00(local_70);
            sub_14502ca90(v15, local_70);
            sub_14502ca20(a1, local_70);
            v14 = v14 + 8;
        } while (v13 != v14);
    }
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    return;
}
