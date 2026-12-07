#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14594c650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/network/network_141a97720.h"
#include "americas/src/sub_story/game/script/script_14594c730.h"

struct class_146248880 *class_146248880::vf1()
{
    struct class_146248880 *v1;
    uint32_t v2, v5, v6, v7, v8, v10, v11;
    uint64_t v3, v12;
    struct s_14594c650_32 *v4;
    struct s_14594c650_33 *v9;

    v1 = (struct class_146248880 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xcc_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14aa552d8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v2 ^ v6) > 0x1ffff || (v7 = v4->f0x30_32, (v6 & v7) != v7)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v8 = this->f0xc8_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v12 = v10 * v9->f0x8_32 + v9->f0x0_64;
            ((struct class_146248880 *)(v1))->ctor(((struct s_14003aff0_32 *)(((char *)((void *)this)) + 160)), ((void *)(v12)), ((void *)(v3)));
            return v1;
        }
    }
    v12 = 0;
    ((struct class_146248880 *)(v1))->ctor(((struct s_14003aff0_32 *)(((char *)((void *)this)) + 160)), ((void *)(v12)), ((void *)(v3)));
    return v1;
}
