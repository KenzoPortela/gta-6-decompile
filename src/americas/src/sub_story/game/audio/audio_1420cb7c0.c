#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cb7c0.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"

void sub_1420cb7c0(struct s_1420cb7c0_0 *a1, struct s_1420cb7c0_1 *a2)
{
    uint32_t v1, v2, v3;
    uint32_t local_2c;
    uint8_t local_28[17];

    a1->f0x890_64 = 0;
    local_2c = 0;
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a2->f0x1d4_32;
        local_2c = v2;
        a1->f0x890_64 = a2->f0x1b8_64;
        v1 = v2;
    }
    sub_1454e3820((void *)a1 + 704, local_28, &local_2c);
    if (*(uint8_t *)&local_28[16] == 1) {
        v3 = *(uint32_u *)&local_28[12];
        *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_28 + ((uint64_t)(v3 & 0xf) << 2) + 16) = v1;
    }
    return;
}
