#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b70.h"
#include "americas/src/sub_story/game/peds/peds_1400c7e20.h"
#include "americas/src/sub_story/game/script/script_144f62e90.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int8_t sub_1400c7ff0(struct class_146401e50 *a1)
{
    struct class_1462e6510 *v1;
    uint64_t v2, v4, v7;
    uint8_t v3, v5, v9;
    struct s_1400c7ff0_32 *v6;
    void *v8;
    struct s_1400c7ff0_34 *v10;

    v1 = (struct class_1462e6510 *)a1->f0x2f8_64;
    if (v1 != NULL) {
        v2 = class_1462e6510__vf36(v1);
        v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b50 + 192);
        if (v3 != 255) {
            if (*(uint64_u *)(v2 + ((uint64_t)v3 << 3) + 16) != 0) {
                v4 = class_1462e6510__vf36(v1);
                v5 = *(uint8_t *)(v4 + *(uint8_t *)&g_14abc3ac0 + 192);
                if (v5 != 255 && *(uint64_u *)(v4 + ((uint64_t)v5 << 3) + 16) != 0) {
                    v6 = (struct s_1400c7ff0_32 *)a1->f0x28_64;
                    v7 = sub_144f62e90(*(uint64_u *)(v6->f0x38_64 + 152));
                    if (v7 == 0) {
                        a1->f0x389_8 = 1;
                        v8 = (void *)v6->f0x58_64;
                        *(uint8_t *)(v8 + 33) = 1;
                        return 0;
                    }
                    v8 = (void *)v6->f0x58_64;
                    v9 = 1;
                    if (*(uint8_t *)(v8 + 32) != 1) {
                        return v9;
                    }
                    v10 = (struct s_1400c7ff0_34 *)a1->f0x188_64;
                    if (v10->f0x174_f32 > 0.0f || v10->f0x324_f32 > 0.0f) {
                        return v9;
                    }
                    if (a1->f0x278_f32 > 0.0f) {
                        return v9;
                    }
                    a1->f0x389_8 = 1;
                    *(uint8_t *)(v8 + 33) = 1;
                    return 0;
                }
            }
        }
    }
    v8 = *(ptr_u *)(a1->f0x28_64 + 88);
    if (v8 != NULL) {
        a1->f0x389_8 = 1;
        *(uint8_t *)(v8 + 33) = 1;
    }
    return 0;
}
