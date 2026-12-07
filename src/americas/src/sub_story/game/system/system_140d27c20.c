#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140d27c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"

void sub_140d27c20(void *a1, struct class_146629a40 *a2)
{
    struct s_140d27c20_32 *v1;
    uint8_t v2;

    v1 = (struct s_140d27c20_32 *)sub_140d27c80(a2);
    if (v1 != NULL) {
        v2 = v1->f0x24_8;
        if (v2 != 0) {
            *(uint64_u *)a1 = *(uint64_u *)((void *)v1 + ((uint64_t)(*(uint16_u *)(a2->f0xb0_64 + 248) % (uint16_t)v2) << 3) + 40);
            return;
        }
    }
    *(uint64_u *)a1 = 0xffffffffffffffff;
    return;
}

void *sub_140d27c80(struct class_146629a40 *a1)
{
    struct s_140d27c80_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140d27c80_32 *)sub_144dd9c90(a1->vt->vf44__purecall(a1), 0x3e34681f);
        if (v1 != NULL) {
            return (void *)v1->f0x10_64;
        }
    }
    return NULL;
}
