#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141789ed0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"

int8_t class_1463e44d0::vf4(uint64_t x1)
{
    struct class_1463e44d0 *self = this;
    void *v1, *v9, *v13, *v24;
    struct s_141789ed0_32 *v2, *v3, *v6, *v19;
    struct s_141789ed0_33 *v4, *v16;
    float v5, v8, v15, v23, v26;
    uint32_t v7, v11, v14, v18, v21, v25;
    uint64_t v10, v12, v20, v22;
    bool v17;

    sub_14178a260(((char *)((void *)self)) + 40, *(uint32_u *)(self->f0x10_64 + 8));
    sub_14178a330(((char *)((void *)self)) + 48, *(uint32_u *)(self->f0x10_64 + 12));
    sub_14178a180(((char *)((void *)self)) + 56, *(uint32_u *)(self->f0x10_64 + 112), 0);
    sub_14178a180(((char *)((void *)self)) + 64, *(uint32_u *)(self->f0x10_64 + 116), ((struct s_140049890_34 *)(self->f0x38_64)));
    sub_14178a0a0(((char *)((void *)self)) + 72, *(uint32_u *)(self->f0x10_64 + 120), 0);
    v1 = ((char *)((void *)self)) + 80;
    sub_14178a0a0(v1, *(uint32_u *)(self->f0x10_64 + 124), ((struct s_140049890_34 *)(self->f0x48_64)));
    sub_14178a0a0(((char *)((void *)self)) + 88, *(uint32_u *)(self->f0x10_64 + 128), ((struct s_140049890_34 *)(self->f0x48_64)));
    v2 = (struct s_141789ed0_32 *)self->f0x10_64;
    sub_14178a0a0(((char *)((void *)self)) + 96, v2->f0x84_32, ((struct s_140049890_34 *)(*(uint64_u *)(v2->f0x7c_32 == 0 ? (uint64_t)&self->f0x48_64 : (uint64_t)v1))));
    v3 = (struct s_141789ed0_32 *)self->f0x10_64;
    v4 = (struct s_141789ed0_33 *)self->f0x30_64;
    v5 = v3->f0x20_f32;
    self->f0x70_f32 = v5;
    if (v4 != NULL) {
        self->f0x70_f32 = v5 + *(float_u *)(v4->f0x10_64 + 40);
    }
    sub_14178a400(((char *)((void *)self)) + 104, v3->f0x88_32);
    v6 = (struct s_141789ed0_32 *)self->f0x10_64;
    self->f0x7c_32 = 0;
    self->f0x74_32 = 0;
    v7 = v6->f0x34_32;
    if (v7 == 0) {
        v8 = 0.0f;
    } else {
        v9 = (void *)v6->f0x38_64;
        v10 = (uint64_t)v7 << 4;
        v11 = 0;
        v12 = 0;
        v8 = 0.0f;
        do {
            v13 = ((char *)(v9)) + v12;
            v14 = v11 + *(uint32_u *)(((char *)(v13)) + 12);
            self->f0x7c_32 = v14;
            v15 = *(float_u *)(((char *)(v13)) + 8);
            if (v15 > v8) {
                self->f0x74_f32 = v15;
                v8 = v15;
            }
            v12 = v12 + 16;
            v11 = v14;
        } while (v10 != v12);
    }
    v16 = (struct s_141789ed0_33 *)self->f0x30_64;
    v17 = v16 == NULL;
    if (!v17) {
        self->f0x74_f32 = v8 + *(float_u *)(v16->f0x10_64 + 40);
    }
    self->f0x80_32 = 0;
    self->f0x78_32 = 0;
    v18 = v6->f0x44_32;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = (struct s_141789ed0_32 *)v6->f0x48_64;
        v20 = (uint64_t)v18 << 4;
        v21 = 0;
        v22 = 0;
        v23 = 0.0f;
        for (;;) {
            v24 = ((char *)((void *)v19)) + v22;
            v25 = v21 + *(uint32_u *)(((char *)(v24)) + 12);
            self->f0x80_32 = v25;
            v26 = *(float_u *)(((char *)(v24)) + 8);
            if (v26 > v23) {
                self->f0x78_f32 = v26;
                v23 = v26;
            }
            v22 = v22 + 16;
            if (v20 == v22) break;
            v21 = v25;
        }
    } else {
        v23 = 0.0f;
    }
    if (!v17) {
        self->f0x78_f32 = v23 + *(float_u *)(v16->f0x10_64 + 40);
    }
    return 1;
}

void sub_14178a0a0(void *a1, uint32_t a2, struct s_14178a0a0_2 *a3)
{
    struct s_14178a0a0_32 *v1;
    struct s_14178a0a0_2 *v2, *v9;
    uint32_t v3, v8, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14;
    uint32_t v10;

    if (a2 == 0) {
        *(ptr_u *)a1 = a3;
        return;
    }
    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683c8));
    if (v1 == NULL) {
        v2 = NULL;
        a3 = v2 != NULL ? v2 : a3;
        *(ptr_u *)a1 = a3;
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            v2 = NULL;
            a3 = v2 != NULL ? v2 : a3;
            *(ptr_u *)a1 = a3;
            return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_140049890_34 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                v2 = NULL;
                a3 = v2 != NULL ? v2 : a3;
                *(ptr_u *)a1 = a3;
                return;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            v2 = NULL;
            a3 = v2 != NULL ? v2 : a3;
            *(ptr_u *)a1 = a3;
            return;
        }
        v11 = (void *)v1->f0x18_64;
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
            if (__builtin_expect(!!((int32_t)v13 > (int32_t)v14), 0)) {
                v2 = NULL;
                a3 = v2 != NULL ? v2 : a3;
                *(ptr_u *)a1 = a3;
                return;
            }
        }
    }
    if (v9 != NULL) {
        v2 = v9->f0x19_8 != 0 ? v9 : NULL;
        a3 = v2 != NULL ? v2 : a3;
        *(ptr_u *)a1 = a3;
        return;
    }
    v2 = NULL;
    a3 = v2 != NULL ? v2 : a3;
    *(ptr_u *)a1 = a3;
    return;
}

void sub_14178a180(void *a1, uint32_t a2, struct s_14178a180_2 *a3)
{
    struct s_14178a180_32 *v1;
    struct s_14178a180_2 *v2, *v9;
    uint32_t v3, v8, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14;
    uint32_t v10;

    if (a2 == 0) {
        *(ptr_u *)a1 = a3;
        return;
    }
    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683d0));
    if (v1 == NULL) {
        v2 = NULL;
        a3 = v2 != NULL ? v2 : a3;
        *(ptr_u *)a1 = a3;
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            v2 = NULL;
            a3 = v2 != NULL ? v2 : a3;
            *(ptr_u *)a1 = a3;
            return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_140049890_34 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                v2 = NULL;
                a3 = v2 != NULL ? v2 : a3;
                *(ptr_u *)a1 = a3;
                return;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            v2 = NULL;
            a3 = v2 != NULL ? v2 : a3;
            *(ptr_u *)a1 = a3;
            return;
        }
        v11 = (void *)v1->f0x18_64;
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
            if (__builtin_expect(!!((int32_t)v13 > (int32_t)v14), 0)) {
                v2 = NULL;
                a3 = v2 != NULL ? v2 : a3;
                *(ptr_u *)a1 = a3;
                return;
            }
        }
    }
    if (v9 != NULL) {
        v2 = v9->f0x19_8 != 0 ? v9 : NULL;
        a3 = v2 != NULL ? v2 : a3;
        *(ptr_u *)a1 = a3;
        return;
    }
    v2 = NULL;
    a3 = v2 != NULL ? v2 : a3;
    *(ptr_u *)a1 = a3;
    return;
}

void sub_14178a260(void *a1, uint32_t a2)
{
    struct s_14178a260_33 *v1, *v9;
    struct s_14178a260_32 *v2;
    uint32_t v3, v8, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14;
    uint32_t v10;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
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

void sub_14178a330(void *a1, uint32_t a2)
{
    struct s_14178a330_33 *v1, *v9;
    struct s_14178a330_32 *v2;
    uint32_t v3, v8, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14;
    uint32_t v10;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149254a30));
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

void sub_14178a400(void *a1, uint32_t a2)
{
    struct s_14178a400_33 *v1, *v9;
    struct s_14178a400_32 *v2;
    uint32_t v3, v8, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14;
    uint32_t v10;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485682a8));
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
