#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1431c70e0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458bb960.h"

void sub_1431c70e0(struct s_1431c70e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6;
    struct s_1431c70e0_0 *v2;
    uint16_t v3, v8;
    void *v4, *v7;

    v1 = ((uint64_t)a2 << 5) + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = v2->f0x1a_16;
        if (v3 == 0) goto continue_b8;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint32_t)v3 << 5;
        v6 = 0;
        do {
            v7 = v4 + v6;
            v8 = *(uint16_u *)(v7 + 26);
            if (v8 != 0) {
                sub_1431c7170(*(uint64_u *)(v7 + 16), v8);
            }
            v6 = v6 + 32;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    continue_b8:
        v2 = (void *)v2 + 32;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

void sub_1431c7170(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8;
    void *v3;

    v1 = (uint64_t)a2 << 7;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 122) != 0) {
            v4 = *(uint64_u *)(v3 + 112);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)(v3 + 98) != 0) {
            v5 = *(uint64_u *)(v3 + 88);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(v3 + 74) != 0) {
            v6 = *(uint64_u *)(v3 + 64);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        if (*(uint16_u *)(v3 + 50) != 0) {
            v7 = *(uint64_u *)(v3 + 40);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
        if (*(uint16_u *)(v3 + 26) == 0) goto continue_b16;
        v8 = *(uint64_u *)(v3 + 16);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    continue_b16:
        v2 = v2 + 128;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

struct class_14659e650 *sub_1431c7220(void)
{
    return *(ptr_u *)&g_146ac50e8;
}

void sub_1431c7230(uint64_t a1, struct s_1458bb960_0 *a2)
{
    sub_1458bb960(a2); return;
}

struct class_14659e650 *sub_1431c7240(void)
{
    return *(ptr_u *)&g_146ac4fd0;
}

void sub_1431c7250(uint64_t a1, struct s_1431c7250_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    sub_1431c70e0(a2->f0x8_64, v1); return;
}
