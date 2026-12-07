#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fed4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/audio/audio_141233bc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fed4a0(struct s_141233b40_0 *a1, struct s_141fed4a0_1 *a2)
{
    struct s_141fed4a0_32 *v1, *v5;
    uint32_t v2, v6;
    void *v3, *v7;
    uint64_t v4, v8, v9;
    uint8_t local_58[16];
    uint8_t local_48[16];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_141fed4a0_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_58 = 0;
    VCALL(v1, 8)(v1, local_58);
    v2 = *(uint32_u *)&local_58[4];
    if (v2 != 0) {
        v3 = *(ptr_u *)&local_58[8];
        v4 = 0;
        do {
            sub_141233b40(a1, *(uint32_u *)(v3 + (v4 << 2)));
            v4 = v4 + 1;
        } while (v2 != v4);
    }
    *(uint128_t *)local_48 = 0;
    v5 = (struct s_141fed4a0_32 *)a2->f0x18_64;
    VCALL(v5, 9)(v5, local_48);
    v6 = *(uint32_u *)&local_48[4];
    v7 = *(ptr_u *)&local_48[8];
    if (v6 != 0) {
        v8 = 0;
        for (;;) {
            sub_141233bc0(a1, *(uint32_u *)(v7 + (v8 << 2)));
            v8 = v8 + 1;
            if (v6 == v8) break;
        }
    }
    sub_141233b40(a1, *(uint32_u *)(a2->f0x18_64 + 12));
    *(uint32_u *)&local_48[4] = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&local_58[4] = 0;
    v9 = *(uint64_u *)&local_58[8];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    return;
}
