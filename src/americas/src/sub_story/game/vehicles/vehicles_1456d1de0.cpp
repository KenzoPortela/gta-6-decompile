#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d1de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/peds/peds_1406e5430.h"
#include "americas/src/sub_story/game/frontend/frontend_140b26860.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1456d1de0(struct s_1456d1de0_0 *a1)
{
    uint16_t v1;
    struct class_1466cda00 *v2;

    if ((a1->f0x5_8 & 0x10) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    sub_1456d1e30(a1);
    if (!((v1 >> 12) & 1)) {
        v2 = (struct class_1466cda00 *)a1->f0x70_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x1_8 = a1->f0x1_8 | 0x10;
    return;
}

void sub_1456d1e30(struct s_1456d1e30_0 *a1)
{
    if (a1->f0x70_64 == 0) {
        a1->f0x70_64 = ((uint64_t)(sub_1456d1e90(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

void *class_1466cda00::vf3()
{
    void *v1;

    v1 = (void *)sub_144e24670(*(uint32_u *)(this->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(sub_1456d1ef0(((struct s_14003aff0_32 *)(((char *)(v1)) + 2448)))));
}

struct class_1466cda00 *sub_1456d1e90(struct s_1406e4b60_1 *a1)
{
    struct class_1466cda00 *v1;

    v1 = (struct class_1466cda00 *)sub_144f97130(48);
    ((struct class_1466cda00 *)(v1))->ctor(a1);
    v1->f0x28_32 = 12;
    return v1;
}

struct class_1466cda00 *class_1466cda00::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466cda00_vtbl *)((void *)&g_1466cda00));
    return this;
}

int32_t sub_1456d1ef0(struct s_1456d1ef0_0 *a1)
{
    uint64_t v1;
    uint8_t local_9;

    local_9 = 0;
    v1 = sub_1406e5430(a1->f0x20_32, &local_9);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_1456d1f30(((struct s_1456d1f30_0 *)(a1)), local_9);
}

int32_t sub_1456d1f30(struct s_1456d1f30_0 *a1, uint8_t a2)
{
    if (a1->f0x8_32 == 0) {
        if ((uint8_t)sub_1456d1f60(a2) != 0) {
            a1->f0x24_16 = a2;
            return 1;
        }
    }
    return 0;
}

int8_t sub_1456d1f60(uint8_t a1)
{
    return *(uint16_u *)&g_14a0316f0 > (uint16_t)a1;
}
