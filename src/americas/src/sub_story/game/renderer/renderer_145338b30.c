#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145338b30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc4f0.h"
#include "americas/src/sub_story/game/task/ai_145edc4c0.h"

uint64_t sub_145338b30(struct s_145338b30_0 *a1, uint64_t a2)
{
    void *v1, *v3;
    uint64_t v2, v5;
    struct s_145338b30_32 *v4;

    if (__builtin_expect(!!((uint32_t)a2 != 3), 0)) {
        if ((uint32_t)a2 != 0) {
            if ((uint32_t)a2 != 1) {
                return 0;
            }
            v1 = (void *)a1->f0xe0_64;
            if (v1 != NULL) {
                v2 = sub_1451cc4f0(v1, 0);
                if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                return sub_1451cc4f0(v1, 1);
            }
        } else {
            v3 = (void *)a1->f0xa8_64;
            if (v3 != NULL) {
                return VCALL(v3, 11)(v3, a2);
            }
        }
    } else {
        v4 = (struct s_145338b30_32 *)a1->f0xb8_64;
        if (v4 != NULL) {
            v5 = *(uint64_u *)(v4->f0x0_64 + 88);
            if (v5 != (uint64_t)class_146401850__vf11) {
                return ((fn_t)v5)(v4, class_146401850__vf11);
            }
            return (v5 & 0xffffffffffffff00) | (uint8_t)(v4->f0x17e_8 != 0);
        }
    }
    return 0;
}
