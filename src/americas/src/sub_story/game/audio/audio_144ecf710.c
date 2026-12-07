#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ecf710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/peds/peds_144ecf790.h"

int32_t sub_144ecf710(struct s_144ecf710_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rsi;
    struct s_144ecf790_0 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    void *v4;

    v1 = (struct s_144ecf790_0 *)a5;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)a1 + 68;
        v5 = 1;
        v3 = (rsi & 0xffffffffffffff00) | 1;
        while (*(uint32_u *)(v4 - 4) != a2 || *(uint32_u *)(v4 - 8) != a3 || *(uint32_u *)v4 != a4) {
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v5 < v2);
            if (v5 == v2) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v4 = v4 + 64;
            v5 = v5 + 1;
        }
        sub_144ecf790(v1, v4 - 60);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
