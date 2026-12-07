#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a4bf0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/audio/audio_1451da830.h"

uint64_t sub_1455a4bf0(struct s_1455a4bf0_0 *a1)
{
    struct s_1455a4bf0_32 *v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (struct s_1455a4bf0_32 *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    v3 = v1->f0x18_64;
    if (v3 != (uint64_t)sub_1451da830) {
        return ((fn_t)v3)(v1, v2, sub_1451da830, 0xffffffff, 0x3f800000);
    }
    v4 = v1->f0x0_64;
    if (v4 != (uint64_t)sub_1451da860) {
        return ((fn_t)v4)(v2, v2, 0xffffffff, 1.0f);
    }
    return sub_1451da860(v2, 1.0f, 0xffffffff, 1.0f);
}
