#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

void class_146683e80::vf1(uint64_t a2, struct s_140007210_32 *a3)
{
    struct s_1401f45a0_32 *v1;
    uint32_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_1401f45a0_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = a3->f0x8_64;
        v5 = 0;
        do {
            if (*(uint64_u *)(*(uint64_u *)(((char *)(v3)) + (v5 << 3)) + 8) == v4) {
                return;
            }
            v5 = v5 + 1;
        } while (v2 != v5);
    }
    if (v2 == v1->f0x0_32) {
        sub_145761eb0(v1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v6 = v1->f0x4_32;
    } else {
        v6 = v2;
    }
    v7 = (void *)v1->f0x8_64;
    v1->f0x4_32 = v6 + 1;
    *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = a3;
    return;
}
