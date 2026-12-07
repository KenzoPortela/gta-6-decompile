#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14230a760.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"

uint64_t sub_14230a760(struct s_14230a780_0 *a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    return sub_14230a780(a1, &local_4);
}

uint64_t sub_14230a780(struct s_14230a780_0 *a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2;
    uint32_t local_24;

    v1 = (void *)a1->f0x0_64;
    for (;;) {
        if ((uint64_t)v1 == ((uint32_t)a1->f0x8_16 << 3) + a1->f0x0_64) {
            v2 = 0;
            break;
        }
        v3 = *(ptr_u *)v1;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            local_24 = *(uint32_u *)a2;
            v2 = VCALL(v3, 1)(v3, &local_24);
        }
        if (v2 != 0) break;
        v1 = v1 + 8;
    }
    return v2;
}
