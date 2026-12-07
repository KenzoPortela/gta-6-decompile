#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420362c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141153270.h"

void class_146472610::vf5()
{
    struct s_1420362c0_32 *v1;
    uint32_t v2, v3, v5;
    void *v4;

    sub_14069c630(((void *)(*(uint64_u *)&g_14a9e88c0)));
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a4b9c48));
    v2 = v1->f0xc_32;
    for (;;) {
        if (v2 == 0) break;
        v3 = v2 - 1;
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) {
            v2 = v3;
        } else {
            sub_14069c560(((struct s_14069c560_0 *)(((char *)(v4)) + v5 * v1->f0x8_32)));
            v2 = v3;
        }
    }
    if (this->f0x65_8 != 0) {
        return;
    }
    sub_14069c650(); return;
}
