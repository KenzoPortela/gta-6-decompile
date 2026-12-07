#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/frontend/frontend_1458073f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145807460.h"

int8_t class_1463e4180::vf4(uint64_t x1)
{
    struct s_141a1fc30_32 *v1;
    uint32_t v2, v3;
    void *v4, *v8;
    uint64_t v5, v7;
    struct s_141a1fce0_0 *v6;
    struct s_141a1fc30_33 *v9;

    v1 = (struct s_141a1fc30_32 *)this->f0x10_64;
    sub_141a1fd80(((char *)((void *)this)) + 40, v1->f0x10_32);
    this->f0x34_32 = 0;
    this->f0x40_32 = 0;
    v2 = v1->f0x1c_32;
    if (this->f0x30_32 >= v2) {
        v3 = v2;
    } else {
        sub_1458073f0(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 48)), v2);
        v3 = v1->f0x1c_32;
    }
    if (v3 == 0) {
        return 1;
    }
    v4 = (void *)v1->f0x20_64;
    v5 = (uint64_t)v3 << 3;
    v6 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683a0));
    v7 = 0;
    do {
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            v8 = ((char *)(v4)) + v7;
            v9 = (struct s_141a1fc30_33 *)sub_141a1fce0(v6, *(uint32_u *)v8);
            if (v9 != NULL && v9->f0x19_8 == 1) {
                sub_145807460(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 48)), v9, *(uint32_u *)(((char *)(v8)) + 4));
                v6 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683a0));
            }
        }
        v7 = v7 + 8;
    } while (v5 != v7);
    return 1;
}

void *sub_141a1fce0(struct s_141a1fce0_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v13, v14, v15;
    void *v2, *v3, *v7, *v9, *v10;
    uint64_t v4, v5, v11, v12;
    uint32_t v8;

    if (a2 == 0) {
        return NULL;
    }
    if (a1->f0x20_8 != 1 || a1->f0x21_8 == 1) {
        v1 = a1->f0x14_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x18_64;
            v3 = *(ptr_u *)&g_14ab83ec0;
            v4 = (uint64_t)v1 << 2;
            v5 = 0;
            do {
                v6 = *(uint32_u *)(((char *)(v2)) + v5);
                v7 = ((char *)(v3)) + v6;
                if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a2) {
                    return v7;
                }
                v5 = v5 + 4;
            } while (v4 != v5);
        }
    } else {
        v8 = a1->f0x14_32 - 1;
        if (v8 < 0) {
            return NULL;
        }
        v9 = (void *)a1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = (uint32_t)v8;
        v12 = 0;
        do {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2));
            v7 = ((char *)(v10)) + v14;
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
            if (v15 == a2) {
                return v7;
            }
            if (v15 > a2) {
                v11 = v13 - 1;
            } else {
                v12 = v13 + 1;
            }
        } while ((int32_t)v12 <= (int32_t)v11);
    }
    return NULL;
}

void sub_141a1fd80(void *a1, uint32_t a2)
{
    struct s_141a1fd80_33 *v1, *v9;
    struct s_141a1fd80_32 *v2;
    uint32_t v3, v8, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14;
    uint32_t v10;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568398));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_140049890_34 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == a2) break;
            if (v17 > a2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v1 = v9->f0x19_8 != 0 ? v9 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}
