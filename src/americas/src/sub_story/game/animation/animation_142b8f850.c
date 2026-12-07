#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b8f850.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96670.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"

void sub_142b8f850(struct s_142b8f850_0 *a1, void *a2)
{
    struct s_142b8f850_32 *v1;
    struct s_140a96670_0 *v2;
    struct s_142b8f8e0_0 *v3;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_142b8f850_32 *)a1->f0x250_64;
    if (v1 != NULL) {
        v2 = (struct s_140a96670_0 *)sub_140e14650(v1->f0x10_64, v1->f0x18_16);
        if (v2 != NULL) {
            sub_140a96670(v2, &local_24);
            if (local_24 != 0) {
                sub_140a96670(v2, &local_28);
                *(uint32_u *)a2 = local_28;
            }
        }
    }
    v3 = (struct s_142b8f8e0_0 *)sub_140dcee30(a1->f0x10_64, a1->f0x230_32);
    if (v3 != NULL) {
        sub_142b8f8e0(v3);
    }
    a1->f0x2b8_16 = a1->f0x2b8_16 & 0xfedf;
    return;
}

void sub_142b8f8e0(struct s_142b8f8e0_0 *a1)
{
    a1->f0x6_16 = a1->f0x6_16 & 0xfedf;
    return;
}
