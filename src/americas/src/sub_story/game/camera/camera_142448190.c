#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142448190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

uint64_t sub_142448190(struct s_142448190_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142448190_32 *v3;
    void *v6, *v7;
    struct s_141307e40_0 *v8;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
        v2 = sub_1453df200(*(uint8_t *)(v7 + 48));
        if (v2 != 0) {
            v8 = *(ptr_u *)&g_149fd6820;
            if (v8 != NULL) {
                return sub_141307e40(v8, v7);
            }
        }
    }
    return v2;
}
