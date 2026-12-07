#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141046ed0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/renderer/renderer_140604ec0.h"

int8_t sub_141046ed0(struct class_146395130 *a1, uint32_t a2)
{
    struct s_141046ed0_32 *v1;
    uint32_t v2, v6;
    void *v3;
    uint64_t v4, v5;
    uint8_t v7, v8;

    if (a2 == 0xa1212100) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_141046ed0_32 *)sub_140604ec0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = ((uint64_t)v2 << 4) - 16;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(v3 + v5 + 8);
        v7 = (v6 == a2) & (v6 != 0xa1212100);
        v8 = v7;
        if (v7 != 0) {
            return v8;
        }
        if (v4 != v5) {
            v5 = v5 + 16;
        } else {
            break;
        }
    }
    return v8;
}
