#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140be8100.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/physics/physics_141fa4cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fcd10.h"

void class_146530510::dtor()
{
    this->vt = ((struct class_146530510_vtbl *)((void *)&g_146530510));
    sub_140be81e0(((struct s_140be81e0_0 *)(((char *)((void *)this)) + 1008))); return;
}

void sub_140be8120(struct s_140be8120_0 *a1)
{
    struct s_140be8140_1 *v1;

    v1 = (struct s_140be8140_1 *)a1->f0x6920_64;
    a1->f0x6920_64 = 0;
    sub_140be8140(((struct s_14006d0b0_0 *)(*(uint64_u *)&g_1492c7410)), v1); return;
}

void sub_140be8140(struct s_140be8140_0 *a1, struct s_140be8140_1 *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3;
    struct s_140be8140_1 *v4;

    if (a2 == NULL) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1477bc190)));
    if (a2->f0x11c_32 != 0) {
        v1 = a1->f0xc4_32;
        if (v1 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477bc190))); return;
        }
        v2 = 0;
        for (;;) {
            v3 = (uint64_t)a1 + (v2 << 3) + 200;
            v4 = ((struct s_140be8140_1 *)(*(ptr_u *)v3));
            if (v4 == a2) break;
            v2 = v2 + 1;
            if (v1 == v2) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477bc190))); return;
            }
        }
        v5 = v4->f0x11c_32;
        v4->f0x11c_32 = v5 - 1;
        if (v5 != 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477bc190))); return;
        }
        v6 = v1 - 1;
        if (v6 != (uint32_t)v2) {
            *(uint64_u *)v3 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v6 << 3) + 200);
        }
        a1->f0xc4_32 = v6;
        a2 = v4;
    }
    sub_141fa4cf0(a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477bc190))); return;
}

void sub_140be81e0(struct s_140be81e0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_140be81e0_32 *v4, *v5;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_140be81e0_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_140be81e0_32 *)v4->f0x60_64;
                    sub_1456fce10(((struct s_140014c60_34 *)(v4)));
                    v4 = v5;
                } while (v4 != NULL);
                v3 = a1->f0x8_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v6 = a1->f0x0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}
