#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60970.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408330.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"

uint64_t class_1463985b0::vf13(struct s_141b60970_1 *a2)
{
    int32_t v1, v8;
    void *v2, *v3, *v9, *v10, *v11, *v17;
    uint64_t v4, v7, v12, v14, v16;
    uint32_t v5, v6, v13, v15, v18;

    if ((uint8_t)sub_1453df180(a2->f0x2918_16, ((void *)(a2->f0x2920_64))) == 0) {
        return this->vt->vf16(this, a2, 1);
    }
    v1 = a2->f0x23b4_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)a2)) + 9136;
        v3 = ((char *)((void *)a2)) + 9152;
        v4 = 0;
        do {
            if (*(uint32_u *)v3 == -1) goto continue_b6;
            v5 = *(uint32_u *)(((char *)(v3)) - 8);
            v6 = *(uint32_u *)(((char *)(v3)) - 4);
            v7 = sub_141b60ba0(((struct s_141b60ba0_0 *)(v2)), (uint32_t)v4);
            if (v7 != 0) {
                this->vt->vf17(this, v7, a2, a2->f0x2910_32);
                this->vt->vf18(this, v7, a2, v5, v6);
            }
        continue_b6:
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v1 != v4);
    }
    v8 = a2->f0x253c_32;
    if (v8 < 1) {
        return this->vt->vf16(this, a2, 1);
    }
    v9 = ((char *)((void *)a2)) + 0x2910;
    v10 = ((char *)((void *)a2)) + 9144;
    v11 = ((char *)((void *)a2)) + 9536;
    v12 = v8;
    do {
        v13 = *(uint32_u *)(((char *)(v11)) + 20);
        if (v13 == -1) goto continue_b16;
        v14 = sub_141b60b20(((struct s_1409ab5e0_0 *)(((char *)((void *)a2)) + 0x2918)), v13);
        if (v14 == 0) goto continue_b16;
        v15 = *(uint32_u *)(((char *)(v11)) + 32);
        if ((uint8_t)sub_1453df180(a2->f0x2918_16, ((void *)(a2->f0x2920_64))) == 0) {
            v16 = 0;
        } else if (a2->f0x23b4_32 <= v15) {
            v16 = 0;
        } else {
            v17 = ((char *)(v10)) + ((uint64_t)v15 << 4);
            v18 = *(uint32_u *)(((char *)(v17)) + 8);
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v17)) + 12) == 1), 0)) {
                v16 = sub_141b60b20(((struct s_1409ab5e0_0 *)(((char *)((void *)a2)) + 0x2918)), v18);
            } else {
                v16 = sub_141408330(((struct s_1409ab5e0_0 *)(((char *)((void *)a2)) + 0x2918)), v18);
            }
        }
        this->vt->vf14(this, a2, v14, v11, v9, v16);
    continue_b16:
        v11 = ((char *)(v11)) + 40;
        v12 = v12 - 1;
    } while (v12 != 0);
    return this->vt->vf16(this, a2, 1);
}

uint64_t sub_141b60b20(struct s_141b60b20_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_1453df180(a1->f0x0_16, ((void *)(a1->f0x8_64))) == 0) {
        return 0;
    }
    return sub_141b60b60(((struct s_1409ab630_0 *)(a1->f0x8_64)), a2);
}

uint64_t sub_141b60b60(struct s_141b60b60_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 136;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(v2)) + (uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v3 + 52) * 56;
        if (*(uint32_u *)(((char *)(v4)) + 20) == a2) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!(v1 == v3), 1)) {
            return 0;
        }
    }
    return ((uint64_t)(sub_1405e46f0(*(uint32_u *)(((char *)(v4)) + 16))));
}

uint64_t sub_141b60ba0(struct s_141b60ba0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;

    if ((uint8_t)sub_1453df180(a1->f0x568_16, ((void *)(a1->f0x570_64))) == 0) {
        return 0;
    }
    if (a1->f0x4_32 > a2) {
        v1 = ((char *)((void *)a1)) + ((uint64_t)a2 << 4);
        v2 = *(uint32_u *)(((char *)(v1)) + 16);
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v1)) + 20) == 1), 0)) {
            return sub_141b60b20(((struct s_1409ab5e0_0 *)(((char *)((void *)a1)) + 1384)), v2);
        }
        return sub_141408330(((struct s_1409ab5e0_0 *)(((char *)((void *)a1)) + 1384)), v2);
    }
    return 0;
}
