#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1435fff80.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"

int8_t sub_1435fff80(uint32_t a1, uint32_t a2)
{
    struct s_1435fffd0_0 *v1;
    struct s_1435fffd0_1 *v2;

    v1 = (struct s_1435fffd0_0 *)sub_1435fffb0(a1);
    v2 = (struct s_1435fffd0_1 *)sub_1435fffb0(a2);
    return sub_1435fffd0(v1, v2);
}

uint64_t sub_1435fffb0(uint32_t a1)
{
    struct s_1435fffb0_32 *v1;

    v1 = *(ptr_u *)&g_14a9e8908;
    return sub_14112c830(v1->f0x500_64, v1->f0x508_16, a1);
}

int8_t sub_1435fffd0(struct s_1435fffd0_0 *a1, struct s_1435fffd0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    if (a1 == NULL) {
        v1 = 1;
    } else if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0xc_32;
        v1 = v2 < a2->f0xc_32;
    }
    return v1;
}
