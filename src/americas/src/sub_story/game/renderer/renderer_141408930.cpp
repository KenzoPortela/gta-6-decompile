#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141408930.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/physics/physics_1409fc8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143bb74e0.h"
#include "americas/src/sub_story/game/system/system_144daa200.h"
#include "americas/src/sub_story/game/system/system_14501d700.h"

void sub_141408930(struct s_1409fd500_0 *a1, struct class_146636ac0 *a2)
{
    uint32_t v1;
    struct s_141408990_0 *v2;

    v1 = *(uint32_u *)(*(uint64_u *)((struct class_146636ac0 *)(a2))->vf24() + 8);
    v2 = (struct s_141408990_0 *)sub_1409fd500(a1, v1);
    if (v2 == NULL) {
        return;
    }
    sub_141408990(v2, a2);
    sub_141408a10(((struct s_141408a10_0 *)(sub_14501d700(((void *)(*(uint64_u *)*(uint64_u *)&g_149975a58))))), v1); return;
}

void sub_141408990(struct s_141408990_0 *a1, struct class_146636ac0 *a2)
{
    a1->f0x6d0_64 = (uint64_t)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 1728) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    a1->f0x6c8_32 = 0;
    a1->f0x6e0_16 = (uint16_t)sub_141408a00();
    sub_1414089e0(((char *)((void *)a1)) + 1762); return;
}

int32_t sub_1414089e0(void *a1)
{
    uint16_t v1;
    uint32_t v2;

    v1 = *(uint16_u *)a1;
    v2 = (uint32_t)(uint16_t)(v1 - (v1 < 0xfffe)) + 2;
    *(uint16_u *)a1 = v2;
    return v2;
}

int32_t sub_141408a00(void)
{
    return sub_1414089e0(&g_14929bbcc);
}

void sub_141408a10(struct s_141408a10_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v8, v11, v13, v14, v16, v20, v23;
    uint64_t v5, v6, v22;
    void *v7, *v10, *v15, *v17;
    uint8_t v9, v12;
    struct s_141408a10_32 *v18, *v21;
    struct s_141408a10_33 *v19;

    if (__builtin_expect(!!(a2 == -1), 1)) {
        return;
    }
    v1 = a1->f0x13040_32;
    if (v1 == 0) {
        return;
    }
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v2 = v1 - 1;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v5 = (uint64_t)a1 + 0x13048;
    v7 = ((char *)((void *)a1)) + v6 * 24 + 0x13048;
    v8 = *(uint32_u *)v7;
    v9 = v8 != -1;
    if (((v8 == a2) | (v8 == -1)) == 0) {
        v10 = ((char *)((void *)a1)) + 0x13060;
        for (;;) {
            v6 = ((uint32_t)(((uint64_t)v10 + v6 * 24 - v5) >> 3) * 0xaaaaaaab) & v2;
            v7 = (void *)(v5 + v6 * 24);
            v11 = *(uint32_u *)v7;
            v12 = v11 != -1;
            v9 = v12;
            if ((v12 & (v11 != a2)) == 0) break;
        }
    }
    if (v9 == 0) {
        return;
    }
    v13 = (uint32_t)(((uint64_t)v7 - v5) >> 3) * 0xaaaaaaab;
    if (v1 == v13) {
        return;
    }
    v14 = v13;
    for (;;) {
        v15 = (void *)(v5 + (uint64_t)v14 * 24);
        if (*(uint32_u *)v15 != -1) break;
        v16 = v14 + 1;
        if (v1 == v16) {
            return;
        }
        v14 = v16;
    }
    if (v14 == v1) {
        return;
    }
    v17 = ((char *)(v15)) + 8;
    v18 = ((struct s_141408a10_32 *)(*(ptr_u *)v17));
    do {
        v19 = (struct s_141408a10_33 *)v18->f0x0_64;
        v19->f0x34_8 = v19->f0x34_8 & 0xfe;
        v20 = a1->f0x814_32;
        a1->f0x814_32 = v20 + 1;
        *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v20 << 1) + 2072) = (((uint32_t)(uint64_t)v19 - (uint32_t)(uint64_t)a1 - 0x5040) >> 3) * 0x6db7;
        v21 = (struct s_141408a10_32 *)v18->f0x8_64;
        *(uint128_u *)&v18->f0x8_64 = 0;
        v18 = v21;
    } while (v18 != NULL);
    *(uint128_u *)v17 = 0;
    for (;;) {
        v22 = v14;
        if (*(uint32_u *)(v5 + v22 * 24) != -1) break;
        v23 = v14 + 1;
        if (v1 == v23) {
            v22 = v1;
            break;
        }
        v14 = v23;
    }
    sub_143bb78f0(((struct s_140005030_32 *)(((char *)((void *)a1)) + 0x13040)), ((struct s_14011cb40_33 *)(v5 + v22 * 24))); return;
}
