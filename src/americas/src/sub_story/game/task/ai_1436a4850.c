#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a4850.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t class_1464d0130__vf50(uint64_t a1, void *a2)
{
    struct s_1436a4850_33 *v1;
    struct s_1436a4850_34 *v2;
    uint8_t v3;

    v1 = (struct s_1436a4850_33 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_1436a4850_34 *)v1->f0x898_64;
    if (((v2 != NULL) & (v1->f0x10_8 >> 5)) != 1) {
        return 1;
    }
    v3 = v2->f0xfa_8;
    if (v3 <= 6 && ((uint32_t)98 >> ((uint32_t)v3 & 0x1f)) & 1) {
        if ((v1->f0x15_8 & 0x20) != 0) {
            return 347;
        }
    }
    return 1;
}
