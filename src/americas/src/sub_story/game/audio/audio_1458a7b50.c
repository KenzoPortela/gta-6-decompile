#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458a7b50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/peds/peds_141bb4f70.h"
#include "americas/src/sub_story/game/audio/audio_14545bcf0.h"

void sub_1458a7b50(uint32_t a1, uint8_t a2)
{
    if (sub_1415a98f0(a1) == 0) {
        return;
    }
    sub_1458a7b80(a1, a2); return;
}

void sub_1458a7b80(uint32_t a1, uint8_t a2)
{
    struct s_140a92c40_0 *v1;

    if (sub_1415a98f0(a1) != 0) {
        v1 = (struct s_140a92c40_0 *)sub_1458a7bc0(a1);
        if (v1 != NULL) {
            sub_141bb4f70(v1, a2); return;
        }
    }
    return;
}

struct s_1458a7bf0_0 *sub_1458a7bc0(uint32_t a1)
{
    struct s_1458a7bf0_0 *v1;

    v1 = (struct s_1458a7bf0_0 *)sub_14545bcf0();
    if (v1 != NULL) {
        sub_1458a7bf0(v1, a1);
    }
    return v1;
}

void sub_1458a7bf0(struct s_1458a7bf0_0 *a1, uint32_t a2)
{
    sub_140a92c40(a1);
    a1->f0x8_32 = a2;
    a1->f0x14_32 = 3;
    a1->f0x18_8 = 1;
    return;
}
