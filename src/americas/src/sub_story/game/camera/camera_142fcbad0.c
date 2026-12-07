#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fcbad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_141cec110.h"
#include "americas/src/sub_story/game/camera/camera_142fad0e0.h"

void sub_142fcbad0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142fcbad0_32 *v2;
    void *v6, *v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_1499a9fe0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = v6 + v3 * v2->f0x8_32;
            sub_141cec110(v7, 0);
            sub_142fad0e0(v7, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(((*(uint64_u *)&g_14abb6900 ^ *(uint64_u *)(v7 + 0x28e0)) | (*(uint64_u *)(v7 + 0x28e8) ^ *(uint64_u *)&g_14abb6908)) != 0), 0); return;
        }
    }
    return;
}
