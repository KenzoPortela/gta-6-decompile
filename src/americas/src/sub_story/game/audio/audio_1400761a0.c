#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400761a0.h"
#include "americas/src/sub_story/game/audio/audio_14003ee70.h"

int8_t sub_1400761a0(struct s_1400761a0_0 *a1, uint16_t a2)
{
    struct s_1400761a0_32 *v1;
    uint64_t v2, v3, v5;
    uint16_t v4;

    v1 = (struct s_1400761a0_32 *)a1->f0x10_64;
    if (v1->f0x6c_32 != 0) {
        return 1;
    }
    v2 = v1->f0x20_64 + ((uint32_t)((uint64_t)(uint16_t)(a2 + a1->f0x20_16) * 5) << 4);
    v3 = *(uint64_u *)(v2 + 40);
    v4 = *(uint16_u *)(v2 + 68);
    if (v4 == 0xffff) {
        v5 = 0;
    } else {
        v5 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 112) + ((uint64_t)v4 << 3));
    }
    return (v5 != v3) & (v5 != 0);
}
