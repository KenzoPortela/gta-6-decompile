#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406aeab0.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/renderer/renderer_141601cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e80.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f670.h"

void class_1461b6f80::vf19(uint32_t a2)
{
    sub_141601c90(((struct s_140669d40_32 *)(this->f0x30_64)), this->f0x70_8, a2); return;
}

void class_1461b6df0::vf19(uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(a2 > 8), 1)) {
        this->f0x80_32 = a2;
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        if (this->f0x198_8 == 1) {
            sub_140b844a0(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))), 1);
            v1 = 4;
            goto L_b14;
        }
        v2 = 8;
        sub_141601a10(this, v2);
        break;
    case 1:
        sub_140b844a0(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))), 1);
        sub_14578f670(this);
        break;
    case 2:
        sub_140b844a0(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))), 0);
        break;
    case 3: case 5: case 6: case 7:
        break;
    case 4:
        if (this->f0x80_32 != 1) {
            v1 = 4;
            goto L_b14;
        }
        break;
    case 8:
        if (this->f0x80_32 != 2) {
            v3 = 8;
            sub_141601a10(this, v3);
        }
        break;
    default:
        __unreachable();
    }
    this->f0x80_32 = a2;
    return;
L_b14:
    sub_141601a10(this, v1);
    this->f0x80_32 = a2;
    return;
}

void sub_141601a10(struct class_1461b6df0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v18;
    void *v6, *v10, *v13, *v17;
    uint128_t v7, v11;

    v1 = a1->f0x70_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2 * 0x85ebca6b;
    v3 = v1 - 1;
    v4 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x78_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 656;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 40) != a2) goto continue_141601ad3;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = ((char *)(v6)) + (uint64_t)(v16 >> 4) * 656 + (uint64_t)(v15 & 0xf) * 40 + 24;
                sub_141601cf0(a1);
                sub_141601b00(a1, v17); return;
            continue_141601ad3:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

void sub_141601b00(struct class_1461b6df0 *a1, void *a2)
{
    struct s_141601e80_0 *v1;
    void *v2;
    uint8_t local_28[16];

    v1 = (struct s_141601e80_0 *)sub_14530d470(((void *)(sub_141601b90(((struct s_140669d40_32 *)(a1->f0x30_64))))));
    sub_141601e80(v1, ((struct s_14148ff70_34 *)(local_28)), *(uint32_u *)a2, ((char *)((void *)a1)) + 136, 0);
    sub_141601c10(((struct s_14148ff70_34 *)(((char *)(a2)) + 8)), ((struct s_140057970_32 *)(local_28)));
    sub_141601be0(((struct class_1461b4570 *)(a1)));
    sub_144ec8b40();
    v2 = (void *)sub_141601b80();
    sub_141601bb0(v2, a1->f0x68_32);
    return;
}

void *sub_141601b80(void)
{
    return *(ptr_u *)&g_1478aeed0;
}

uint64_t sub_141601b90(struct s_14530dc70_0 *a1)
{
    return sub_14076bf70(((struct s_14050c330_0 *)(sub_14530dc70(a1))));
}

uint64_t sub_141601bb0(void *a1, int32_t a2)
{
    uint64_t v1;
    struct s_141601bd0_0 *v2;

    v1 = a2;
    v2 = ((struct s_140060340_1 *)(*(ptr_u *)(((char *)(a1)) + (v1 << 3) + 32)));
    if (v2 != NULL) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141601bd0)(v2)));
    }
    return   v1;
}

void sub_141601bd0(struct s_141601bd0_0 *a1)
{
    a1->f0x38_32 = a1->f0x38_32 + 1;
    return;
}

void sub_141601be0(struct s_141601be0_0 *a1)
{
    struct s_141601be0_32 *v1;
    uint32_t v2;

    if (a1->f0x3d_8 == 0) {
        a1->f0x3d_8 = 1;
        v1 = (struct s_141601be0_32 *)a1->f0x30_64;
        if (v1 != NULL) {
            v2 = v1->f0x18_32;
            v1->f0x18_16 = v2 + 1;
            if ((uint16_t)v2 == 0) {
                sub_141601c40(v1); return;
            }
        }
    }
    return;
}

struct s_141601c10_0 *sub_141601c10(struct s_141601c10_0 *a1, struct s_141601c10_1 *a2)
{
    if ((void *)a1 != a2) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x0_32 = 0xffffffff;
        a2->f0x8_64 = 0;
    }
    return a1;
}

void sub_141601c40(struct s_141601c40_0 *a1)
{
    struct s_141601c40_32 *v1;
    struct s_141601c40_33 *v2;

    v1 = (struct s_141601c40_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_141601c40_33 *)sub_14076bf80(v1);
        if (v2 != NULL) {
            sub_14076bfc0(v2->f0x12e4_32, ((void *)(v2->f0x12f8_64)), *(uint32_u *)(a1->f0x10_64 + 304), 1); return;
        }
    }
    return;
}

void sub_141601c90(struct s_14530dc70_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140b844a0_0 *v1;
    uint64_t v2;

    if (a3 > 8) {
        return;
    }
    switch ((uint64_t)a3) {
    case 0:
        v1 = (struct s_140b844a0_0 *)sub_14530dc70(a1);
        v2 = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 & 1);
        break;
    case 1: case 4:
        v1 = (struct s_140b844a0_0 *)sub_14530dc70(a1);
        v2 = (a2 & 0xffffffffffffff00) | 1;
        break;
    case 2: case 8:
        v1 = (struct s_140b844a0_0 *)sub_14530dc70(a1);
        v2 = 0;
        break;
    case 3: case 5: case 6: case 7:
        return;
    default:
        __unreachable();
    }
    sub_140b844a0(v1, v2); return;
}
