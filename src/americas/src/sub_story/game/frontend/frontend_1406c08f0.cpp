#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c08f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_1406c0200.h"
#include "americas/src/sub_story/game/animation/animation_1406c0780.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6dde0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6de60.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1453762f0.h"

struct class_1466801c8 *class_1466801c8::deleting_dtor(uint32_t a2)
{
    sub_1406c0920(this);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void sub_1406c0920(struct s_1406c0920_0 *a1)
{
    uint16_t v1, v13, v14, v26;
    void *v2, *v5, *v15, *v18;
    uint64_t v3, v4, v8, v12, v16, v17, v21, v25;
    struct s_1406c0920_35 *v6;
    uint32_t v7, v9, v20, v22;
    struct s_1406c0920_32 *v10, *v11;
    struct s_1406c0920_33 *v19;
    struct s_1406c0920_34 *v23, *v24;

    ((struct class_1466801c8 *)((struct class_1466801c8 *)a1))->vf1();
    v1 = a1->f0xaa_16;
    v2 = (void *)a1->f0xa0_64;
    if (v1 != 0) {
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            v6 = ((struct class_14667fa28 *)(*(ptr_u *)v5));
            if (v6 != NULL && (v6->f0x6c_8 & 4) == 0) {
                if (*(uint8_t *)(((char *)(v5)) + 12) != 1) {
                    __trap("bp");
                }
                ((struct class_14667fa28 *)((struct class_14667fa28 *)v6))->dtor();
                sub_1400bc0e0(((uint64_t)(v6)));
                *(uint64_u *)v5 = 0;
            }
            v4 = v4 + 16;
            if (v3 == v4) break;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    v7 = a1->f0xb8_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_1406c0920_32 *)(*(ptr_u *)(a1->f0xb0_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b5;
            do {
                v11 = (struct s_1406c0920_32 *)v10->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                v10 = v11;
            } while (v10 != NULL);
            v9 = a1->f0xb8_32;
        continue_b5:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = a1->f0xb0_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0xb0_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xb8_32 = 0;
    v13 = a1->f0xaa_16;
    if (v13 != 0) {
        sub_141f6dde0(((void *)(a1->f0xa0_64)), v13);
    }
    v14 = a1->f0x7a_16;
    v15 = (void *)a1->f0x70_64;
    if (v14 != 0) {
        v16 = (uint32_t)v14 << 4;
        v17 = 0;
        do {
            v18 = ((char *)(v15)) + v17;
            v19 = ((struct s_14023db00_34 *)(*(ptr_u *)v18));
            if (v19 == NULL || (v19->f0x6c_8 & 4) != 0) goto continue_b15;
            if (*(uint8_t *)(((char *)(v18)) + 12) != 1) {
                __trap("bp");
            }
            VCALL(v19, 0)(v19, 1);
            *(uint64_u *)v18 = 0;
        continue_b15:
            v17 = v17 + 16;
        } while (v16 != v17);
    }
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    v20 = a1->f0x88_32;
    if (v20 != 0) {
        v21 = 0;
        v22 = v20;
        do {
            v23 = ((struct s_1406c0920_34 *)(*(ptr_u *)(a1->f0x80_64 + (v21 << 3))));
            if (v23 == NULL) goto continue_b21;
            do {
                v24 = (struct s_1406c0920_34 *)v23->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 16);
                v23 = v24;
            } while (v23 != NULL);
            v22 = a1->f0x88_32;
        continue_b21:
            v21 = v21 + 1;
        } while (v21 < v22);
    }
    v25 = a1->f0x80_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x80_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x88_32 = 0;
    v26 = a1->f0x7a_16;
    if (v26 != 0) {
        sub_141f6de60(((void *)(a1->f0x70_64)), v26);
    }
    ((struct class_14667fa38 *)((struct class_14667fa38 *)a1))->dtor(); return;
}

void class_1466801c8::vf1()
{
    struct class_1466801c8 *self = this;
    uint64_t rbx;
    uint8_t v1, v28;
    struct s_1406c0b70_32 *v2, *v14;
    uint32_t v3, v5, v12, v22, v24, v35, v37;
    int32_t v4, v8, v9;
    void *v6, *v10, *v17, *v20, *v30, *v33;
    uint64_t v7, v13, v15, v18, v19, v23, v27, v31, v32, v36, v40;
    int64_t v11;
    uint16_t v16, v29;
    struct s_1406c0b70_33 *v21;
    struct s_1406c0b70_34 *v25, *v26;
    struct s_1406c0b70_36 *v34;
    struct s_1406c0b70_35 *v38, *v39;

    v1 = self->f0x6c_8;
    v2 = (struct s_1406c0b70_32 *)((rbx & 0xffffffffffffff00) | v1);
    if ((v1 & 4) == 0) {
        v3 = atomic_add32((uint64_t)&self->f0x10_32, 1);
        v4 = self->f0x50_32;
        if (v4 < 1) {
            v5 = v4;
        } else {
            v6 = (void *)self->f0x48_64;
            v7 = 0;
            for (;;) {
                v2 = ((struct s_1406c0b70_32 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3))));
                if (v2 != NULL) break;
                v7 = v7 + 1;
                if ((uint64_t)v4 == v7) {
                    v5 = v4;
                    goto L_b13;
                }
            }
            do {
                sub_1423c7d70(((struct s_1423c7d70_0 *)(v2->f0x8_64)));
                v8 = self->f0x50_32;
                v2 = (struct s_1406c0b70_32 *)v2->f0x10_64;
                if (v2 != NULL) continue;
                v9 = v7 + 1;
                if (v9 >= v8) continue;
                v10 = (void *)self->f0x48_64;
                v11 = (int64_t)v9 + 1;
                for (;;) {
                    v2 = ((struct s_1406c0b70_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3) - 8)));
                    if (v2 != NULL) break;
                    if (v11 < v8) {
                        v11 = v11 + 1;
                    } else {
                        break;
                    }
                }
                v7 = v11 - 1;
            } while (v2 != NULL);
            v5 = v8;
        }
    L_b13:
        v12 = atomic_add32((uint64_t)&self->f0x10_32, 0xffffffff);
        if (v5 != 0) {
            v13 = 0;
            do {
                v14 = ((struct s_1406c0b70_32 *)(*(ptr_u *)(self->f0x48_64 + (v13 << 3))));
                if (v14 == NULL) goto continue_b16;
                do {
                    v2 = (struct s_1406c0b70_32 *)v14->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 24);
                    v14 = v2;
                } while (v14 != NULL);
                v5 = self->f0x50_32;
            continue_b16:
                v13 = v13 + 1;
            } while (v13 < v5);
        }
        v15 = self->f0x48_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        self->f0x48_64 = 0;
        self->f0x58_32 = 0;
        self->f0x50_32 = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 56)));
        v2 = (struct s_1406c0b70_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | self->f0x6c_8);
    }
    v16 = self->f0x7a_16;
    v17 = (void *)self->f0x70_64;
    if (v16 != 0) {
        v18 = (uint32_t)v16 << 4;
        v19 = 0;
        for (;;) {
            v20 = ((char *)(v17)) + v19;
            v21 = ((struct s_14023db00_34 *)(*(ptr_u *)v20));
            if (v21 != NULL && (v21->f0x6c_8 & 4) == 0) {
                if (*(uint8_t *)(((char *)(v20)) + 12) != 1) {
                    __trap("bp");
                }
                VCALL(v21, 0)(v21, 1);
                *(uint64_u *)v20 = 0;
            }
            v19 = v19 + 16;
            if (v18 == v19) break;
        }
    }
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    self->f0x70_64 = 0;
    self->f0x78_32 = 0;
    if (((uint8_t)(uint64_t)v2 & 4) == 0) {
        v22 = self->f0x88_32;
        if (v22 != 0) {
            v23 = 0;
            v24 = v22;
            do {
                v25 = ((struct s_1406c0b70_34 *)(*(ptr_u *)(self->f0x80_64 + (v23 << 3))));
                if (v25 == NULL) goto continue_b40;
                do {
                    v26 = (struct s_1406c0b70_34 *)v25->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 16);
                    v25 = v26;
                } while (v25 != NULL);
                v24 = self->f0x88_32;
            continue_b40:
                v23 = v23 + 1;
            } while (v23 < v24);
        }
        v27 = self->f0x80_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        self->f0x80_64 = 0;
        self->f0x90_32 = 0;
        self->f0x88_32 = 0;
    }
    v28 = self->f0x6c_8;
    v29 = self->f0xaa_16;
    v30 = (void *)self->f0xa0_64;
    if (v29 != 0) {
        v31 = (uint32_t)v29 << 4;
        v32 = 0;
        for (;;) {
            v33 = ((char *)(v30)) + v32;
            v34 = ((struct class_14667fa28 *)(*(ptr_u *)v33));
            if (v34 != NULL && (v34->f0x6c_8 & 4) == 0) {
                if (*(uint8_t *)(((char *)(v33)) + 12) != 1) {
                    __trap("bp");
                }
                ((struct class_14667fa28 *)((struct class_14667fa28 *)v34))->dtor();
                sub_1400bc0e0(((uint64_t)(v34)));
                *(uint64_u *)v33 = 0;
            }
            v32 = v32 + 16;
            if (v31 == v32) break;
        }
    }
    if (v30 != NULL) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    self->f0xa0_64 = 0;
    self->f0xa8_32 = 0;
    if ((v28 & 4) != 0) {
        return;
    }
    v35 = self->f0xb8_32;
    if (v35 != 0) {
        v36 = 0;
        v37 = v35;
        do {
            v38 = ((struct s_1406c0b70_35 *)(*(ptr_u *)(self->f0xb0_64 + (v36 << 3))));
            if (v38 == NULL) goto continue_b52;
            do {
                v39 = (struct s_1406c0b70_35 *)v38->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 16);
                v38 = v39;
            } while (v38 != NULL);
            v37 = self->f0xb8_32;
        continue_b52:
            v36 = v36 + 1;
        } while (v36 < v37);
    }
    v40 = self->f0xb0_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    self->f0xb0_64 = 0;
    self->f0xc0_32 = 0;
    self->f0xb8_32 = 0;
    return;
}
