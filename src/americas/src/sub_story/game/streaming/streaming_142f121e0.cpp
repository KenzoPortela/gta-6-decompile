#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142f121e0.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463aacc0 *sub_142f121e0(void)
{
    struct class_1463aacc0 *v1;

    v1 = (struct class_1463aacc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_1463aacc0_vtbl *)((void *)&g_1463aacc0));
    }
    return v1;
}

void sub_142f12220(uint64_t a1, struct class_1463aacc0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
        a2->vt = ((struct class_1463aacc0_vtbl *)((void *)&g_1463aacc0));
    }
    return;
}

struct class_1463aacc0 *class_1463aacc0::deleting_dtor(uint32_t a2)
{
    struct s_142f12240_32 *v1;
    uint64_t v2;

    this->vt = ((struct class_1463aacc0_vtbl *)((void *)&g_1463aacc0));
    v1 = (struct s_142f12240_32 *)this->f0x20_64;
    if (v1 != NULL) {
        if (v1->f0x6a_16 != 0) {
            v2 = v1->f0x60_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 240);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
