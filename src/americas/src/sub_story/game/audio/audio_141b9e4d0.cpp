#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9e4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

uint64_t class_14621da60::vf109(struct s_1400016d0_33 *a2, struct s_141b9e4d0_2 *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141b9e4d0_32 *v3;
    void *v6;
    uint64_t local_20;

    sub_141187ca0(((struct class_146209880 *)(this)), a2, ((struct s_141187ca0_2 *)(a3)));
    a3->f0xb4_64 = this->f0x1cc_64;
    if ((uint8_t)sub_1408a62e0(this->f0x1c4_32) != 0) {
        sub_14118d680(((struct s_140001550_33 *)(&local_20)), 0xc4ee147f);
        a3->f0xa4_64 = local_20;
    }
    v1 = this->f0xa0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v2 = sub_145224ba0(((struct s_1401013c0_1 *)(((char *)((void *)a3)) + 64)), ((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)), 0);
        }
    }
    return v2;
}
