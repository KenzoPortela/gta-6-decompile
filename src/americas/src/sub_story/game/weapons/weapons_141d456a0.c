#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d456a0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"

void sub_141d456a0(void *a1)
{
    uint32_t v1, v3, v5, v7, v8, v9, v10;
    void *v2, *v4, *v6;
    uint64_t v11;
    uint32_t local_20;
    uint32_t local_1c;

    VCALL(a1, 10)(a1, &local_20);
    v1 = local_20;
    v2 = *(ptr_u *)&g_14abcc548;
    v3 = *(uint32_u *)(v2 + ((uint64_t)(v1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v3 == -1) {
        __trap("bp");
    }
    v4 = *(ptr_u *)&g_14abcc538;
    v5 = v3;
    for (;;) {
        v6 = v4 + (uint64_t)v5 * 12;
        if (*(uint32_u *)v6 == v1) break;
        v7 = *(uint32_u *)(v6 + 8);
        if (v7 == -1) {
            __trap("bp");
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(v6 + 4);
    if (v8 != -1) {
        v9 = v8 & 0x3fffff;
        if (v9 != 0x3fffff) {
            v10 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v9;
            v11 = VCALL(a1, 9)(a1, v6, v2);
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_1c, v10);
            sub_14044a6e0(local_1c, (uint32_t)v11, 3);
            return;
        }
    }
    __trap("bp");
}
