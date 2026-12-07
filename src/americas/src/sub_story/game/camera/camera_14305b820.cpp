#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14305b820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/renderer/renderer_1409edeb0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/text/text_141b472d0.h"

int8_t sub_14305b820(struct class_1463bf710 *a1)
{
    uint32_t v1, v4, v5, v8, v9;
    uint64_t v2, v3, v6, v12;
    struct s_14305b820_32 *v7;
    void *v10, *v11;
    uint64_t local_98;
    uint8_t local_90[80];

    v1 = a1->f0x158_32;
    if (((v1 > 1) | ((a1->f0x130_32 & 0x100404) != 0)) != 0) {
        return 0;
    }
    v2 = a1->f0x10_64;
    local_98 = v2;
    if (((v1 != 0) & (v2 != 0)) != 1) {
        return 0;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint32_u *)(((char *)((void *)a1)) + (v3 << 2) + 348);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b11;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_b11;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b11;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b11;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b11;
        v11 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
        if ((uint8_t)sub_141316830(((struct s_1400016d0_33 *)(v11))) == 0) goto continue_b11;
        ((struct class_1463bbee0 *)((struct class_1463bbee0 *)local_90))->ctor();
        v12 = sub_141b472d0(((struct s_1400016d0_33 *)(local_98)), ((struct s_1400016d0_33 *)(v11)), 0, ((struct s_144c31770_35 *)(local_90)));
        sub_1409edeb0(((struct class_146506700 *)(local_90)));
        if ((uint8_t)v12 != 0) {
            return 1;
        }
        v4 = a1->f0x158_32;
    continue_b11:
        v3 = v3 + 1;
    } while (v3 < v4);
    return 0;
}
