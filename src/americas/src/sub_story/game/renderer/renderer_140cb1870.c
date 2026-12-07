#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1870.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

uint64_t sub_140cb1870(void *a1, struct s_144e4e010_0 *a2, uint32_t a3)
{
    struct s_140cb1870_32 *v1, *v3;
    uint64_t v2;
    struct s_144e4e300_3 *v4;

    if ((uint8_t)sub_145028490(*(uint64_u *)a1) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)a1;
    v1->f0x1a8_8 = 1;
    v2 = sub_1450284c0(v1->f0x188_64);
    v3 = *(ptr_u *)a1;
    v4 = (struct s_144e4e300_3 *)v3->f0x198_64;
    sub_140cb1900(a2, sub_145028480(v3->f0x190_64), a3, v4, v2);
    return sub_145028480(*(uint64_u *)(*(uint64_u *)a1 + 400));
}

void sub_140cb1900(struct s_144e4e010_0 *a1, struct s_140cb1900_1 *a2, uint32_t a3, struct s_144e4e300_3 *a4, uint64_t a5)
{
    struct s_140cb1900_32 *v1;
    struct s_1450297e0_0 *v2;
    uint8_t local_3c[20];

    v1 = (struct s_140cb1900_32 *)a5;
    v2 = (struct s_1450297e0_0 *)v1->f0x80_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_1450297e0(v2, a2, a3) == 0) {
            return;
        }
    }
    sub_145028620(a2, v1->f0x8c_32);
    *(uint32_u *)local_3c = a3;
    *(uint32_u *)&local_3c[4] = 0;
    *(uint64_u *)&local_3c[8] = 0xbf8000003f800000;
    *(uint32_u *)&local_3c[16] = 0x3f800000;
    sub_144e4df30(a1, a2->f0x40_32, a2, local_3c);
    if (a4 == NULL) {
        return;
    }
    sub_144e4e130(a1, a3, a4); return;
}
