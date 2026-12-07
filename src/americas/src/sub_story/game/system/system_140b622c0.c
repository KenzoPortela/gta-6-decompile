#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b622c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5d30.h"

void sub_140b622c0(struct class_14646fe50 *a1, struct s_140b622c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0x98_32;
    if ((v1 & 0x180) == 0) {
        return;
    }
    v2 = sub_144ea5d30(a2->f0x11d_8);
    if ((int16_t)v1 >= 0) {
        if ((uint8_t)v2 != 0 && (a2->f0xf0_8 & 8) == 0) {
            sub_140b62320(a1); return;
        }
    }
    return;
}

void sub_140b62320(struct s_140b62320_0 *a1)
{
    uint32_t v1, v2, v4;
    void *v3, *v5;
    uint64_t v6;

    if ((a1->f0xf8_8 & 8) != 0) {
        return;
    }
    sub_140004b40(&g_14849bc68);
    v1 = *(uint32_u *)&g_14849bc8c;
    if (v1 == *(uint32_u *)&g_14849bc88) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v4 = *(uint32_u *)&g_14849bc8c;
        v5 = *(ptr_u *)&g_14849bc90;
        if (v4 != 0) {
            memcpy(v3, v5, (uint64_t)v4 << 3);
        }
        if (v5 == NULL) {
            v6 = v4;
        } else {
            sub_144d9c130(v5);
            v6 = *(uint32_u *)&g_14849bc8c;
        }
        *(ptr_u *)&g_14849bc90 = v3;
        *(uint32_u *)&g_14849bc88 = v2;
    } else {
        v6 = v1;
        v3 = *(ptr_u *)&g_14849bc90;
    }
    *(uint32_u *)&g_14849bc8c = v6 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v6 << 3)) = a1;
    a1->f0xf8_8 = a1->f0xf8_8 | 8;
    sub_144d9dab0(&g_14849bc68); return;
}
