#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426c82f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/control/control_1426b9210.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

int32_t class_14628bfd0::vf7(void *a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v7;
    struct s_144ef3fe0_0 *v2;
    uint64_t v4;
    struct s_1426c82f0_32 *v5;
    void *v8, *v9;
    struct s_144ef3fe0_0 *v10;
    v256_t v11;
    uint8_t local_48[48];

    if (a2 == NULL) {
        v1 = 1;
    } else {
        if (a3 != 48) {
            return 2;
        }
        *(v256_u *)&local_48[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        v2 = (struct s_144ef3fe0_0 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v2 != NULL) {
            sub_1402a6520(v2, ((struct s_14007c4d0_32 *)(local_48)), 2);
        }
        v3 = this->f0x130_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) == v7) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
                            sub_1402a6520(((struct s_1400016d0_33 *)(v9)), ((struct s_14007c4d0_32 *)(&local_48[16])), 2);
                        }
                    }
                }
            }
        }
        v10 = (struct s_144ef3fe0_0 *)sub_145403e20(((struct class_14625ec90 *)(this)));
        if (v10 != NULL) {
            sub_1402a6520(v10, ((struct s_14007c4d0_32 *)(&local_48[32])), 2);
        }
        v11 = *(v256_u *)local_48;
        *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)&local_48[16];
        *(v256_u *)a2 = v11;
        v1 = 0;
    }
    return v1;
}
