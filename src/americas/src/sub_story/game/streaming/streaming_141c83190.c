#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c83190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140093630.h"
#include "americas/src/sub_story/game/script/script_140193010.h"
#include "americas/src/sub_story/game/peds/peds_142970930.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_14554a890.h"

int32_t sub_141c83190(struct s_141c83190_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v4, v7, v8;
    struct s_141c83190_32 *v2;
    struct s_141c83190_33 *v3;
    uint64_t v5;
    struct s_141c83190_34 *v6;
    void *v9, *v10;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (((a1->f0xe8_32 >> 7) & 1) != *(uint32_u *)&g_149c3a8f0) {
        return v1;
    }
    v2 = (struct s_141c83190_32 *)VCALL(a1, 95)(a1, 0);
    if (v2 != NULL) {
        if ((v2->f0xe9_8 & 2) == 0) {
            if ((uint8_t)sub_14554a890(v2, a1) != 0) {
                return v1;
            }
        }
    }
    if (a1->f0x30_8 != 3) {
        return 0;
    }
    v3 = (struct s_141c83190_33 *)sub_144fa1860(a1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x10_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return 0;
    }
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
    if (v6 == NULL) {
        return 0;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        return 0;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        return 0;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
    if ((*(uint8_t *)(v10 + 233) & 2) == 0) {
        if ((uint8_t)sub_14554a890(v10, a1) != 0) {
            return 1;
        }
    }
    sub_142970930(v3, 0);
    return 0;
}
