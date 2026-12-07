#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db4170.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/animation/animation_142bae1a0.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"

void sub_141db4170(struct s_141db4170_0 *a1, fn_t a2, uint64_t a3)
{
    struct s_141db4170_32 *v1;
    int32_t v2, v7;
    uint32_t v3;
    void *v4;
    int64_t v5, v9;
    struct s_141db4170_33 *v6;
    uint64_t v8;
    uint32_t local_34;

    if ((uint8_t)sub_1451a42b0(a1) == 0) {
        return;
    }
    sub_142bae1e0(&local_34, a1->f0x0_32);
    v1 = (struct s_141db4170_32 *)sub_142bae1f0(local_34);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x50_32;
    if (v2 < 1) {
        return;
    }
    v3 = a1->f0x0_32;
    v4 = (void *)v1->f0x48_64;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v4 + (v5 << 3));
        if (v6 != NULL) break;
        v5 = v5 + 1;
        if (v2 == v5) {
            return;
        }
    }
    if (a2 == NULL) {
        return;
    }
    v7 = v2;
    for (;;) {
        v8 = v6->f0x0_64;
        if (v3 == (uint32_t)(v8 >> 32)) {
            if ((uint8_t)a2(v6->f0x8_64, v8, a3)   == 0) break;
            v7 = v1->f0x50_32;
        }
        v6 = (struct s_141db4170_33 *)v6->f0x10_64;
        if (v6 != NULL) continue;
        v9 = (int32_t)v5;
        do {
            v5 = v9 + 1;
            if (v5 >= v7) {
                return;
            }
            v6 = *(ptr_u *)(v1->f0x48_64 + (v9 << 3) + 8);
            v9 = v5;
        } while (v6 == NULL);
    }
    return;
}
