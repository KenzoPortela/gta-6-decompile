#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453dbfc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1407dd670.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

void sub_1453dbfc0(struct s_1453dbfc0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v9;
    struct s_1453dbfc0_32 *v3;
    void *v8, *v10;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ef4040(v8 + (uint32_t)v2 * v3->f0x8_32) == 0) {
        v9 = a1->f0x98_64;
        v10 = (void *)(((uint64_t)a1 + 23) & 0xfffffffffffffff0);
        if (v9 == (uint64_t)sub_1407dd670) {
            sub_1407dd670(v10); return;
        }
        ((fn_t)v9)(v10, v3, v7, v5); return;
    }
    return;
}
