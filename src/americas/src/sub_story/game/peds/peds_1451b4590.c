#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451b4590.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"
#include "americas/src/sub_story/game/physics/physics_140051b80.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/peds/peds_1402ef0e0.h"

void sub_1451b4590(uint32_t a1)
{
    struct s_1451b45b0_0 *v1;

    v1 = (struct s_1451b45b0_0 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1451b45b0(v1); return;
}

void sub_1451b45b0(struct s_1451b45b0_0 *a1)
{
    uint32_t v1, v2;
    struct s_1451b45b0_32 *v3, *v4;
    bool v5;
    uint8_t v6, v7;

    if (a1->f0x511_8 != 0) {
        return;
    }
    a1->f0x570_8 = 1;
    if (a1->f0x550_32 != 0) {
        v1 = atomic_add32((uint64_t)&a1->f0x550_32, 0x80000000);
        if (v1 != 0) {
            sub_1401784d0(a1->f0x558_64);
        }
        a1->f0x550_32 = 0;
    }
    if (a1->f0x560_32 != 0) {
        v2 = atomic_add32((uint64_t)&a1->f0x560_32, 0x80000000);
        if (v2 != 0) {
            sub_1401784d0(a1->f0x568_64);
        }
        a1->f0x560_32 = 0;
    }
    if ((a1->f0x4f8_8 & 0x40) != 0) {
        (void)(atomic_xchg8((uint64_t)&a1->f0x570_8, 0));
        return;
    }
    v3 = (struct s_1451b45b0_32 *)a1->f0x8_64;
    if (v3 == NULL) {
        (void)(atomic_xchg8((uint64_t)&a1->f0x570_8, 0));
        return;
    }
    v4 = (struct s_1451b45b0_32 *)a1->f0x8_64;
    v5 = v3->f0x1c4_8 == 9;
    v6 = v5;
    if (v4 != NULL && a1->f0x5f2_8 == 1) {
        v7 = a1->f0x8ae_8;
        v6 = v5 | v7;
        if (!v5 && v7 != 0) {
            if (v4->f0x1c4_8 == 6) goto L_b10;
            (void)(atomic_xchg8((uint64_t)&a1->f0x570_8, 0));
            return;
        }
    }
    if (v6 == 0) {
        (void)(atomic_xchg8((uint64_t)&a1->f0x570_8, 0));
        return;
    }
L_b10:
    if (a1->f0x50c_8 == 0) {
        if (sub_140051b80(a1->f0x4c8_32) == 0) {
            (void)(atomic_xchg8((uint64_t)&a1->f0x570_8, 0));
            return;
        }
    }
    sub_1402ef0e0(a1->f0x8_64);
    (void)(atomic_xchg8((uint64_t)&a1->f0x570_8, 0));
    return;
}
