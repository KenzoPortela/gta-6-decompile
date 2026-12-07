#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1424700a0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/system/system_144870f50.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424700a0(struct s_1407ad8e0_0 *a1, struct s_144872810_1 *a2)
{
    void *v1, *v5, *v6, *v10;
    uint32_t v2, v7, v11;
    uint64_t v3, v4, v8, v9, v12, v13;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    *(uint128_t *)local_48 = 0;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)local_68 = 0;
    sub_1407ad8e0(a1, local_48, local_58, local_68);
    v1 = *(ptr_u *)&local_48[8];
    v2 = *(uint32_u *)&local_48[4];
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = (void *)sub_1408973a0(*(uint32_u *)(*(uint64_u *)(v1 + v4) + 8), 255);
            if (v5 != NULL) {
                sub_144876150(v5, a2);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = *(ptr_u *)&local_58[8];
    v7 = *(uint32_u *)&local_58[4];
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 3;
        v9 = 0;
        do {
            sub_144872800(*(uint64_u *)(v6 + v9), a2);
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    v10 = *(ptr_u *)&local_68[8];
    v11 = *(uint32_u *)&local_68[4];
    if (v11 != 0) {
        v12 = (uint64_t)v11 << 3;
        v13 = 0;
        do {
            sub_144872800(*(uint64_u *)(v10 + v13), a2);
            v13 = v13 + 8;
        } while (v12 != v13);
    }
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
