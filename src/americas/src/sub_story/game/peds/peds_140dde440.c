#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dde440.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_140dde4b0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_140dde440(struct class_1463fc300 *a1)
{
    struct s_140dde440_32 *v1;
    uint8_t v2;
    struct s_140dde440_34 *v3;

    v1 = (struct s_140dde440_32 *)sub_140dde4b0(a1->f0x20_64, a1->f0x68_32);
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x6a0_8 & 0xc0) == 0 && (a1->f0x644_8 & 3) == 0) {
        v2 = 0;
    } else {
        v2 = 16;
    }
    v1->f0xb2c_8 = (v1->f0xb2c_8 & 0xef) | v2;
    v3 = (struct s_140dde440_34 *)((void * (*)(FD_ANYARGS))sub_144f12500)(*(uint32_u *)(a1->f0x10_64 + 156), __noarg);
    if (v3 != NULL) {
        v3->f0x21b_8 = v3->f0x21b_8 | 8;
    }
    return;
}
