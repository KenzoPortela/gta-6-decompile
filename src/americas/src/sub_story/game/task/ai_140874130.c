#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140874130.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1425a19d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e246c0.h"
#include "americas/src/sub_story/game/script/script_145320cc0.h"
#include "americas/src/sub_story/game/audio/audio_1455aee40.h"
#include "americas/src/sub_story/game/audio/audio_1455aee50.h"
#include "americas/src/sub_story/game/audio/audio_1455aee60.h"
#include "americas/src/sub_story/game/audio/audio_1455aee70.h"
#include "americas/src/sub_story/game/audio/audio_1455aee80.h"
#include "americas/src/sub_story/game/audio/audio_1455aee90.h"
#include "americas/src/sub_story/game/audio/audio_1455aeea0.h"
#include "americas/src/sub_story/game/audio/audio_1455aeeb0.h"
#include "americas/src/sub_story/game/audio/audio_1455aeec0.h"
#include "americas/src/sub_story/game/audio/audio_1455aeed0.h"
#include "americas/src/sub_story/game/audio/audio_1455aeee0.h"

void sub_140874130(void)
{
    sub_140874160(*(uint64_u *)&g_149e585c0);
    if (*(uint8_t *)&g_149d275c8 == 0) {
        sub_140359240(); return;
    }
    return;
}

uint64_t sub_140874160(struct s_140874160_0 *a1)
{
    uint32_t v1, v6, v11;
    void *v2, *v7, *v9;
    int32_t v3, v4;
    struct s_140874160_32 *v5;
    int16_t v8;
    uint128_t v10;
    uint8_t local_74[42];

    v1 = *(uint32_u *)&g_14aa282e8;
    v2 = (void *)a1 + 2096;
    sub_140004b40(v2);
    if (v1 == 0) {
        sub_1425a1b00(a1);
        return sub_144d9dab0(v2);
    }
    v3 = 0;
    v4 = 0;
    do {
        if (v3 == -65536) goto continue_b11;
        v5 = *(ptr_u *)&g_149f148e0;
        v6 = v3 >> 16;
        if ((int32_t)v6 >= (int32_t)v5->f0x18_32) goto continue_b11;
        if (!((*(uint32_u *)(v5->f0x40_64 + ((uint64_t)(v6 >> 5) << 2)) >> ((uint32_t)v4 & 0x1f)) & 1)) goto continue_b11;
        v7 = (void *)v5->f0x10_64;
        if (v7 == NULL) goto continue_b11;
        v8 = *(uint16_u *)(a1->f0x870_64 + ((int64_t)v4 << 1));
        v9 = v7 + (int32_t)v6 * v5->f0x28_64;
        if (v8 == -1 || a1->f0x0_64 == 0) {
            sub_1455aee90(v9, 0.0f);
            sub_1455aeea0(v9, 0.0f);
            sub_1455aee70(v9, 1.0f);
            sub_145320cc0(v9, 1.0f);
            sub_1455aee40(v9, 0);
            sub_1455aee50(v9, 0x4e20);
            sub_1455aee60(v9, 0);
            sub_1455aeeb0(v9, 0.0f);
            sub_1455aeec0(v9, 0.0f);
            sub_1455aeed0(v9, 0.0f);
            sub_1455aeee0(v9, 0.0f);
            v10 = 0x3f800000;
        } else {
            sub_144e246c0(local_74, (uint32_t)v8);
            sub_1455aee90(v9, *(uint32_u *)local_74);
            sub_1455aeea0(v9, *(uint32_u *)&local_74[4]);
            sub_1455aee70(v9, *(uint32_u *)&local_74[24]);
            sub_145320cc0(v9, *(uint32_u *)&local_74[28]);
            sub_1455aee40(v9, *(uint16_u *)&local_74[36]);
            sub_1455aee50(v9, *(uint16_u *)&local_74[38]);
            sub_1455aee60(v9, *(uint16_u *)&local_74[40]);
            sub_1455aeeb0(v9, *(uint32_u *)&local_74[8]);
            sub_1455aeec0(v9, *(uint32_u *)&local_74[12]);
            sub_1455aeed0(v9, *(uint32_u *)&local_74[16]);
            sub_1455aeee0(v9, *(uint32_u *)&local_74[20]);
            v10 = *(uint32_u *)&local_74[32];
        }
        sub_1455aee80(v9, v10);
    continue_b11:
        v11 = v4 + 1;
        v3 = v3 + 65536;
        v4 = v11;
    } while (v1 != (uint32_t)v4);
    sub_1425a1b00(a1);
    return sub_144d9dab0(v2);
}
