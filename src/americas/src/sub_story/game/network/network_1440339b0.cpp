#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440339b0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_14198d1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2abe0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422210c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1458132c0.h"

uint64_t class_14658fe50::ctor_20()
{
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fd40));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

void class_14658fd40__vf10(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141c2abe0(a2);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 12); return;
}

uint64_t class_14658fd40::vf29(uint32_t a2)
{
    struct class_14658fd40 *self = this;
    void *v1, *v8;
    uint64_t v2, v6, v7, v11, v13, v15;
    uint32_t v3, v4, v5, v9, v10, v14;
    uint8_t v12;
    bool v16;

    v1 = (void *)sub_14003b530(((struct class_146306520 *)(self)), a2);
    v2 = self->f0x80_64;
    if (((v2 != 0) & (self->f0x90_64 != 0)) == 1) {
        v3 = self->f0x88_32;
        if (v3 != 0) {
            v4 = a2 & 0x3fffff;
            v5 = v4 != 0x3fffff ? v4 : 0xffffffff;
            v6 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
            v7 = 0;
            do {
                v8 = (void *)(v2 + v7);
                v9 = *(uint32_u *)v8;
                if (v9 != 0 && *(uint32_u *)(((char *)(v8)) + 4) == v5) {
                    v2 = sub_142221380(((struct s_1417c8b30_0 *)(((char *)((void *)self)) + 128)), v9);
                    goto L_b8;
                }
                v7 = v7 + 12;
            } while (v6 != v7);
        }
    }
L_b8:
    if (v1 == NULL) {
        return v2;
    }
    sub_144033b70(((char *)(v1)) + 8);
    v10 = ((uint64_t)v1 - self->f0x38_64) / self->f0x40_32;
    v11 = self->f0x60_64 + (v10 >> 3);
    v12 = atomic_and8(v11, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v10 & 7)));
    v13 = self->f0x58_64;
    v14 = atomic_add32((uint64_t)&self->f0x48_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(self->f0x38_64 + self->f0x40_32 * v10) = v13;
        v15 = atomic_cas64((uint64_t)&self->f0x58_64, v13, ((v13 & 0xffffffff00000000) | v10) + 0x100000000);
        v16 = v13 == v15;
        v2 = v16 ? v13 : v15;
        if (v13 != v15) {
            v13 = v2;
        } else {
            break;
        }
    }
    if (self->f0x50_64 != 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_140189080)(((char *)((void *)self)) + 56, v1, 0, 0x100000000);
    }
    return v2;
}

void sub_144033b70(void *a1)
{
    sub_145813300(a1); return;
}

struct class_14658fe50 *sub_144033b80(struct class_14658fe50 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1->f0xc0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&a1->f0xc0_64 = 0;
    ((struct class_14658fe50 *)(a1))->ctor_20();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 208);
    }
    return a1;
}
