#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aec210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aec3b0.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"

void sub_141aec210(struct class_1463c9130 *a1, struct s_141aec3b0_0 *a2)
{
    uint64_t v1;

    sub_141aec250(a1, a1->f0x368_64);
    v1 = a1->f0x370_64;
    if (v1 != 0) {
        sub_141aec250(a1, v1);
    }
    sub_141aec3b0(a2); return;
}

void sub_141aec250(struct class_1463c9130 *a1, uint64_t a2)
{
    sub_141aec280(a1, a2);
    sub_141aec310(a1, a2); return;
}

void sub_141aec280(struct class_1463c9130 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x370_64 == a2) {
        if (a1->f0x456_16 == 0 || (a1->f0x4fe_8 & 1) != 0) {
            return;
        }
        v1 = (void *)a1 + 1108;
        v2 = 0x1000000000000;
    } else {
        if (a1->f0x44e_16 == 0 || (int8_t)a1->f0x4fd_8 < 0) {
            return;
        }
        v1 = (void *)a1 + 1100;
        v2 = 0x800000000000;
    }
    sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, *(uint32_u *)v1);
    *(uint32_u *)v1 = 0;
    a1->f0x4f8_64 = a1->f0x4f8_64 | v2;
    return;
}

void sub_141aec310(struct class_1463c9130 *a1, uint64_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    if (a1->f0x370_64 == a2) {
        if (a1->f0x452_16 == 0 || (a1->f0x4f9_8 & 0x20) != 0) {
            return;
        }
        v1 = (void *)a1 + 1272;
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x450_32);
        v2 = (void *)a1 + 1104;
        v3 = 8192;
    } else {
        if (a1->f0x44a_16 == 0 || (a1->f0x4f9_8 & 0x10) != 0) {
            return;
        }
        v1 = (void *)a1 + 1272;
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x448_32);
        v2 = (void *)a1 + 1096;
        v3 = 4096;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)v1 = *(uint64_u *)v1 | v3;
    return;
}
