#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ae40b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ae40b0(uint64_t a1, struct s_142ae40c0_0 *a2)
{
    sub_142ae40c0(a2); return;
}

void sub_142ae40c0(struct s_142ae40c0_0 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                ((struct class_1463245e0 *)((struct class_1463245e0 *)((uint64_t)v5 + 16)))->dtor();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 240);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    a1->f0x8_16 = 0;
    if (a1->f0xa_16 != 0) {
        v6 = a1->f0x0_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}
