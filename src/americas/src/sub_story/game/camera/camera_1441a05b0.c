#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441a05b0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456dab20.h"

void sub_1441a05b0(struct s_1441a05b0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1441a05b0_32 *v1;
    struct s_140809960_0 *v2;

    a1->f0xc2_8 = a3;
    v1 = (struct s_1441a05b0_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        if (v1->f0xc_32 == a2) {
            sub_1456dab20(v1);
            v1 = (struct s_1441a05b0_32 *)a1->f0x58_64;
        }
    }
    if (__builtin_expect(!!(a1->f0x50_64 != (uint64_t)v1), 1)) {
        return;
    }
    if (a1->f0xc2_8 == 0) {
        VCALL(a1, 14)(a1);
    }
    v2 = (struct s_140809960_0 *)a1->f0x60_64;
    if (v2 != NULL) {
        sub_140809960(v2); return;
    }
    return;
}
