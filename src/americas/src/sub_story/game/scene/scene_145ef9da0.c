#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ef9da0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/script/script_14196a530.h"

int32_t sub_145ef9da0(struct s_145ef9da0_0 *a1)
{
    uint32_t v1;
    struct s_145ef9da0_32 *v2;
    uint16_t v3, v8;
    void *v4, *v5, *v6, *v9;
    struct s_145ef9da0_33 *v7;
    uint64_t v10, v11;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14929bbc0;
    v3 = v2->f0x18_16;
    if (v3 == 0) {
        v4 = NULL;
        a1->f0x8_64 = (uint64_t)v4;
        return v1;
    }
    v5 = (void *)v2->f0x10_64;
    v6 = v5 + ((uint64_t)v3 << 3);
    do {
        v7 = *(ptr_u *)v5;
        v8 = v7->f0x78_16;
        if (v8 == 0) goto continue_145ef9df5;
        v9 = (void *)v7->f0x70_64;
        v10 = (uint32_t)v8 << 3;
        v11 = 0;
        do {
            v4 = *(ptr_u *)(v9 + v11);
            if (v4 != NULL && v1 == *(uint32_u *)v4) {
                a1->f0x8_64 = (uint64_t)v4;
                return v1;
            }
            v11 = v11 + 8;
        } while (v10 != v11);
    continue_145ef9df5:
        v5 = v5 + 8;
    } while (v5 != v6);
    v4 = NULL;
    a1->f0x8_64 = (uint64_t)v4;
    return v1;
}
