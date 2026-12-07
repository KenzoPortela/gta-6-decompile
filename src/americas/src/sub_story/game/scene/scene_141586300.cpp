#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141586300.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"

int32_t class_146319f40::vf7(struct s_141586310_0 *a2)
{
    return sub_141586310(a2, this->f0x8_32);
}

int32_t sub_141586310(struct s_141586310_0 *a1, uint32_t a2)
{
    uint64_t rax;
    struct s_141586310_32 *v1;
    uint16_t v2, v7;
    uint32_t v3, v9, v12, v14;
    void *v4, *v8;
    uint64_t v5, v10;
    uint8_t v6, v11, v13;

    v1 = ((struct s_141586310_32 *)(*(ptr_u *)&g_147bc7e58));
    v2 = v1->f0xbb0_16;
    v3 = (rax & 0xffffffffffffff00) | 255;
    if (v2 != 0) {
        v4 = (void *)v1->f0xba8_64;
        v5 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint8_t)v5 << 2)) == a2) break;
            v6 = (uint8_t)v5 + 1;
            if (v2 <= (uint16_t)v6) goto L_b6;
            v5 = (v5 & 0xffffffffffffff00) | v6;
        }
        v3 = v5;
    }
L_b6:
    v7 = *(uint16_u *)&g_14999aa60;
    if (v7 == 0) {
        return v3;
    }
    v8 = *(ptr_u *)&g_14999aa58;
    v9 = *(uint32_u *)&g_14999aa8c;
    v10 = 0;
    v11 = 0;
    for (;;) {
        v12 = *(uint32_u *)(((char *)(v8)) + (v10 << 2));
        v13 = (v12 == v9) | v11;
        v11 = v13;
        if (v12 == a2) break;
        v10 = v10 + 1;
        if (v7 == v10) {
            return v3;
        }
    }
    a1->f0x110_32 = a2;
    a1->f0x119_8 = ~(uint8_t)v10 + (uint8_t)v7;
    a1->f0x11a_8 = v3;
    v14 = a1->f0x114_32 & 0xffffffef;
    a1->f0x114_16 = (((uint32_t)v13 & 1) << 4) | v14;
    return v14;
}
