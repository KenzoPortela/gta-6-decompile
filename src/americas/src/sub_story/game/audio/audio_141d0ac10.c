#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0ac10.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/system/system_141b7dba0.h"
#include "americas/src/sub_story/game/network/network_143e007e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_141d0ac10(struct s_141b7dba0_0 *a1, struct s_141d0ac10_1 *a2, uint64_t a3)
{
    uint32_t v1, v4, v5;
    struct s_140aeb590_16 *v2;
    void *v3;
    uint64_t v6;
    uint64_t local_28;

    if (a2 == NULL) {
        return sub_143e01100(a1, 0x7fffffff, a3);
    }
    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return sub_143e01100(a1, 0x7fffffff, a3);
    }
    if (a2->f0x20_64 == (uint64_t)&g_14abc3fe0) {
        local_28 = (uint64_t)a2;
        v2 = (struct s_140aeb590_16 *)sub_143e01410(a1, 0x7fffffff, (uint32_t)a3, &local_28);
    } else {
        v3 = (void *)sub_144f97130(v1 + 1);
        local_28 = (uint64_t)v3;
        v4 = a2->f0x10_32;
        v5 = 0;
        v6 = 0;
        do {
            *(uint8_t *)(v3 + v6) = *(uint8_t *)((void *)a2 + v5 + 40);
            v6 = v6 + 1;
            v5 = v5 + v4;
        } while (v1 != v6);
        *(uint8_t *)(v3 + v1) = 0;
        v2 = (struct s_140aeb590_16 *)sub_141b7dba0(a1, 0x7fffffff, (uint8_t)a3, &local_28);
        sub_144d9c130(v3);
    }
    return (uint64_t)v2;
}
