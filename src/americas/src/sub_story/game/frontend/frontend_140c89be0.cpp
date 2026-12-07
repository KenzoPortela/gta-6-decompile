#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d710.h"

void sub_140c89be0(void)
{
    if ((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)&g_1499aad30 + 0x39a8), 2) == 0) {
        return;
    }
    ((struct class_1461f7b18 *)(*(uint64_u *)&g_14763b418))->sub_140c89c20((uint64_t)(2)); return;
}

void class_1461f7b18::sub_140c89c20(uint64_t x1)
{
    uint32_t v1, v3, v4, v6, v7, v8;
    uint64_t v2, v10;
    struct s_140c89c20_32 *v5;
    void *v9, *v11;

    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        this->f0x24_32 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint32_u *)(this->f0x28_64 + (v2 << 2));
        if (v4 == 0x1ffff) goto continue_b8;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) goto continue_b8;
        v8 = v7 & 0x7fe0000;
        if (v8 != (v4 & 0xfffe0000)) goto continue_b8;
        v9 = (void *)v5->f0x0_64;
        if (v9 == NULL) goto continue_b8;
        v10 = v6 * v5->f0x8_32;
        v11 = ((char *)(v9)) + v10;
        if (*(uint64_u *)(((char *)(v11)) + 40) != 0 && (*(uint32_u *)(((char *)(v11)) + 180) & 0x3e) == 24) {
            VCALL(v11, 64)(v11, 3, v5, v8);
            v10 = __clobbered_rdx;
        }
        sub_140c89cd0(((struct s_140c89cd0_0 *)(v11)), v10);
        v3 = this->f0x24_32;
    continue_b8:
        v2 = v2 + 1;
    } while (v2 < v3);
    this->f0x24_32 = 0;
    return;
}

void sub_140c89cd0(struct s_140c89cd0_0 *a1, uint64_t a2)
{
    if (a1->f0x28_64 != 0 && (a1->f0xb4_32 & 0x3e) == 24) {
        VCALL(a1, 64)(a1, 3);
    }
    sub_140e4d710(a1->f0x9c_32);
    VCALL(a1, 0)(a1, 1); return;
}
