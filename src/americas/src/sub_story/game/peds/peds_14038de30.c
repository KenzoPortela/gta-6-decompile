#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14038de30.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"

int8_t sub_14038de30(struct s_14038de30_0 *a1)
{
    uint8_t v1, v5, v7, v8, v9, v10, v11, v14;
    void *v2, *v4;
    uint64_t v3;
    struct s_14038de30_32 *v6;
    float v12;
    uint32_t v13;

    v1 = a1->f0xcb_8 & 0x9f;
    a1->f0xcb_8 = v1;
    v2 = (void *)a1->f0x40_64;
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v4 = v2 + v3;
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 != 30) {
        v6 = *(ptr_u *)(v2 + ((uint64_t)v5 << 3) + 160);
        if (v6 != NULL && (v6->f0x12_8 & 4) == 0) goto L_b18;
    }
    v7 = *(uint8_t *)(v2 + (v3 + 1) + 24);
    if (v7 != 30) {
        v6 = *(ptr_u *)(v2 + ((uint64_t)v7 << 3) + 160);
        if (v6 != NULL && (v6->f0x12_8 & 4) == 0) goto L_b18;
    }
    v8 = *(uint8_t *)(v4 + 26);
    if (v8 != 30) {
        v6 = *(ptr_u *)(v2 + ((uint64_t)v8 << 3) + 160);
        if (v6 != NULL && (v6->f0x12_8 & 4) == 0) goto L_b18;
    }
    v9 = *(uint8_t *)(v4 + 27);
    if (v9 != 30) {
        v6 = *(ptr_u *)(v2 + ((uint64_t)v9 << 3) + 160);
        if (v6 != NULL && (v6->f0x12_8 & 4) == 0) goto L_b18;
    }
    v10 = *(uint8_t *)(v4 + 28);
    if (v10 != 30) {
        v6 = *(ptr_u *)(v2 + ((uint64_t)v10 << 3) + 160);
        if (v6 != NULL && (v6->f0x12_8 & 4) == 0) goto L_b18;
    }
    v11 = *(uint8_t *)(v4 + 29);
    if (v11 == 30) {
        return 1;
    }
    v6 = *(ptr_u *)(v2 + ((uint64_t)v11 << 3) + 160);
    if (v6 == NULL || (v6->f0x12_8 & 4) != 0) {
        return 1;
    }
L_b18:
    v12 = v6->f0x1b0_f32;
    a1->f0x94_f32 = v12;
    a1->f0xcb_8 = ((v12 > 0.0f) << 6) | (((int8_t)v6->f0x1c6_8 > (int8_t)(v6->f0xd4_32 == 0 ? (uint32_t)70 : 95)) << 5) | v1;
    v13 = v6->f0x1e4_32 & 0xfffffffe;
    if (v13 != 2) {
        v14 = 0;
    } else {
        v14 = v6->f0x1e8_f32 > *(float_u *)&g_149251ce0;
    }
    a1->f0xcc_8 = (a1->f0xcc_8 & 0xfe) | v14;
    return 1;
}
