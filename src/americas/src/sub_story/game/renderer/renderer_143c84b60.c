#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c84b60.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe090.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

int32_t sub_143c84b60(void *a1, void *a2)
{
    uint64_t v1, v2, v4, v6, v7;
    uint32_t v3, v5;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[16];

    if (a2 == NULL) {
        return 0;
    }
    VCALL(a1, 82)(a1, local_40);
    if (*(uint32_u *)local_40 == 0) {
        return 0;
    }
    VCALL(a2, 82)(a2, local_50);
    if (*(uint32_u *)local_50 == 0) {
        return 0;
    }
    VCALL(a1, 82)(a1, local_68);
    sub_140073530(local_40, *(uint32_u *)local_68, *(uint32_u *)&local_68[4]);
    v1 = *(uint64_u *)&local_40[8];
    for (;;) {
        v2 = sub_144da3550(v1);
        v3 = v2;
        if ((uint8_t)v2 == 0) {
            return v3;
        }
        VCALL(a2, 82)(a2, local_70);
        sub_140073530(local_50, *(uint32_u *)local_70, *(uint32_u *)&local_70[4]);
        v4 = *(uint64_u *)&local_50[8];
        for (;;) {
            if ((uint8_t)sub_144da3550(v4) == 0) break;
            v5 = *(uint32_u *)local_70;
            if (v5 != 0 && v5 == *(uint32_u *)local_68) {
                return v3;
            }
            sub_141ffe090(local_50, local_60);
            v6 = *(uint64_u *)local_60;
            *(uint64_u *)local_70 = v6;
            sub_140073530(local_60, v6, v6 >> 32);
            v4 = *(uint64_u *)&local_60[8];
            *(uint64_u *)&local_50[8] = v4;
        }
        sub_141ffe090(local_40, local_60);
        v7 = *(uint64_u *)local_60;
        *(uint64_u *)local_68 = v7;
        sub_140073530(local_60, v7, v7 >> 32);
        v1 = *(uint64_u *)&local_60[8];
        *(uint64_u *)&local_40[8] = v1;
    }
}
