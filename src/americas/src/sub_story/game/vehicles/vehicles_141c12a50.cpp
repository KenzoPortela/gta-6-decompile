#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c12a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c12d50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/vehicles/TERRAIN.h"

void class_146682880::vf2()
{
    void *v1, *v2, *v4, *v5;
    uint64_t v3;
    struct s_1452dfd90_0 *v6;

    this->f0xa4_8 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf13)(this);
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->vf2();
    this->f0x6e14_8 = 0;
    this->f0x6e18_64 = 0xffffffff00000000;
    this->f0x6e30_64 = 0xffffffff00000000;
    this->f0x7579_16 = 0;
    memset(((char *)((void *)this)) + 0x6e3c, 0, 340);
    this->f0x7bb0_8 = 0;
    ((struct class_14631e190 *)((struct class_14631e190 *)((uint64_t)this + 232)))->vf1(0, 0);
    sub_1458fd140(this);
    sub_14132ad80(((struct s_14132ad80_0 *)(&g_149e708f8)), 0x4ee5181c);
    v1 = ((char *)((void *)this)) + 0x7580;
    v2 = ((char *)((void *)this)) + 0x7588;
    *(v256_u *)(((char *)((void *)this)) + 0x7b80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x7b90) = v256(0, 0, 0, 0);
    v3 = 0;
    do {
        v4 = ((char *)(v1)) + v3;
        *(uint64_u *)v4 = 0x1ffff;
        v5 = ((char *)(v4)) + 8;
        if (*(uint64_u *)v5 == 0) goto continue_b2;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
        if (v6 != NULL) {
            sub_1452dfd90(v6, ((char *)(v2)) + v3);
        }
        *(uint64_u *)v5 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    continue_b2:
        *(uint32_u *)(((char *)(v4)) + 16) = 0xffffffff;
        *(uint128_t *)(((char *)(v4)) + 32) = 0;
        *(uint32_u *)(((char *)(v4)) + 48) = 0;
        v3 = v3 + 64;
    } while (v3 != 1280);
    this->f0x7a80_64 = 0x1ffff;
    sub_145302dc0(((char *)((void *)this)) + 0x7a88, 0);
    this->f0x7a90_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 0x7aa0) = 0;
    this->f0x7ab0_32 = 0;
    this->f0x7ac0_64 = 0x1ffff;
    sub_145302dc0(((char *)((void *)this)) + 0x7ac8, 0);
    this->f0x7ad0_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 0x7ae0) = 0;
    this->f0x7af0_32 = 0;
    this->f0x7b00_64 = 0x1ffff;
    sub_145302dc0(((char *)((void *)this)) + 0x7b08, 0);
    this->f0x7b10_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 0x7b20) = 0;
    this->f0x7b30_32 = 0;
    this->f0x7b40_64 = 0x1ffff;
    sub_145302dc0(((char *)((void *)this)) + 0x7b48, 0);
    this->f0x7b50_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 0x7b60) = 0;
    this->f0x7b70_32 = 0;
    sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x3c10)));
    sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x3e70)));
    sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x40d0)));
    sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x4330)));
    sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x4590)));
    sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x47f0)));
    sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x4a50)));
    sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x4cb0)));
    sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x4f10)));
    sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x5170)));
    sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x53d0)));
    sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x5630)));
    sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x5890)));
    sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x5af0)));
    sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x5d50)));
    sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x5fb0)));
    sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x6210)));
    sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x6470)));
    sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x66d0)));
    sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x6930)));
    sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x6b90)));
    this->f0x7bbc_32 = 0;
    return;
}
