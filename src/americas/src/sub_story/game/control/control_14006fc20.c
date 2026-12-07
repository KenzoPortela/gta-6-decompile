#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14006fc20.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"

int8_t sub_14006fc20(struct s_14006fc20_0 *a1, uint8_t a2, void *a3)
{
    uint64_t v1, v2, v5, v8, v14, v15;
    uint32_t v3, v4, v6, v7, v9, v10, v11, v12, v16, v17;
    bool v13;

    v1 = __undef64();
    if (a2 == 0) {
        if (a1->f0x44_32 == 0) {
            return 0;
        }
    } else {
        if (a3 != NULL) {
            v2 = sub_14006fd70(a1, a3);
        } else {
            v2 = sub_14006fd00(a1);
        }
        if ((uint8_t)v2 == 0) {
            return 0;
        }
    }
    v3 = *(uint32_u *)&g_147895a60 - *(uint32_u *)&g_147895a5c;
    v4 = *(uint32_u *)&g_147895a58;
    if (v3 >= v4) {
        v5 = v3;
        return 1;
    }
    v6 = v4;
    do {
        v7 = v6 - 1;
        v8 = *(uint32_u *)&g_147895a60;
        for (;;) {
            v9 = *(uint32_u *)(*(uint64_u *)&g_147895a68 + ((uint64_t)((uint32_t)v8 & v7) << 2));
            if (v9 != (uint32_t)v8) {
                v10 = *(uint32_u *)&g_147895a60;
                if (v9 < (uint32_t)v8) break;
                v8 = v10;
            } else {
                v11 = v8 + 1;
                v12 = atomic_cas32((uint64_t)&g_147895a60, (uint32_t)v8, v11);
                v13 = (uint32_t)v8 == v12;
                v14 = v13 ? v8 : (uint64_t)v12;
                if ((uint32_t)v8 == v12) {
                    v5 = (uint32_t)v14 & v7;
                    v15 = *(uint64_u *)&g_147895a70 + v5 * 24;
                    *(ptr_u *)v15 = a1;
                    *(ptr_u *)(v15 + 8) = a3;
                    *(uint8_t *)(v15 + 16) = a2;
                    *(uint32_u *)(v15 + 17) = v1;
                    *(uint32_u *)(v15 + 20) = (uint32_t)(v1 >> 24);
                    *(uint32_u *)(*(uint64_u *)&g_147895a68 + (v5 << 2)) = v11;
                    return 1;
                }
                v8 = v14;
            }
        }
        v16 = v10 - *(uint32_u *)&g_147895a5c;
        v17 = *(uint32_u *)&g_147895a58;
        v6 = v17;
    } while (v16 < v6);
    v5 = v16;
    return 1;
}

int32_t sub_14006fd00(struct s_14006fd00_0 *a1)
{
    void *v1, *v3, *v6;
    uint32_t v2, v7;
    uint64_t v4, v5;

    v1 = (void *)a1 + 80;
    sub_1400fd6e0(v1);
    v2 = a1->f0x44_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x48_64;
        v4 = ((uint64_t)v2 << 6) + ((uint64_t)v2 << 9);
        v5 = 0;
        for (;;) {
            v6 = v3 + v5;
            if (*(uint64_u *)(v6 + 560) == 0) {
                if ((*(uint8_t *)(v6 + 568) & ~a1->f0x39_8) == 0) {
                    v7 = 1;
                    break;
                }
            }
            v5 = v5 + 576;
            if (v4 == v5) {
                v7 = 0;
                break;
            }
        }
    } else {
        v7 = 0;
    }
    sub_140522430(v1);
    return v7;
}

int32_t sub_14006fd70(struct s_14006fd70_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_14006fd70_32 *v3;
    uint64_t v4, v5, v6, v7;

    v1 = (void *)a1 + 80;
    sub_1400fd6e0(v1);
    v2 = a1->f0x44_32;
    if (v2 != 0) {
        v3 = (struct s_14006fd70_32 *)a1->f0x48_64;
        v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (v3->f0x230_64 == a2) {
            sub_140522430(v1);
            return v4;
        }
        v5 = (uint64_t)v2 * 576 - 576;
        v6 = 0;
        for (;;) {
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v5 != v6);
            if (v5 == v6) break;
            v7 = v6 + 576;
            if (*(uint64_u *)((void *)v3 + v6 + 1136) == a2) break;
            v6 = v7;
        }
    } else {
        v4 = 0;
    }
    sub_140522430(v1);
    return v4;
}
