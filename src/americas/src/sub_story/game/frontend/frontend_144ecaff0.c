#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecaff0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb050.h"

int32_t sub_144ecaff0(struct s_144ecaff0_0 *a1, uint8_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    if ((a2 & 1) == 0) {
        return 0;
    }
    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        for (;;) {
            v5 = sub_144ecb050(*(uint64_u *)(v2 + (v4 << 3)), a2);
            if ((uint8_t)v5 != 0) {
                return v5;
            }
            if (v3 == v4) {
                return v5;
            }
            v4 = v4 + 1;
        }
    }
    return 0;
}
