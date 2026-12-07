#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e7b3e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"

void sub_142e7b3e0(struct s_142e7b3e0_0 *a1, void *a2)
{
    uint32_t v1, v4;
    struct s_142e7b3e0_32 *v2;
    void *v3;
    struct s_142e7b3e0_33 *v5;
    uint64_t v6;
    uint16_t v7;
    struct s_142e7b3e0_34 *v8;
    int16_t v9;

    v1 = a1->f0x30_32;
    v2 = *(ptr_u *)&g_14abbf348;
    v3 = (void *)(v2->f0x28_64 + ((uint32_t)(uint16_t)v1 << 4));
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        v4 = 0;
        *(uint32_u *)a2 = v4;
        return;
    }
    v5 = *(ptr_u *)v3;
    if (v5 == NULL) {
        v4 = 0;
        *(uint32_u *)a2 = v4;
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5, a2, v3, v2)   == 0) {
        v4 = 0;
        *(uint32_u *)a2 = v4;
        return;
    }
    v6 = a1->f0x30_64;
    if ((v6 & 0xffff00000000) != 0xfffe00000000) {
        v7 = (uint16_t)sub_140193d70(v5, v6, 1);
        if (v7 != 0xffff) {
            v8 = (struct s_142e7b3e0_34 *)v5->f0x1a8_64;
            v9 = *(uint16_u *)(v8->f0x28_64 + ((uint32_t)((uint64_t)v7 * 5) << 4) + 72);
            if (v9 == -1) {
                v4 = 0;
                *(uint32_u *)a2 = v4;
                return;
            }
            v4 = *(uint32_u *)(v8->f0x20_64 + (int64_t)v9 * 112 + 8);
            *(uint32_u *)a2 = v4;
            return;
        }
    }
    v4 = 0;
    *(uint32_u *)a2 = v4;
    return;
}
