#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142981350.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/animation/animation_1418061a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422210c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ede0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146307650::dtor()
{
    this->vt = ((struct class_146307650_vtbl *)((void *)&g_146307650));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_146307650_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

struct class_146306520 *class_146306520::deleting_dtor(uint32_t a2)
{
    struct class_146306520 *self = this;
    uint16_t v1, v5, v11, v37, v39;
    struct class_146306520 *v2;
    uint32_t v3, v6, v12, v14, v15, v16, v17, v19, v23, v25, v29, v31, v40, v42;
    void *v4, *v13, *v36, *v38, *v41;
    uint64_t v7, v8, v9, v18, v22, v24, v28, v30, v34, v35, v43, v44, v45;
    bool v10, v46;
    struct s_1429813a0_32 *v20, *v21;
    struct s_1429813a0_33 *v26, *v27;
    struct s_1429813a0_34 *v32, *v33;

    self->vt = ((struct class_146306520_vtbl *)((void *)&g_146306520));
    v1 = self->f0x13a_16;
    v2 = self;
    for (;;) {
        if (v1 != 0xffff) {
            v3 = self->f0x134_32;
            v4 = (void *)self->f0x128_64;
            v5 = *(uint16_u *)(self->f0x140_64 + ((uint64_t)v1 << 1));
            v6 = v3 * v1;
            v7 = (uint64_t)(uint16_t)(v6 / v3) << 32;
            v8 = self->f0x120_64;
            for (;;) {
                *(uint16_u *)(((char *)(v4)) + v6) = (uint16_t)(v8 >> 32);
                v9 = atomic_cas64((uint64_t)&self->f0x120_64, v8, (uint32_t)(v8 + 1) | v7 | ((v8 & 0xffff000000000000) + 0x1000000000000));
                v10 = v8 == v9;
                if (v8 != v9) {
                    v8 = v10 ? v8 : v9;
                } else {
                    v1 = v5;
                    v2 = (struct class_146306520 *)(uint64_t)v6;
                    break;
                }
            }
        } else {
            v11 = atomic_xchg16((uint64_t)&self->f0x138_16, 0xffff);
            v12 = ((uint64_t)v2 & 0xffffffffffff0000) | v11;
            if (v11 == 0xffff) {
                self->f0x128_64 = 0;
                v13 = (void *)self->f0x118_64;
                v14 = self->f0x114_32;
                if (v14 != 0) {
                    v15 = v14;
                    do {
                        if ((~*(uint32_u *)v13 & 0x3fffff) != 0) {
                            *(uint32_u *)v13 = 0x3fffff;
                            v16 = self->f0x114_32 - 1;
                            self->f0x114_32 = v16;
                            v15 = v16;
                        }
                        v13 = ((char *)(v13)) + 4;
                    } while (v15 != 0);
                    v13 = (void *)self->f0x118_64;
                }
                if (v13 != NULL) {
                    sub_144d9c130(((uint64_t)(v13)));
                }
                self->f0x110_32 = 0;
                self->f0x118_64 = 0;
                v17 = self->f0x100_32;
                if (v17 != 0) {
                    v18 = 0;
                    v19 = v17;
                    do {
                        v20 = ((struct s_1429813a0_32 *)(*(ptr_u *)(self->f0xf8_64 + (v18 << 3))));
                        if (v20 == NULL) goto continue_b23;
                        do {
                            v21 = (struct s_1429813a0_32 *)v20->f0x10_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 24);
                            v20 = v21;
                        } while (v20 != NULL);
                        v19 = self->f0x100_32;
                    continue_b23:
                        v18 = v18 + 1;
                    } while (v18 < v19);
                }
                v22 = self->f0xf8_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                self->f0xf8_64 = 0;
                self->f0x108_32 = 0;
                self->f0x100_32 = 0;
                v23 = self->f0xe8_32;
                if (v23 != 0) {
                    v24 = 0;
                    v25 = v23;
                    do {
                        v26 = ((struct s_1429813a0_33 *)(*(ptr_u *)(self->f0xe0_64 + (v24 << 3))));
                        if (v26 == NULL) goto continue_b31;
                        do {
                            v27 = (struct s_1429813a0_33 *)v26->f0x10_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 24);
                            v26 = v27;
                        } while (v26 != NULL);
                        v25 = self->f0xe8_32;
                    continue_b31:
                        v24 = v24 + 1;
                    } while (v24 < v25);
                }
                v28 = self->f0xe0_64;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                self->f0xe0_64 = 0;
                self->f0xf0_32 = 0;
                self->f0xe8_32 = 0;
                v29 = self->f0xd0_32;
                if (v29 != 0) {
                    v30 = 0;
                    v31 = v29;
                    do {
                        v32 = ((struct s_1429813a0_34 *)(*(ptr_u *)(self->f0xc8_64 + (v30 << 3))));
                        if (v32 == NULL) goto continue_b39;
                        do {
                            v33 = (struct s_1429813a0_34 *)v32->f0x8_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 16);
                            v32 = v33;
                        } while (v32 != NULL);
                        v31 = self->f0xd0_32;
                    continue_b39:
                        v30 = v30 + 1;
                    } while (v30 < v31);
                }
                v34 = self->f0xc8_64;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                self->f0xc8_64 = 0;
                self->f0xd8_32 = 0;
                self->f0xd0_32 = 0;
                if (self->f0xc2_16 != 0) {
                    v35 = self->f0xb8_64;
                    if (v35 != 0) {
                        sub_144d9c130(v35);
                    }
                }
                ((struct class_146307650 *)((struct class_146307650 *)self))->dtor();
                if (a2 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 80);
                }
                return self;
            }
            v36 = (void *)self->f0x140_64;
            v37 = 0xffff;
            for (;;) {
                v38 = ((char *)(v36)) + ((uint64_t)(uint16_t)v12 << 1);
                v39 = *(uint16_u *)v38;
                *(uint16_u *)v38 = v37;
                if (v39 != 0xffff) {
                    v37 = v12;
                    v12 = v39;
                } else {
                    break;
                }
            }
            self->f0x13a_16 = v12;
            v40 = self->f0x134_32;
            v1 = *(uint16_u *)v38;
            v41 = (void *)self->f0x128_64;
            v42 = (uint16_t)v12 * v40;
            v43 = (uint64_t)(uint16_t)(v42 / v40) << 32;
            v44 = self->f0x120_64;
            for (;;) {
                *(uint16_u *)(((char *)(v41)) + v42) = (uint16_t)(v44 >> 32);
                v45 = atomic_cas64((uint64_t)&self->f0x120_64, v44, (uint32_t)(v44 + 1) | v43 | ((v44 & 0xffff000000000000) + 0x1000000000000));
                v46 = v44 == v45;
                v44 = v46 ? v44 : v45;
                if (v46) {
                    v2 = (struct class_146306520 *)(uint64_t)v42;
                    break;
                }
            }
        }
        self->f0x13a_16 = v1;
    }
}
