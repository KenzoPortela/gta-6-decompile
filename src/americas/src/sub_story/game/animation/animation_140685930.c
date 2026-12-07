#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140685930.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/animation/animation_140685a10.h"
#include "americas/src/sub_story/game/network/network_140685c90.h"
#include "americas/src/sub_story/game/audio/audio_1406863b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57f0.h"

void sub_140685930(struct class_1463fc300 *a1)
{
    uint64_t r8;
    uint64_t r9;
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x740_64 == 0), 0)) {
        return;
    }
    v1 = a1->f0xd0_32;
    if ((int32_t)(v1 << 7) < 201326592) {
        sub_140685c90(a1, __noarg, r8, r9);
        sub_140685a10(a1, __noarg, __noarg, __noarg); return;
    }
    if ((v1 & 0x1fc0000) == 0x4c0000) {
        sub_140685c90(a1, __noarg, r8, r9);
        sub_140685a10(a1, __noarg, __noarg, __noarg); return;
    }
    if (a1->f0xb18_32 != 0 || (a1->f0x6a0_8 & 1) != 0) {
        if ((uint8_t)sub_1406863b0(a1) == 0) {
            r8 = __clobbered_r8;
            r9 = __clobbered_r9;
            sub_140685c90(a1, __noarg, r8, r9);
            sub_140685a10(a1, __noarg, __noarg, __noarg); return;
        }
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
    }
    sub_1406859b0(a1, __noarg, r8, r9);
    r8 = __clobbered_r8;
    r9 = __clobbered_r9;
    sub_140685c90(a1, __noarg, r8, r9);
    sub_140685a10(a1, __noarg, __noarg, __noarg); return;
}

void sub_1406859b0(struct class_1463fc300 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1406859b0_32 *v1;

    v1 = (struct s_1406859b0_32 *)a1->f0x740_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_1454c57f0(v1->f0x90_32, v1->f0x284_8) == 0 && (a1->f0xb75_8 & 0x20) == 0) {
            VCALL(v1, 5)(v1, a1->f0x10_64, 0, 1); return;
        }
    }
    return;
}
