#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142301190.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

void *sub_142301190(struct s_142301190_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    struct s_142301190_32 *v6;

    if (a2 == 0xb51a6a1a) {
        return (void *)a1->f0x20_64;
    }
    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v2 + v4);
        if (v6 != NULL) {
            v5 = v6->f0x8_32 == a2 ? (uint64_t)v6 : v5;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return (void *)v5;
}
