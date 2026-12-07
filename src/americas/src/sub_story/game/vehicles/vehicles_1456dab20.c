#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456dab20.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/script/script_141b10bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d520.h"
#include "americas/src/sub_story/game/network/network_1441f97e0.h"

void sub_1456dab20(struct s_1456dab20_0 *a1)
{
    struct s_1456dab20_32 *v1;

    v1 = (struct s_1456dab20_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0xc_8 = 0;
    v1->f0xf_16 = 0;
    sub_1456dab40(a1); return;
}

void sub_1456dab40(struct s_1456dab60_1 *a1)
{
    struct s_1441f9800_0 *v1;

    v1 = (struct s_1441f9800_0 *)sub_141b1d520();
    sub_1456dab60(v1, a1); return;
}

void sub_1456dab60(struct s_1441f9800_0 *a1, struct s_1456dab60_1 *a2)
{
    uint32_t v1, v2;

    if (a2 != NULL) {
        v1 = a2->f0x10_32;
        v2 = a2->f0x14_32;
        if ((uint8_t)sub_141b10bc0(v1, v2) != 0) {
            sub_1441f9800(a1, a2, v1, v2); return;
        }
    }
    return;
}
