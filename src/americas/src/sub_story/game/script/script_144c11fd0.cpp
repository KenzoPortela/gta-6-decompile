#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c11fd0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1466fdf10__ctor(struct class_1466fdf10 *self)
{
    if (self != NULL) {
        self->vt = ((struct class_1466fdf10_vtbl *)((void *)&g_1466fdf10));
        self->f0x8_64 = 0;
    }
    return;
}

void sub_144c11ff0(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_14aad43a0))); return;
}

struct class_1466fdf10 *class_1466fdf10::deleting_dtor(uint32_t a2)
{
    struct s_144c12000_32 *v1;
    struct s_144c12000_33 *v2;
    uint32_t v3, v6;
    uint64_t v4, v7;
    struct s_1403c9020_0 *v5;

    this->vt = ((struct class_1466fdf10_vtbl *)((void *)&g_1466fdf10));
    v1 = (struct s_144c12000_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_144c12000_33 *)v1->f0x10_64;
        v3 = v1->f0xc_32;
        if (v3 != 0) {
            v4 = (uint64_t)v3 * 56 + (uint64_t)v2;
            do {
                v5 = (struct s_1403c9020_0 *)v2->f0x30_64;
                v6 = v2->f0x2c_32;
                if (v6 != 0) {
                    v7 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 5);
                    do {
                        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v5)) + 32)));
                        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v5)) + 16)));
                        sub_1403c9020(v5);
                        v5 = ((struct s_140008d40_0 *)(((char *)((void *)v5)) + 48));
                        v7 = v7 - 48;
                    } while (v7 != 0);
                    v5 = (struct s_1403c9020_0 *)v2->f0x30_64;
                }
                v2->f0x2c_32 = 0;
                if (v5 != NULL) {
                    sub_144d9c130(((uint64_t)(v5)));
                }
                v2->f0x28_32 = 0;
                v2->f0x30_64 = 0;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v2)) + 16)));
                sub_1403c9020(((struct s_140008d40_0 *)(v2)));
                v2 = ((struct s_14276f4e0_32 *)(((char *)((void *)v2)) + 56));
            } while ((uint64_t)v2 != v4);
            v2 = (struct s_144c12000_33 *)v1->f0x10_64;
        }
        v1->f0xc_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_1466fdf10::vf4(struct class_1466fdf10 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        a2->vt = ((struct class_1466fdf10_vtbl *)((void *)&g_1466fdf10));
        v1 = this->f0x8_64;
        this->f0x8_64 = 0;
        a2->f0x8_64 = v1;
    }
    return;
}
