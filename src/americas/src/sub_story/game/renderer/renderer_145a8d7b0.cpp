#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a2310.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacd20.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/network/network_141b254c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437cefb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144677a20.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_145a8d7b0(struct class_1466605f0 *a1, struct s_145a8d7b0_1 *a2)
{
    uint64_t v1, v3;
    void *v2;
    struct class_1462b03e0 *v4;
    struct s_145a8d860_3 *v5;
    struct s_144ef3fe0_0 *v6;
    uint8_t local_100[224];

    v1 = a1->f0x310_64;
    if (((v1 >> 32 == 0) | ((uint32_t)v1 == 0)) == 0) {
        v2 = (void *)sub_1401a2310(a2->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = ((uint64_t)(sub_1437cefb0(v2, v1)));
        }
    } else {
        v3 = 0;
    }
    v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v5 = (struct s_145a8d860_3 *)a1->f0x128_64;
    v6 = (struct s_144ef3fe0_0 *)sub_1413a8340(a1->f0x220_32, a1->f0x270_8);
    ((struct class_146243ca0 *)((struct class_146243ca0 *)local_100))->ctor(((struct s_1400016d0_33 *)(a1->f0x10_64)), v6, v5, v3);
    v4->vt->vf1(v4, local_100, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_100))->dtor();
    return;
}

struct class_146243ca0 *class_146243ca0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_140cacd20_34 *a4, uint64_t a5)
{
    void *v1;
    struct s_145a8d860_32 *v2;
    uint128_t local_38;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 188) = v256(0, 0, 0, 0);
    this->f0x10_32 = 551;
    this->vt = ((struct class_146243ca0_vtbl *)((void *)&g_146243ca0));
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 2);
    }
    if (a3 != NULL) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 176)), 2);
    }
    v2 = (struct s_145a8d860_32 *)a5;
    if (a4 != NULL) {
        this->f0xc0_32 = a4->f0x78_32;
        this->f0xc4_32 = a4->f0x7c_32;
        this->f0xc8_32 = a4->f0x80_32;
    }
    if (v2 != NULL) {
        sub_141b258c0(v2->f0x10_64, ((struct s_140070be0_0 *)(&local_38)));
        *(uint128_u *)(((char *)((void *)this)) + 204) = local_38;
    }
    return this;
}
