#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426f30d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

int32_t class_1462223b0::vf7(struct s_14003aff0_32 *a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v7, v9;
    struct s_144ef3fe0_0 *v2;
    uint64_t v4;
    struct s_1426f30d0_32 *v5;
    void *v8;
    uint8_t local_38[36];

    if (a2 == NULL) {
        v1 = 1;
    } else {
        if (a3 != 36) {
            return 2;
        }
        *(v256_u *)local_38 = v256(0, 0, 0, 0);
        v2 = (struct s_144ef3fe0_0 *)sub_1408866d0(this);
        if (v2 != NULL) {
            sub_1402a6520(v2, ((struct s_14007c4d0_32 *)(&local_38[16])), 2);
        }
        v3 = this->f0xb8_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32)), ((struct s_14007c4d0_32 *)(local_38)), 2);
                    }
                }
            }
        }
        v9 = this->f0xc0_32;
        *(uint32_u *)&local_38[32] = v9;
        a2->f0x20_32 = v9;
        *(v256_u *)a2 = *(v256_u *)local_38;
        v1 = 0;
    }
    return v1;
}
