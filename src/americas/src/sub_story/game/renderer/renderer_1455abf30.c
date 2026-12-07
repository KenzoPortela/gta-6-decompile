#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455abf30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"

int32_t sub_1455abf30(struct s_1455abf30_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;
    struct s_1455abf30_32 *v3;
    struct s_1455abf30_33 *v4;
    uint32_t v5;

    v1 = a1->f0x840_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 64);
        if (v3 == NULL) goto continue_1455abf63;
        v4 = (struct s_1455abf30_33 *)v3->f0x360_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = v4->f0x8_32;
        }
        if (v5 == a2) {
            return v2;
        }
    continue_1455abf63:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return 0xffffffff;
}
