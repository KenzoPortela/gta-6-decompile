#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14515da00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

void *sub_14515da00(uint8_t a1, uint32_t a2)
{
    struct s_14515da00_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4;

    if (a1 != 2) {
        return NULL;
    }
    v1 = (struct s_14515da00_32 *)sub_144e4f2e0(a2);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x114_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x118_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(*(uint64_u *)(v3 + (v4 << 3)) + 72);
        if (v5 != NULL) {
            return v5;
        }
        v4 = v4 + 1;
    } while (v2 != v4);
    return NULL;
}
