#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451c3d00.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"

void class_1461867f0::sub_1451c3d00(uint8_t a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    this->sub_1451c3d50(a2);
    v1 = this->f0x6f0_64 + ((uint32_t)a2 << 4);
    v2 = *(uint32_u *)(v1 + 8);
    if (v2 != -1) {
        v3 = (void *)(v1 + 12);
        if (__builtin_expect(!!(*(uint8_t *)v3 == 0), 1)) {
            *(uint8_t *)v3 = 1;
            sub_1402b5780(((struct class_146186550 *)(this)), v2, 0); return;
        }
    }
    return;
}

void class_1461867f0::sub_1451c3d50(uint8_t a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    uint8_t v4;

    v1 = this->f0x6e0_64 + ((uint32_t)a2 << 4);
    v2 = *(uint32_u *)(v1 + 8);
    if (__builtin_expect(!!(v2 != -1), 0)) {
        v3 = (void *)(v1 + 12);
        if (*(uint8_t *)v3 == 0) {
            v4 = atomic_xchg8((uint64_t)v3, 1);
            if ((v4 & 1) == 0) {
                sub_1402b5780(((struct class_146186550 *)(this)), v2, 0); return;
            }
        }
    }
    return;
}
