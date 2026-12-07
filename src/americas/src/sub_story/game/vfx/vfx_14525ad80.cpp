#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113950.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ba40.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141961140.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/vfx/vfx_1435fab60.h"
#include "americas/src/sub_story/game/vfx/vfx_1435fac00.h"
#include "americas/src/sub_story/game/vfx/vfx_1435fac20.h"
#include "americas/src/sub_story/game/renderer/renderer_1435fac40.h"
#include "americas/src/sub_story/game/physics/physics_1435fc050.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/task/ai_14525b590.h"
#include "americas/src/sub_story/game/vfx/vfx_14525b5b0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdc00.h"

void sub_14525ad80(void)
{
    struct s_14525ad80_32 *v1;
    uint64_t v2, v3, v4, v13, v21, v23, v27;
    uint32_t v5, v6, v12, v15, v16, v19, v20, v22, v25, v26, v29, v30, v32;
    bool v7, v33;
    struct s_145454950_0 *v8;
    uint128_t v9;
    void *v10, *v11, *v17, *v31;
    struct s_14525ad80_33 *v14;
    struct s_14525ad80_34 *v18;
    struct s_14525ad80_36 *v24;
    struct s_14525ad80_37 *v28;
    uint8_t local_7c[20];
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144fc0450(v1);
    *(uint64_u *)&local_7c[12] = v2;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_147599d48;
    *(uint32_u *)local_7c = 0x44610000;
    v4 = v3 << 5;
    v5 = *(uint32_u *)(g_147599ca4 + v4);
    v6 = *(uint16_u *)(g_147599c98 + v4);
    v7 = v5 >= v6;
    if (((v5 != 0) | v7) == 0) {
        *(uint32_u *)(g_147599ca0 + v4) = 0;
    }
    v8 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0x44610000;
    } else {
        ((void * (*)(FD_ANYARGS))sub_145454950)(v8, local_58, 144);
        v10 = *(ptr_u *)&local_58[16];
        v11 = *(ptr_u *)&local_58[8];
        *(ptr_u *)&local_7c[4] = v10;
        if (__builtin_expect(!!(v11 == v10), 0)) {
            v9 = 0x44610000;
        } else {
            do {
                v12 = *(uint32_u *)v11;
                v13 = (uint64_t)v12 & 0x1ffff;
                if (v13 == 0x1ffff) goto continue_b40;
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v14 == NULL) goto continue_b40;
                v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                if (((v15 >> 17) & 0x3ff) != v12 >> 22) goto continue_b40;
                v16 = v14->f0x30_32;
                if ((v15 & v16) != v16) goto continue_b40;
                v17 = (void *)v14->f0x0_64;
                if (v17 == NULL) goto continue_b40;
                *(ptr_u *)local_58 = v11;
                v18 = ((struct s_1400016d0_33 *)(((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32));
                do {
                    if ((void *)v18 != v1) {
                        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v18->f0x20_64 + 612)) != 0) {
                            v19 = (uint32_t)sub_144fc00c0(v18);
                            if ((int32_t)v19 >= 1) {
                                if (v19 <= 299) {
                                    if ((uint8_t)(*(uint8_t *)(*(uint64_u *)&local_7c[12] + v19 + 20) - 1) < 2) goto L_b20;
                                }
                                v20 = v18->f0x9c_32;
                                local_68 = *(uint128_t *)(((char *)((void *)v18)) + 112);
                                sub_14525b0f0(&local_68, v20, v1, local_7c);
                                if (!v7) {
                                    v21 = sub_14525b0a0(v1);
                                    sub_14525b250(v18, (uint32_t)v21);
                                }
                            }
                        }
                    }
                L_b20:
                    v11 = ((char *)(v11)) + 4;
                    for (;;) {
                        if ((uint64_t)v11 == *(uint64_u *)&local_7c[4]) {
                            v9 = *(uint32_u *)local_7c;
                            goto L_b34;
                        }
                        v22 = *(uint32_u *)v11;
                        v23 = (uint64_t)v22 & 0x1ffff;
                        if (v23 != 0x1ffff) {
                            v24 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                            if (v24 != NULL) {
                                v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                                if (((v25 >> 17) & 0x3ff) == v22 >> 22) {
                                    v26 = v24->f0x30_32;
                                    if ((v25 & v26) != v26) {
                                        v27 = 0;
                                        goto continue_b27;
                                    }
                                    v27 = v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64;
                                    goto continue_b27;
                                }
                            }
                        }
                        v27 = 0;
                    continue_b27:
                        if (v27 == 0) {
                            v11 = ((char *)(v11)) + 4;
                        } else {
                            break;
                        }
                    }
                    if ((uint32_t)v23 == 0x1ffff) {
                        v9 = *(uint32_u *)local_7c;
                        goto L_b34;
                    }
                    v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                    if (v28 == NULL) {
                        v9 = *(uint32_u *)local_7c;
                        goto L_b34;
                    }
                    v29 = *(uint32_u *)(v28->f0x28_64 + (v23 << 2));
                    if (((v29 >> 17) & 0x3ff) != v22 >> 22) {
                        v9 = *(uint32_u *)local_7c;
                        goto L_b34;
                    }
                    v30 = v28->f0x30_32;
                    if ((v29 & v30) != v30) {
                        v9 = *(uint32_u *)local_7c;
                        goto L_b34;
                    }
                    v31 = (void *)v28->f0x0_64;
                    v18 = ((struct s_1400016d0_33 *)(((char *)(v31)) + v28->f0x8_32 * (uint32_t)v23));
                } while (v31 != NULL);
                v9 = *(uint32_u *)local_7c;
                goto L_b34;
            continue_b40:
                v11 = ((char *)(v11)) + 4;
            } while ((uint64_t)v11 != *(uint64_u *)&local_7c[4]);
            v9 = 0x44610000;
        }
    }
L_b34:
    sub_14041b6c0(v9);
    if (__builtin_expect(!!(!v7), 0)) {
        v32 = v5 + 1;
        v33 = v32 != v6;
        *(uint32_u *)(g_147599ca4 + ((uint64_t)*(uint32_u *)&g_147599d48 << 5)) = v33 ? v32 : 0;
        if (v33) {
            return;
        }
        sub_14041b760();
    }
    *(uint32_u *)&g_147599d48 = (*(uint32_u *)&g_147599d48 + 1) & 3;
    return;
}

int32_t sub_14525b0a0(struct s_14525b0a0_0 *a1)
{
    uint32_t v1;
    struct s_14525b0a0_32 *v2;
    struct s_14525b0a0_33 *v3;

    if (__builtin_expect(!!((uint8_t)sub_140113950(a1) != 0), 0)) {
        v1 = 0xd6279e1e;
    } else {
        v2 = (struct s_14525b0a0_32 *)sub_144f3aef0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0xd6279e1e;
        } else {
            v3 = (struct s_14525b0a0_33 *)v2->f0xa50_64;
            if (v3 == NULL) {
                v1 = 0xd6279e1e;
            } else {
                v1 = v3->f0xfc_32;
            }
        }
    }
    return v1;
}

void sub_14525b0f0(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5;
    void *v2;
    float v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = (void *)sub_144f3aef0(a2);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_14525b190(v2, a3) != 0) {
            local_58 = *(uint128_t *)(((char *)(a3)) + 112);
            sub_144dc3790(&local_58, &local_38);
            local_68 = v1;
            sub_144dc3790(&local_68, &local_48);
            v3 = v_fsub32x4(local_48, local_38);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            if (*(float_u *)a4 > v6) {
                *(float_u *)a4 = v6;
            }
        }
    }
    return;
}

int8_t sub_14525b190(void *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((char *)(a1)) + 1232;
    if (__builtin_expect(!!(((uint64_t)(sub_14525b1e0(v1, 52))) == (uint64_t)a2), 0)) {
        v2 = sub_14041ba40(v1, 52, *(uint32_u *)&g_14abbef40);
        v3 = (uint32_t)v2 < 5001;
    } else {
        v3 = 0;
    }
    return v3;
}

void *sub_14525b1e0(void *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14525b1e0_32 *v3;

    v1 = *(uint32_u *)(((char *)(a1)) + (uint64_t)a2 * 12 + 8);
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            return (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    }
    return NULL;
}

void sub_14525b250(void *a1, uint32_t a2)
{
    struct s_14525b250_32 *v1;
    uint64_t v2, v4, v7;
    uint32_t v3;
    struct s_14525b5b0_0 *v5;
    uint128_t v6;
    uint64_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[120];

    local_130 = (uint64_t)a1;
    v1 = ((struct s_140025f40_2 *)(*(ptr_u *)&g_147599d50));
    if (v1 == NULL) {
        return;
    }
    v2 = (uint64_t)*(uint32_u *)&g_147599d48 << 5;
    if (__builtin_expect(!!(v1->f0x4_f32 > *(float_u *)(g_147599ca0 + v2)), 1)) {
        v3 = *(uint32_u *)(*(uint64_u *)(g_147599c90 + v2) + ((uint64_t)*(uint32_u *)(g_147599ca4 + v2) << 2));
        v4 = sub_14525b480(v3);
        ((struct class_146472a60 *)((struct class_146472a60 *)local_c8))->ctor_2((uint32_t)v4);
        ((struct class_146472a00 *)((struct class_146472a00 *)local_d8))->ctor_2();
        ((struct class_1464729e0 *)((struct class_1464729e0 *)local_e8))->ctor();
        ((struct class_1464729c0 *)((struct class_1464729c0 *)local_f8))->ctor_2();
        ((struct class_1464729a0 *)((struct class_1464729a0 *)local_108))->ctor_2(v3);
        ((struct class_146472980 *)((struct class_146472980 *)local_118))->ctor_2(a2);
        ((struct class_146472b60 *)((struct class_146472b60 *)local_b8))->ctor_2(((struct class_146472980 *)(local_118)), ((struct class_1464729a0 *)(local_108)), ((struct class_1464729c0 *)(local_f8)), ((uint64_t)(local_e8)), ((uint64_t)(local_d8)), ((uint64_t)(local_c8)));
        sub_14525b3b0(local_128);
        v5 = (struct s_14525b5b0_0 *)sub_144f3aef0(*(uint32_u *)(local_130 + 156));
        if (v5 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_14525b5b0(v5, ((uint64_t)(local_128)), local_b8, 0) != 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_1456bdc00)(v3,   &v6);
                v7 = ((uint64_t)*(uint32_u *)&g_147599d48 << 5) + (uint64_t)g_147599ca0;
                *(float_u *)v7 = as_f32((uint32_t)v6) + *(float_u *)v7;
            }
        }
    }
    return;
}

void *sub_14525b3b0(void *a1)
{
    *(uint64_u *)a1 = 0xa00000000;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x3f00000002;
    return a1;
}

struct class_1464729a0 *class_1464729a0::ctor_2(uint32_t a2)
{
    this->vt = ((struct class_1464729a0_vtbl *)((void *)&g_1464729a0));
    this->f0x8_32 = a2;
    return this;
}

struct class_146472980 *class_146472980::ctor_2(uint32_t a2)
{
    this->vt = ((struct class_146472980_vtbl *)((void *)&g_146472980));
    this->f0x8_32 = a2;
    return this;
}

struct class_146472a00 *class_146472a00::ctor_2()
{
    this->vt = ((struct class_146472a00_vtbl *)((void *)&g_146472a00));
    this->f0x8_32 = 0xf4240;
    return this;
}

struct class_1464729e0 *class_1464729e0::ctor()
{
    this->vt = ((struct class_1464729e0_vtbl *)((void *)&g_1464729e0));
    this->f0x8_32 = 0x15e4820e;
    return this;
}

struct class_1464729c0 *class_1464729c0::ctor_2()
{
    this->vt = ((struct class_1464729c0_vtbl *)((void *)&g_1464729c0));
    this->f0x8_32 = 0x15e4820e;
    return this;
}

struct class_146472a60 *class_146472a60::ctor_2(uint32_t a2)
{
    this->vt = ((struct class_146472a60_vtbl *)((void *)&g_146472a60));
    this->f0x8_32 = 0;
    this->f0xc_32 = a2;
    return this;
}

int32_t sub_14525b480(uint64_t a1)
{
    uint64_t v1, v3;
    int32_t v2;

    v1 = *(uint64_u *)&g_147599d50;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1 - 6;
    if (__builtin_expect(!!(!(v2 > 9)), 1)) {
        switch ((uint64_t)v2) {
        case 0:
            v3 = 52;
            break;
        case 1: case 2: case 3: case 4: case 5: case 7:
            return 0;
        case 6:
            v3 = 36;
            break;
        case 8:
            v3 = 44;
            break;
        case 9:
            v3 = 28;
            break;
        default:
            __unreachable();
        }
    } else {
        if (__builtin_expect(!!((uint32_t)a1 != 20), 1)) {
            if ((uint32_t)a1 != 24) {
                return 0;
            }
            v3 = 12;
        } else {
            v3 = 20;
        }
    }
    return *(uint32_u *)(v1 + v3) * 60;
}

struct class_146472b60 *class_146472b60::ctor_2(struct class_146472980 *a2, struct class_1464729a0 *a3, struct class_1464729c0 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14525b4f0_32 *v1;
    struct class_146472a00 *v2;
    struct class_1464729e0 *v3;

    v1 = (struct s_14525b4f0_32 *)a7;
    v2 = (struct class_146472a00 *)a6;
    v3 = (struct class_1464729e0 *)a5;
    this->vt = ((struct class_146472b60_vtbl *)((void *)&g_146472b60));
    this->f0x8_64 = (uint64_t)&g_146472980;
    this->f0x10_32 = a2->f0x8_32;
    this->f0x18_64 = (uint64_t)&g_1464729a0;
    this->f0x20_32 = a3->f0x8_32;
    this->f0x28_64 = (uint64_t)&g_1464729c0;
    this->f0x30_32 = a4->f0x8_32;
    this->f0x38_64 = (uint64_t)&g_1464729e0;
    this->f0x40_32 = v3->f0x8_32;
    this->f0x48_64 = (uint64_t)&g_146472a00;
    this->f0x50_32 = v2->f0x8_32;
    this->f0x58_64 = (uint64_t)&g_146472a60;
    this->f0x60_64 = v1->f0x8_64;
    ((struct class_146472a80 *)((struct class_146472a80 *)((uint64_t)this + 104)))->ctor();
    return this;
}
