#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ef1aa0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/task/ai_140ef1b70.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

void *sub_140ef1aa0(void *a1)
{
    struct s_140ef1aa0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11;

    if (sub_144e8f430(((char *)(a1)) + 16, *(uint32_u *)&g_14999adfc) == 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ade8));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                *(ptr_u *)v10 = (void *)&g_14659d840;
                ((struct class_14655c370 *)((struct class_14655c370 *)((uint64_t)v10 + 16)))->ctor();
                v11 = ((char *)(v10)) + 80;
                *(uint8_t *)v11 = *(uint8_t *)v11 & 0xe0;
                sub_145290d80(sub_144e3bfa0(a1), v10);
                return v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return NULL;
}
