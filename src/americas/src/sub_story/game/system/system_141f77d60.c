#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f77d60.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void sub_141f77d60(void)
{
    uint64_t v1, v4, v6;
    uint16_t v2;
    struct s_141f77d60_33 *v3, *v7;
    void *v5, *v8;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1920;
    v2 = *(uint16_u *)v1;
    *(uint16_u *)v1 = v2 - 1;
    if (v2 != 1) {
        return;
    }
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3->f0x770_32 = 0;
    v3->f0x778_64 = 0;
    v4 = v3->f0x798_64;
    if (v4 == 0) {
        return;
    }
    for (;;) {
        v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928);
        if (v5 == NULL) {
            v6 = sub_144fc99c0(0, 0);
            v5 = NULL;
        } else {
            v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v7->f0x788_64 = *(uint64_u *)v5;
            *(uint64_u *)v5 = 0;
            v8 = (void *)v7->f0x788_64;
            *(uint64_u *)(v8 == NULL ? (uint64_t)v7 + 1936 : (uint64_t)v8 + 8) = 0;
            v7->f0x798_64 = v4 - 1;
            v6 = sub_144fc99c0(0, 0);
        }
        sub_140093420(v6, v5);
        v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
        if (v4 == 0) break;
    }
    return;
}
