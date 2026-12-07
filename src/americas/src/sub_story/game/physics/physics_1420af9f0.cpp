#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420af9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1465a8220 *class_1465a8220::vf1()
{
    struct class_1465a8220 *v1;
    uint32_t v2, v5, v6, v8, v10;
    uint64_t v3;
    struct s_1420af9f0_32 *v4;
    v256_t v7;
    struct s_1420af9f0_33 *v9;

    v1 = (struct class_1465a8220 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xe0_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_1465a8220_vtbl *)((void *)&g_1465a8690));
    v7 = *(v256_u *)(((char *)((void *)this)) + 192);
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    *(v256_u *)(((char *)((void *)v1)) + 192) = v7;
    v1->f0x10_32 = 410;
    v1->vt = ((struct class_1465a8220_vtbl *)((void *)&g_1465a8220));
    v1->f0xe0_32 = 0x1ffff;
    if (v3 == 0) {
        v8 = 0x1ffff;
    } else {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = (uint32_t)((v3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    v1->f0xe0_32 = v8;
    return v1;
}
