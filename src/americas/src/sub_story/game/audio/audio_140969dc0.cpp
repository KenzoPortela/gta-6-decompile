#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140969dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"

void class_1465f4ad0::vf5(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_140969dc0_32 *v5;
    uint16_t v6, v7, v8, v9, v10;

    v1 = this->f0x10c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x110_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_140878a10_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if (v5->f0x1a6_8 == a2) {
                sub_140969ea0(((struct s_140969ea0_0 *)(v5)));
            }
        continue_b5:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = this->f0x26_16;
    this->f0x26_16 = v6 - 1;
    if (v6 != 1) {
        return;
    }
    v7 = this->f0x8_16;
    if (v7 != 0xffff) {
        sub_144e59e70(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)), v7);
        this->f0x8_16 = 0xffff;
    }
    v8 = this->f0xa_16;
    if (v8 != 0xffff) {
        sub_144e59e70(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)), v8);
        this->f0xa_16 = 0xffff;
    }
    v9 = this->f0xc_16;
    if (v9 != 0xffff) {
        sub_144e59e70(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)), v9);
        this->f0xc_16 = 0xffff;
    }
    v10 = this->f0xe_16;
    if (v10 != 0xffff) {
        sub_144e59e70(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)), v10);
        this->f0xe_16 = 0xffff;
    }
    return;
}

void sub_140969ea0(struct s_140969ea0_0 *a1)
{
    uint64_t v1;

    if (a1->f0xc4_32 != 0) {
        v1 = 0;
        do {
            sub_144ee85a0(((struct s_1400702e0_0 *)(*(uint64_u *)(a1->f0xc8_64 + (v1 << 3)))));
            v1 = v1 + 1;
        } while (v1 < a1->f0xc4_32);
    }
    a1->f0x1a7_8 = a1->f0x1a7_8 & 0x7f;
    return;
}
