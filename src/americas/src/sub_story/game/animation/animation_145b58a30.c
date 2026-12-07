#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b58a30.h"
#include "americas/src/sub_story/game/system/system_141d72d90.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"

uint64_t sub_145b58a30(uint8_t a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2, v3, v7;
    void *v4, *v5, *v8;
    uint64_t v6, v9;
    uint8_t local_38[17];
    uint8_t local_1c[12];

    v1 = *(uint32_u *)&g_147bdd824;
    v2 = 2 - a6;
    v3 = a5;
    v4 = *(ptr_u *)&g_147bdd828;
    *(uint32_u *)&g_147bdd824 = v1 + 1;
    v5 = v4 + ((uint64_t)v1 << 4);
    *(uint32_u *)v5 = a2;
    *(uint8_t *)(v5 + 4) = a1;
    *(uint32_u *)(v5 + 8) = a3;
    *(uint8_t *)(v5 + 12) = v3;
    *(uint8_t *)(v5 + 13) = v2;
    *(uint32_u *)local_1c = a4;
    *(uint32_u *)&local_1c[4] = v1;
    *(uint32_u *)&local_1c[8] = 1;
    v6 = ((int32_t (*)(FD_ANYARGS))sub_141d72d90)(local_38, local_1c, a3);
    v7 = *(uint8_t *)&local_38[16];
    v8 = (void *)((v6 & 0xffffffffffffff00) | v7);
    if (v7 == 1) {
        *(uint64_u *)(*(uint64_u *)local_38 + (uint64_t)*(uint32_u *)&local_38[12] * 12 + 4) = *(uint64_u *)&local_1c[4];
    }
    if (v7 == 0) {
        v8 = *(ptr_u *)local_38;
        v9 = (uint64_t)v8 + (uint64_t)*(uint32_u *)&local_38[12] * 12 + 8;
        *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
    }
    return (uint64_t)v8;
}
