#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407cd510.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/script/script_14060bd40.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"

int32_t sub_1407cd510(struct s_1407cd510_0 *a1)
{
    int32_t v1;
    uint32_t v2;
    void *v3;

    v1 = a1->f0x1e4_32;
    v2 = ~(v1 >> 31) & v1;
    if (v2 < a1->f0x30_16) {
        v3 = (void *)a1->f0x28_64;
        if (v3 != NULL) {
            return sub_1407cd550(v3 + (uint64_t)v2 * 224, a1->f0x1bc_32);
        }
    }
    return 0;
}

int32_t sub_1407cd550(struct s_1408b19b0_0 *a1, int32_t a2)
{
    struct s_1407cd550_32 *v1;

    v1 = (struct s_1407cd550_32 *)sub_1408b19b0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1407cd580(v1->f0x18_64);
}

int32_t sub_1407cd580(struct s_14546afb0_0 *a1)
{
    struct s_1407cd580_32 *v1;
    uint32_t v2;
    struct s_1407cd580_33 *v3;

    v1 = (struct s_1407cd580_32 *)sub_14546afb0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1407cd580_33 *)v1->f0x1c8_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0xa84_32;
        }
    }
    return v2;
}
