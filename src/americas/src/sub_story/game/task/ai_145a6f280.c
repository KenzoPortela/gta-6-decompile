#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6f280.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/system/system_141cffb00.h"
#include "americas/src/sub_story/game/system/system_141cffc10.h"
#include "americas/src/sub_story/game/system/system_141cffef0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

int8_t sub_145a6f280(struct s_141cffb00_0 *a1, struct s_142f24090_1 *a2)
{
    uint64_t v1;

    v1 = sub_145a6f2b0(a1);
    return sub_141cffb00(a1, a2, (uint32_t)v1);
}

uint64_t sub_145a6f2b0(struct s_145a6f2b0_0 *a1)
{
    struct s_145a6f2b0_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v7;
    struct s_141cffef0_0 *v4;
    struct s_141cffc10_0 *v6;
    uint16_t v8;
    void *v9;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_145a6f2b0_32 *)sub_140f371e0(a1->f0xf0_32);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = a1->f0x104_32;
        if (v3 != -1) {
            v4 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v3 << 4));
            if (v4 == NULL) {
                v5 = 0;
            } else {
                sub_141cffef0(v4, &local_20, sub_144de7c70(v1->f0x2a78_32));
                v5 = local_20;
            }
        } else {
            v6 = (struct s_141cffc10_0 *)a1->f0xf8_64;
            sub_141cffc10(v6, &local_1c, ((uint64_t (*)(FD_ANYARGS))sub_144de7c70)(v1->f0x2a78_32, 255));
            v7 = local_1c;
            if (v7 == 0) {
                return 0;
            }
            v5 = v7;
        }
        v8 = a1->f0x8_16;
        if (v8 != 0) {
            v9 = (void *)a1->f0x0_64;
            v2 = 0;
            do {
                if (*(uint32_u *)(*(uint64_u *)v9 + 4) == v5) {
                    return v2;
                }
                v2 = v2 + 1;
                v9 = v9 + 16;
            } while (v8 != v2);
        }
        v2 = (uint32_t)-(int32_t)(a1->f0x104_32 != -1);
    }
    return v2;
}
