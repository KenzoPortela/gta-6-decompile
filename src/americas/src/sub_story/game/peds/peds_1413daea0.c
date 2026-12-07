#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1413daea0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"

uint64_t sub_1413daea0(struct s_1413daea0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1;
    struct s_1413daf20_0 *v2;
    uint8_t local_48;
    uint8_t local_38[16];

    sub_14042ceb0(a1->f0xc0_64);
    sub_1413daf50(a1->f0xc0_64, local_38);
    local_48 = a3;
    v1 = sub_1413daf20((void *)a1 + 3080);
    v2 = (struct s_1413daf20_0 *)a1->f0xc40_64;
    if (v2 != NULL) {
        local_48 = a3;
        v1 = sub_1413daf20(v2);
    }
    return v1;
}

uint64_t sub_1413daf20(struct s_1413daf20_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64 + 244;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 2;
    a1->f0x10_16 = 0;
    return VCALL(a1, 8)(a1);
}

void sub_1413daf40(struct s_1413daf40_0 *a1)
{
    a1->f0x24_32 = 0;
    a1->f0x30_8 = a1->f0x30_8 & 0xfe;
    return;
}

void sub_1413daf50(uint32_t a1, struct s_1413daf50_1 *a2)
{
    a2->f0x0_32 = (uint32_t)sub_14042ceb0(a1);
    a2->f0x4_64 = 0;
    a2->f0xc_8 = 0;
    return;
}
