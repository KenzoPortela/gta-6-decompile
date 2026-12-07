#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14578fc60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/audio/audio_141ba1ec0.h"
#include "americas/src/sub_story/game/camera/camera_14264aa20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/task/ai_145729600.h"

void sub_14578fc60(struct s_14578fc60_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14578fc60_32 *v2;
    void *v5, *v6, *v7;
    struct s_14578fc60_33 *v8;
    struct s_14578fc60_34 *v9;
    struct s_140264ac0_0 *v10;
    uint64_t v11;
    struct s_14578fc60_35 *v12;
    uint8_t local_b0[92];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = (struct s_14578fc60_33 *)sub_144dd79f0(*(uint32_u *)v7);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_14578fc60_34 *)v8->f0x11e8_64;
    if (v9 == NULL) {
        return;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b0))->ctor_5();
    if ((uint8_t)sub_145156580(v9->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v9->f0x2760_8, *(uint32_u *)&local_b0[64], *(uint32_u *)&local_b0[88]) == 0) {
        return;
    }
    if (v9->f0x2a70_8 != 1) {
        return;
    }
    if ((int32_t)v9->f0x2a20_32 <= -1 || v9->f0x2a28_8 == 1) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v9)) + 0x2a30))) & 7) == 0 || (int32_t)v9->f0x2a4c_32 < 0 || (int32_t)v9->f0x2a44_32 <= -1 || v9->f0x2a50_8 == 1) {
            if (a1->f0x14_8 == 1) {
                v10 = (struct s_140264ac0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(v6)));
                if (v10 != NULL) {
                    sub_140264ac0(v10, 0x41fdf5e6, ((char *)((void *)a1)) + 20, 0x8000);
                    v11 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)v7)));
                    if (v11 != 0) {
                        sub_1402651e0(((struct s_140030170_0 *)(v11 + 8144)));
                    }
                }
            }
            a1->f0x10_32 = 3;
            v9->f0x2a70_16 = 256;
            v12 = (struct s_14578fc60_35 *)sub_144edb7b0(*(uint32_u *)v7);
            if (v12 != NULL) {
                v12->f0x1d28_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    return;
}
