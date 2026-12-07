#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140b5f990.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140b5f990(struct class_14650a610 *a1, uint64_t a2)
{
    sub_140b5f9a0((void *)a1 + 72, a2); return;
}

void sub_140b5f9a0(struct s_140b5f9a0_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5;
    void *v2;
    uint64_t v3, v6;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    if ((uint8_t)sub_140b5fa50(v1, v2, a2) == 0) {
        return;
    }
    if (v1 != a1->f0x0_32) {
        v3 = v1;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v2 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            memcpy(v2, a1->f0x8_64, (uint64_t)v5 << 3);
        }
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v2;
        a1->f0x0_32 = v4;
        v3 = a1->f0x4_32;
    }
    a1->f0x4_32 = v3 + 1;
    *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    return;
}

int8_t sub_140b5fa50(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    bool v4;

    if (a1 == 0) {
        return 1;
    }
    v1 = ((uint64_t)a1 << 3) - 8;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)(a2 + v2);
        v4 = v3 != a3;
        if (v3 == a3) break;
        if (v1 != v2) {
            v2 = v2 + 8;
        } else {
            break;
        }
    }
    return v4;
}
