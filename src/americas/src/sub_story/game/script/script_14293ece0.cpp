#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14293ece0.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6df0.h"
#include "americas/src/sub_story/game/animation/animation_141d5ec00.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145c601d0.h"
#include "americas/src/sub_story/game/system/system_145c8f5f0.h"

void class_146195668::sub_14293ece0()
{
    void *v1;
    struct class_146301540 *v2, *v3, *v4;
    struct class_1463012d0 *v5, *v6, *v7;
    struct s_145c601d0_0 *v8;

    if (__builtin_expect(!!(this->f0x10_64 != 0), 0)) {
        v1 = ((char *)((void *)this)) + 8;
        sub_145c8f5f0(((struct s_1419c5fc0_1 *)(v1)));
        *(uint128_u *)v1 = 0;
    }
    sub_14293ee00(((struct class_146301540 *)(this->f0x2a8_64)), ((void *)(this->f0x2b0_64)));
    v2 = (struct class_146301540 *)this->f0x2a8_64;
    if (v2 != NULL) {
        *(uint128_u *)(((char *)((void *)v2)) + 40) = 0;
        *(uint128_u *)(this->f0x2a8_64 + 80) = 0;
        v3 = (struct class_146301540 *)this->f0x2a8_64;
        v3->vt->vf2(v3);
        v4 = (struct class_146301540 *)this->f0x2a8_64;
        if (v4 != NULL) {
            v4->vt->vf0_deleting_dtor(v4, 1);
        }
        this->f0x2a8_64 = 0;
    }
    v5 = (struct class_1463012d0 *)this->f0x2a0_64;
    if (v5 != NULL) {
        *(uint128_u *)(((char *)((void *)v5)) + 8) = 0;
        *(uint128_u *)(this->f0x2a0_64 + 48) = 0;
        v6 = (struct class_1463012d0 *)this->f0x2a0_64;
        v6->vt->vf2(v6);
        v7 = (struct class_1463012d0 *)this->f0x2a0_64;
        if (v7 != NULL) {
            v7->vt->vf0_deleting_dtor(v7, 1);
        }
        this->f0x2a0_64 = 0;
    }
    v8 = (struct s_145c601d0_0 *)this->f0x2b0_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        if (this->f0x2b8_8 == 1) {
            sub_145c601d0(v8);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 112);
        }
        this->f0x2b0_64 = 0;
    }
    return;
}

int32_t sub_14293ee00(struct class_146301540 *a1, void *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2;

    v1 = a2 == NULL;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (((a1 == NULL) | v1) == 0) {
        return sub_14292e290(a1, ((struct s_1400095e0_32 *)(((char *)(a2)) + 96)));
    }
    return v2;
}
