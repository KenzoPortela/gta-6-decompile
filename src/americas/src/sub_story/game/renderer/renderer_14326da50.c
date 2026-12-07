#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14326da50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140037b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed40.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_1452ec9d0.h"
#include "americas/src/sub_story/game/task/ai_1452eccf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145abfd10.h"

void sub_14326da50(struct s_14326da50_0 *a1, struct s_14326da50_1 *a2)
{
    uint64_t v1, v2, v4, v5, v8;
    uint32_t v3, v6, v7;
    void *v9, *v10;
    uint8_t local_21;

    if (a1->f0xbc_32 >= a1->f0x108_32) {
        return;
    }
    if (sub_144e91330(a2) != 0) {
        sub_144d9ed40(a2->f0x5c_32);
        v1 = sub_1452ecf70(a2);
        v2 = sub_144e91330(a2);
        v3 = (uint32_t)sub_1452ec9d0(a1->f0xf0_32, v2 + 32);
        local_21 = 0;
        v4 = (v3 > (uint32_t)v1 ? v3 : (uint32_t)v1) & 7;
        v5 = sub_140037b90(a2, &local_21);
        v6 = a1->f0xbc_32;
        v7 = v4 + ((uint64_t)local_21 << 3);
        if (v6 == a1->f0xb8_32) {
            sub_145abfe50((void *)a1 + 184, (v6 > 1 ? v6 >> 1 : 1) + v6);
            v8 = a1->f0xbc_32;
        } else {
            v8 = v6;
        }
        v9 = (void *)a1->f0xc0_64;
        a1->f0xbc_32 = v8 + 1;
        v10 = v9 + (uint64_t)(uint32_t)v8 * 24;
        *(ptr_u *)v10 = a2;
        *(uint64_u *)(v10 + 8) = v5;
        *(uint32_u *)(v10 + 16) = v7;
    }
    return;
}
