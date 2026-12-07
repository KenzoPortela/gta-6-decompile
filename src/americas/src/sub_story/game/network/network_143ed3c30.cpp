#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed3c30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146560750 *sub_143ed3c30(void)
{
    struct class_146560750 *v1;

    v1 = (struct class_146560750 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146560750_vtbl *)((void *)&g_146560750));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
        v1->f0x2f_8 = 0;
        v1->f0x28_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    }
    return v1;
}

void sub_143ed3c90(uint64_t a1, struct class_146560750 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146560750_vtbl *)((void *)&g_146560750));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0);
        a2->f0x2f_8 = 0;
        a2->f0x28_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 24) = 0;
    }
    return;
}

struct class_146560750 *class_146560750::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_143ed3cd0_32 *v4, *v5;

    this->vt = ((struct class_146560750_vtbl *)((void *)&g_146560750));
    v1 = this->f0x20_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_143ed3cd0_32 *)(*(ptr_u *)(this->f0x18_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_143ed3cd0_32 *)v4->f0x18_64;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v4)) + 8)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x20_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x18_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x18_64 = 0;
    this->f0x28_32 = 0;
    this->f0x20_32 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
