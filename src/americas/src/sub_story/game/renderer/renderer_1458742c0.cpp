#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458742c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/renderer/renderer_141b76cb0.h"
#include "americas/src/sub_story/game/audio/audio_141b76d40.h"

void sub_1458742c0(struct s_1458742c0_0 *a1)
{
    struct s_1458742c0_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t local_30[16];

    *(uint128_u *)a1 = 0;
    v1 = (struct s_1458742c0_32 *)sub_141b76cb0();
    if (v1 != NULL) {
        ((struct class_14636fee0 *)((struct class_14636fee0 *)v1))->ctor();
        v2 = (void *)sub_140a54d90();
        VCALL(v2, 16)(v2, ((char *)((void *)v1)) + 352, 0, 1, 0);
        sub_140cb5fd0(((struct s_1404b3460_1 *)(local_30)), ((struct s_1404b3460_1 *)(VCALL(&v1->f0x160_64, 5)(((char *)((void *)v1)) + 352)   + 8)));
        v3 = *(uint64_u *)local_30;
        v4 = *(uint64_u *)&local_30[8];
        a1->f0x0_32 = v3;
        a1->f0x4_32 = (uint32_t)(v3 >> 32);
        a1->f0x8_32 = v4;
        a1->f0xc_32 = (uint32_t)(v4 >> 32);
        v1->f0x1c8_32 = v3;
        v1->f0x1cc_32 = (uint32_t)(v3 >> 32);
        v1->f0x1d0_32 = v4;
        v1->f0x1d4_32 = (uint32_t)(v4 >> 32);
    }
    return;
}
