#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14008ea00.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"

void *sub_14008ea00(struct s_14008ea00_0 *a1, uint32_t a2)
{
    struct s_14008ea00_32 *v1;
    struct s_14008ea00_33 *v2;
    uint64_t v3, v6;
    uint32_t v4;
    void *v5;

    v1 = (struct s_14008ea00_32 *)a1->f0xd0_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14008ea00_33 *)a1->f0x8_64;
    v3 = sub_144ee8620(v2->f0x30_64, v2->f0x40_64, a2);
    v4 = v1->f0x8_32;
    if (v4 == 0) {
        return NULL;
    }
    v5 = (void *)v1 + 12;
    v6 = 0;
    do {
        if (*(uint32_u *)v5 == (uint32_t)v3) {
            return (void *)a1 + ((int64_t)(int32_t)v6 << 5) + 224;
        }
        v6 = v6 + 1;
        v5 = v5 + 16;
    } while (v4 != v6);
    return NULL;
}
