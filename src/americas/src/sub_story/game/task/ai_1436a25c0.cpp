#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a25c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141b8ae70.h"
#include "americas/src/sub_story/game/task/ai_14283ff00.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void class_1464e22b0::vf63(struct s_140001440_32 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8;
    struct s_1436a25c0_32 *v3;
    void *v6, *v7;

    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
        if (*(uint8_t *)(((char *)(v7)) + 48) == 2) {
            v8 = ((uint64_t)(sub_144da6540(a2->f0x9c_32)));
            if (v8 != 0) {
                sub_14283ff00(((struct s_1400016d0_0 *)(v8 + 160)), ((struct s_1400016d0_33 *)(v7))); return;
            }
        }
    }
    return;
}
