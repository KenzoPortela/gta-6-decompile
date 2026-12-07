#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145741bb0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"
#include "americas/src/sub_story/game/audio/audio_1411d9b30.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"

int8_t class_146204f10__vf3(void)
{
    sub_145741bd0(*(uint64_u *)&g_14856c778);
    return 2;
}

__regs_t sub_145741bd0(struct class_1463dc000 *a1)
{
    uint128_t xmm0;
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v7;
    struct class_1463dc0e0 *v6;

    v1 = a1->f0x38_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            VCALL(v5, 4)(v5,   &xmm0);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = (struct class_1463dc0e0 *)a1->f0x40_64;
    if (v6 != NULL) {
        v6->vt->vf4(v6,   &xmm0);
        v6 = (struct class_1463dc0e0 *)__clobbered_rcx;
    }
    v7 = *(uint64_u *)&g_14aae3b70;
    if (*(uint8_t *)(v7 + 428) == 0) {
        v7 = sub_144da4370(((uint64_t)v6 & 0xffffffffffffff00) | *(uint8_t *)(v7 + 256));
        if ((uint8_t)v7 == 0) {
            return __tailcall(sub_1411d9b30(a1));
        }
    }
    return __regs(  v7,   xmm0);
}
