#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac1780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/text/text_140341730.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/task/ai_14109e7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141f9ddb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e990.h"

void sub_145ac1780(void)
{
    uint32_t v1, v5, v8, v9;
    void *v2, *v10;
    uint64_t v3, v4, v6;
    struct s_145ac1780_32 *v7;
    struct s_1450cb0e0_0 *v11;
    uint8_t local_1b0[56];
    uint64_t local_178;
    uint64_t local_78;

    v1 = *(uint32_u *)&g_148d41c4c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148d41c50;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(v2)) + v4);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b9;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_b9;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b9;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b9;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b9;
        ((struct class_14629a9a0 *)((struct class_14629a9a0 *)&local_178))->ctor_2(((struct s_1400016d0_33 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32)));
        sub_140dbdf50(((struct s_140185da0_0 *)(local_1b0)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_178)), ((struct s_140057960_0 *)(local_1b0)));
        local_178 = (uint64_t)&g_1467149b0;
        v11 = (struct s_1450cb0e0_0 *)local_78;
        if (v11 != NULL) {
            sub_1450cb0e0(v11, &local_78);
        }
        local_78 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_178))->dtor();
    continue_b9:
        v4 = v4 + 4;
    } while (v3 != v4);
    return;
}

struct class_14629a9a0 *class_14629a9a0::ctor_2(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14629a9a0_vtbl *)((void *)&g_14629a9a0));
    this->f0x10_32 = 405;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}
