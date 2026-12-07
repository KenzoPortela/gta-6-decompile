#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b4da80.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"

uint64_t sub_142b4da80(void *a1, struct s_142b4da80_1 *a2, uint8_t a3)
{
    struct s_142b4da80_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_142b4da80_32 *)sub_1415a2710(a2, a3);
    if (v1 != NULL) {
        v1 = (struct s_142b4da80_32 *)v1->f0x40_64;
        if (v1 != NULL) {
            v2 = *(uint32_u *)((void *)v1 + 4);
            if (v2 != 0) {
                *(uint32_u *)a1 = v2;
                return v2;
            }
            v1 = (struct s_142b4da80_32 *)(uint64_t)v2;
        }
    }
    v3 = (void *)a2->f0x2f8_64;
    if (v3 == NULL) {
        *(uint32_u *)a1 = 0;
        return (uint64_t)v1;
    }
    return VCALL(v3, 9)(v3, a1);
}
