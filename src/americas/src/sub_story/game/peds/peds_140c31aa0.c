#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c31aa0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/audio/audio_142dca270.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_140c31aa0(uint32_t a1)
{
    struct s_140c31b00_0 *v1;

    v1 = (struct s_140c31b00_0 *)sub_141169b70(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140c31ac0(v1); return;
    }
    return;
}

void sub_140c31ac0(struct s_140c31b00_0 *a1)
{
    sub_140c31ad0(a1); return;
}

void sub_140c31ad0(struct s_140c31b00_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140c31b00(a1) != 0), 0)) {
        sub_142dca270(a1); return;
    }
    return;
}

int8_t sub_140c31b00(struct s_140c31b00_0 *a1)
{
    struct s_140c31b00_32 *rax;
    void *v1;

    if (__builtin_expect(!!((a1->f0x18_8 & 0x20) == 0), 1)) {
        return 0 & 1;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        rax = (struct s_140c31b00_32 *)a1->f0x40_64;
        if (rax != NULL) {
            rax = (struct s_140c31b00_32 *)sub_1418b15e0(rax->f0x7d0_32, rax->f0x7d8_64, 0);
            if (rax != NULL) {
                rax = (struct s_140c31b00_32 *)sub_144f3a220(rax->f0x100_32);
                if (v1 != rax) {
                    return 0 & 1;
                }
            }
        }
    }
    return (a1->f0x145_8 ^ 1) & 1;
}
