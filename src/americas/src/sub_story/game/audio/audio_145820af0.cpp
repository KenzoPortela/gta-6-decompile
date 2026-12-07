#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145820af0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/network/network_141a97720.h"
#include "americas/src/sub_story/game/network/network_141a978c0.h"
#include "americas/src/sub_story/game/network/network_141a98180.h"
#include "americas/src/sub_story/game/network/network_141a984e0.h"
#include "americas/src/sub_story/game/audio/audio_141b76d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141b77260.h"
#include "americas/src/sub_story/game/animation/animation_142cc6ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

void class_14636fee0::dtor(uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v7, *v10;
    uint16_t v3, v11;
    struct s_145820af0_32 *v4;
    uint64_t v5, v8, v9, v12;
    uint32_t v6;

    this->vt = ((struct class_14636fee0_vtbl *)((void *)&g_14636fee0));
    this->f0x10_64 = (uint64_t)&g_14636fef0;
    sub_141a978c0(this, 1, 0, (a4 & 0xffffffffffffff00) | 1, 0);
    v1 = ((char *)((void *)this)) + 352;
    v2 = (void *)sub_14088b5d0(((struct class_1466fe010 *)(v1)));
    if (v2 != NULL) {
        VCALL(v2, 18)(v2, v1);
    }
    sub_141a97720(this, 1, 0);
    v3 = this->f0x1e8_16;
    if (v3 != 0) {
        v4 = (struct s_145820af0_32 *)this->f0x1e0_64;
        v5 = (uint64_t)v3 * 656 + (uint64_t)v4;
        do {
            v6 = v4->f0x264_32;
            if (v6 == 0) goto continue_b5;
            v7 = (void *)v4->f0x268_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            for (;;) {
                v10 = *(ptr_u *)(((char *)(v7)) + v9);
                if (v10 != NULL) {
                    VCALL(v10, 0)(v10, 1);
                }
                v9 = v9 + 8;
                if (v8 == v9) break;
            }
        continue_b5:
            v4 = ((struct s_142cc6ce0_33 *)(((char *)((void *)v4)) + 656));
        } while ((uint64_t)v4 != v5);
    }
    v11 = this->f0x1ea_16;
    if (v11 != 0) {
        sub_145820c60(((void *)(this->f0x1e0_64)), v11);
    }
    ((struct class_1466fe010 *)((struct class_1466fe010 *)v1))->dtor();
    sub_141b77260(((struct s_141a98260_0 *)(((char *)((void *)this)) + 64)));
    if (this->f0x2a_16 != 0) {
        v12 = this->f0x20_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void sub_145820c20(struct s_141a984e0_0 *a1, int64_t a2)
{
    sub_141a984e0(a1, a2); return;
}

struct class_14636a2d0 *class_14636a2d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void sub_145820c60(void *a1, uint32_t a2)
{
    void *v1, *v2, *v5, *v6, *v8;
    uint64_t v3, v4, v7, v9;

    v1 = ((char *)(a1)) + 16;
    v2 = ((char *)(a1)) + 304;
    v3 = (uint64_t)a2 * 656;
    v4 = 0;
    do {
        v5 = ((char *)(a1)) + v4;
        *(uint32_u *)(((char *)(v5)) + 612) = 0;
        v6 = ((char *)(v5)) + 616;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(((char *)(v5)) + 608) = 0;
        *(uint64_u *)v6 = 0;
        *(uint32_u *)(((char *)(v5)) + 596) = 0;
        v8 = ((char *)(v5)) + 600;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)(((char *)(v5)) + 592) = 0;
        *(uint64_u *)v8 = 0;
        sub_141b77260(((struct s_141a98260_0 *)(((char *)(v2)) + v4)));
        sub_141b77260(((struct s_141a98260_0 *)(((char *)(v1)) + v4)));
        v4 = v4 + 656;
    } while (v3 != v4);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}
