#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145912e60.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/renderer/renderer_14153c960.h"
#include "americas/src/sub_story/game/renderer/renderer_14153ca80.h"
#include "americas/src/sub_story/game/task/ai_141734500.h"

void class_146401f40::vf19()
{
    void *v1;
    uint8_t v2;
    struct s_14153c960_0 *v3;
    uint128_t local_58;
    uint128_t local_48;

    sub_145912f30(this);
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a95df30 + 192);
    if (v2 != 255) {
        v3 = ((struct s_14153c960_0 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16)));
        if (v3 != NULL) {
            local_48 = u128(0x3f80000000000000, 0x0);
            sub_14153ca80(v3, 0x1a53c632, &local_48);
            local_58 = 0;
            sub_14153c960(v3, 0x1a53c632, &local_58);
            local_48 = u128(0x3f80000000000000, 0x0);
            sub_14153ca80(v3, 0xa4c5c35e, &local_48);
            local_58 = 0;
            sub_14153c960(v3, 0xa4c5c35e, &local_58);
        }
    }
    return;
}

void sub_145912f30(struct class_146401f40 *a1)
{
    sub_140a63270(((char *)((void *)a1)) + 288);
    sub_140a63270(((char *)((void *)a1)) + 296); return;
}
