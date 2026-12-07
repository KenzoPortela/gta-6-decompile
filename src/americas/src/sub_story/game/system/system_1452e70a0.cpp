#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e70a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429507c0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int32_t class_1462f8a10::vf1()
{
    sub_1405139a0(this);
    sub_1452e70c0(this);
    return 0;
}

void sub_1452e70c0(struct class_1462f8a10 *a1)
{
    uint32_t v1, v5, v7, v8, v9;
    struct s_1452e70c0_32 *v2;
    struct s_1452e70c0_33 *v3;
    struct s_1452e70c0_35 *v4;
    struct s_1452e70c0_36 *v6;
    void *v10, *v11;

    v1 = a1->f0x104_32;
    if (__builtin_expect(!!(!((v1 >> 11) & 1)), 1)) {
        return;
    }
    a1->f0x104_32 = v1 & 0xfffff7ff;
    v2 = (struct s_1452e70c0_32 *)a1->f0x28_64;
    v3 = (struct s_1452e70c0_33 *)sub_145309310(v2->f0x10_32, ((struct s_14012d550_32 *)(v2->f0x48_64)));
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v3->f0x8_64 + 88)));
    if ((uint8_t)sub_145309330(v4->f0xc_32, ((void *)(v4->f0x10_64))) == 0 || a1->f0xb0_64 != 0) {
        return;
    }
    v5 = a1->f0xe8_32;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149df7ab0));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((v5 ^ v8) > 0x1ffff) {
        return;
    }
    v9 = v6->f0x30_32;
    if ((v8 & v9) != v9) {
        return;
    }
    v10 = (void *)v6->f0x0_64;
    if (v10 == NULL) {
        return;
    }
    v11 = ((char *)(v10)) + v7 * v6->f0x8_32;
    if (*(int32_u *)(((char *)(v11)) + 100) < 2) {
        a1->f0x105_8 = a1->f0x105_8 | 8;
    } else if (*(int32_u *)(((char *)(v11)) + 136) >= 1) {
        if ((uint8_t)sub_1452e71e0(((struct s_140e94a20_32 *)(v11)), 0) != 0) {
            if ((uint8_t)sub_1429507c0(((struct s_140e94a20_32 *)(v11))) != 0) {
                sub_140e95420(((struct s_14012eab0_0 *)(a1)));
                sub_140e94420(a1); return;
            }
        }
    }
    return;
}

int8_t sub_1452e71e0(struct s_1452e71e0_0 *a1, uint8_t a2)
{
    int32_t v1, v2;
    uint8_t v3, v13, v14, v23, v24;
    void *v4, *v5, *v15, *v25, *v26;
    int64_t v6, v16;
    uint32_t v7, v8, v12, v17, v18, v22;
    uint64_t v9, v19;
    struct s_1452e71e0_33 *v10;
    uint16_t v11, v21;
    struct s_1452e71e0_32 *v20;

    v1 = a1->f0x9c_32;
    v2 = a1->f0x88_32;
    if (__builtin_expect(!!(v2 <= v1), 0)) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14a9e88c0;
        v5 = (void *)a1->f0x68_64;
        if (a2 == 0) {
            v6 = (int64_t)v1 + 1;
            v3 = 1;
            v7 = v2 - v1;
            for (;;) {
                v8 = *(uint32_u *)(((char *)(v5)) + (v6 << 2) - 4);
                v9 = (uint64_t)v8 & 0xffff;
                if (v9 == 0xffff || (uint32_t)v9 > 4799) goto continue_1452e72f8;
                v10 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v4)) + (v9 << 3) + 3120)));
                if (v10 == NULL) goto continue_1452e72f8;
                v11 = v10->f0x8_16;
                v12 = v8 >> 16;
                v13 = v11 != 0;
                v14 = v10->f0x48_16 != 0;
                if (v12 >= v11 || (v13 | v14) == 0) goto continue_1452e72f8;
                v15 = (void *)v10->f0x0_64;
                if (v15 != NULL && (*(uint8_t *)(((char *)(v15)) + (uint64_t)v12 * 52 + 48) & 0x40) != 0) {
                    return v3 & 1;
                }
            continue_1452e72f8:
                v3 = v6 < v2;
                if (v7 == 1) {
                    return v3 & 1;
                }
                v6 = v6 + 1;
                v7 = v7 - 1;
            }
        }
        v16 = (int64_t)v1 + 1;
        v3 = 1;
        v17 = v2 - v1;
        do {
            v18 = *(uint32_u *)(((char *)(v5)) + (v16 << 2) - 4);
            v19 = (uint64_t)v18 & 0xffff;
            if (v19 == 0xffff || (uint32_t)v19 > 4799) goto continue_1452e727f;
            v20 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v4)) + (v19 << 3) + 3120)));
            if (v20 == NULL) goto continue_1452e727f;
            v21 = v20->f0x8_16;
            v22 = v18 >> 16;
            v23 = v21 != 0;
            v24 = v20->f0x48_16 != 0;
            if (v22 >= v21 || (v23 | v24) == 0) goto continue_1452e727f;
            v25 = (void *)v20->f0x0_64;
            if (v25 == NULL) goto continue_1452e727f;
            v26 = ((char *)(v25)) + (uint64_t)v22 * 52;
            if ((*(uint8_t *)(((char *)(v26)) + 48) & 0x40) != 0 && (*(uint8_t *)(((char *)(v26)) + 12) & 0x10) == 0) {
                return v3 & 1;
            }
        continue_1452e727f:
            v3 = v16 < v2;
            v16 = v16 + 1;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    return v3 & 1;
}
