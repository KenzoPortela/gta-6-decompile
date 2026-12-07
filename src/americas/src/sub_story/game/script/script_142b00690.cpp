#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b00690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_1412660d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

int32_t sub_142b00690(struct s_142b00690_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v4, v5, v14, v25, v28;
    uint64_t v2, v11, v17, v20, v27;
    struct s_142b00690_32 *v3;
    void *v6;
    struct s_142b00690_33 *v7;
    struct s_144ef3fe0_0 *v8;
    uint8_t v9, v10, v12, v13, v18, v19, v23, v24;
    uint128_t v15, v16, v21, v22;
    struct class_1462b03e0 *v26;
    struct class_1462b03e0 *v29;
    bool v30;
    uint8_t local_1d8[32];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[192];

    v1 = a1->f0xc_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = (struct s_142b00690_33 *)a1->f0x0_64;
                        v8 = ((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32));
                        if (v7 == NULL) {
                            v9 = a1->f0x1f_8;
                            v10 = 1;
                            if (v9 != 0) {
                                v11 = (rbx & 0xffffffffffffff00) | v9;
                            } else {
                                v7 = (struct s_142b00690_33 *)sub_144f1f810(a1->f0x8_32);
                                sub_145302dc0(a1, v7);
                                if (v7 != NULL) goto L_b6;
                                v11 = (rbx & 0xffffffffffffff00) | a1->f0x1f_8;
                            }
                            v12 = 0;
                            v13 = 0;
                            v14 = 3;
                            goto L_b13;
                        }
                    L_b6:
                        local_118 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                        sub_144dc3790(&local_118, local_108);
                        if (a1->f0x28_8 != 1) {
                            v15 = *(uint128_t *)(((char *)((void *)v7)) + 144);
                            v16 = *(uint128_t *)local_108;
                            local_138 = *(uint128_t *)(((char *)((void *)v7)) + 160);
                            local_128 = v15;
                            local_148 = v16;
                            local_158 = v16;
                            if ((uint8_t)sub_144ea88c0(&local_128, &local_138, &local_148, &local_158) == 0) {
                                v17 = (uint64_t)&local_128;
                                v18 = 0;
                            } else {
                                v18 = 1;
                                local_1b8 = *(uint128_t *)local_108;
                                v17 = v7->f0x18_64;
                                if (v17 != 0) {
                                    v19 = ((uint8_t (*)(FD_ANYARGS))VCALL(v17, 8))(v17, &local_1b8, &local_148, &local_158);
                                    v17 = __clobbered_rcx;
                                    goto L_b42;
                                }
                            }
                        } else {
                            local_1a8 = *(uint128_t *)local_108;
                            v20 = v7->f0x18_64;
                            if (v20 != 0) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 8))(v20, &local_1a8)   != 0) {
                                    v17 = __clobbered_rcx;
                                    v19 = 1;
                                    v18 = 1;
                                    goto L_b42;
                                }
                            }
                            v21 = *(uint128_t *)(((char *)((void *)v7)) + 144);
                            v22 = *(uint128_t *)local_108;
                            local_178 = *(uint128_t *)(((char *)((void *)v7)) + 160);
                            local_168 = v21;
                            local_188 = v22;
                            local_198 = v22;
                            v18 = (uint8_t)sub_144ea88c0(&local_168, &local_178, &local_188, &local_198);
                            v17 = (uint64_t)&local_168;
                        }
                        v19 = 0;
                    L_b42:
                        v12 = 1;
                        v13 = 0;
                        v10 = 0;
                        v14 = 1;
                        v11 = 0;
                        goto L_b14;
                    }
                }
            }
        }
    }
    v23 = a1->f0x20_8;
    v13 = 1;
    if (a1->f0x1f_8 != 1) {
        v11 = (rbx & 0xffffffffffffff00) | v23;
    } else {
        v11 = a1->f0x0_64 != 0 ? (uint32_t)v23 : 1;
    }
    v8 = NULL;
    v12 = 0;
    v10 = 0;
    v14 = 2;
L_b13:
    v19 = 0;
    v7 = NULL;
    v18 = 0;
L_b14:
    if (a1->f0x29_8 != v19) {
        if (v19 == 0) {
            if (v12 == 0) {
                if (v13 == 0) {
                    if (v10 == 0) goto L_b29;
                } else {
                    v24 = a1->f0x1c_8;
                    if (((v10 ^ 1) | v24) != 0) {
                        if (v24 != 0) goto L_142b008c2;
                        goto L_b29;
                    }
                }
                if (a1->f0x1d_8 == 0) goto L_b29;
            }
        L_142b008c2:
            *(uint128_u *)&local_1d8[8] = 0;
            *(uint32_u *)local_1d8 = a1->f0x10_32;
            *(uint32_u *)&local_1d8[4] = a1->f0x18_32;
            if (v7 == NULL) {
                v25 = 0;
            } else {
                v25 = v7->f0x14_32;
            }
            *(uint32_u *)&local_1d8[24] = v25;
            if (v13 == 0) {
                sub_1402a6520(v8, ((struct s_14007c4d0_32 *)(&local_1d8[8])), 2);
            }
            v26 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            *(uint32_u *)&local_1d8[28] = v14;
            ((struct class_146209880 *)((struct class_146209880 *)local_108))->ctor();
            *(v256_u *)&local_108[160] = *(v256_u *)local_1d8;
            *(uint32_u *)&local_108[16] = 546;
            *(ptr_u *)local_108 = (void *)&g_146328f30;
            *(uint8_t *)&local_108[32] = *(uint8_t *)&local_108[32] | 8;
            v27 = v26->vt->vf1(v26, local_108, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
            v28 = a1->f0x22_8;
        } else {
            *(uint128_u *)&local_1d8[8] = 0;
            *(uint32_u *)local_1d8 = a1->f0x10_32;
            *(uint32_u *)&local_1d8[4] = a1->f0x18_32;
            *(uint32_u *)&local_1d8[24] = v7->f0x14_32;
            sub_1402a6520(v8, ((struct s_14007c4d0_32 *)(&local_1d8[8])), 2);
            v29 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            *(uint32_u *)&local_1d8[28] = 0;
            ((struct class_146209880 *)((struct class_146209880 *)local_108))->ctor();
            *(v256_u *)&local_108[160] = *(v256_u *)local_1d8;
            *(uint32_u *)&local_108[16] = 546;
            *(ptr_u *)local_108 = (void *)&g_146328f30;
            *(uint8_t *)&local_108[32] = *(uint8_t *)&local_108[32] | 8;
            v27 = v29->vt->vf1(v29, local_108, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
            v28 = a1->f0x21_8;
        }
        v30 = v27 != 0;
        v19 = v30 ? (uint32_t)v19 : (uint32_t)a1->f0x29_8;
        v11 = v30 ? (((uint8_t)v11 & 1) == 0 ? v28 : 1) : (uint32_t)(uint8_t)v11;
    }
L_b29:
    a1->f0x29_8 = v19;
    a1->f0x28_8 = v18;
    a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
    return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
}

struct class_146328f30 *class_146328f30::vf1()
{
    struct class_146328f30 *v1;

    v1 = (struct class_146328f30 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146328f30_vtbl *)((void *)&g_146328f30));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 546;
    }
    return v1;
}

void sub_142b00b10(void)
{
    uint32_t v1, v4, v5, v6, v9, v11;
    uint64_t v2, v3, v7, v10;
    void *v8, *v12, *v13, *v15;
    uint128_t v14;
    struct s_1450cb0e0_0 *v16;

    v1 = *(uint32_u *)&g_14ab6c794;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14ab6c788;
    v3 = 0;
    v4 = v1;
    v5 = v1 < 256 ? v1 : 256;
    do {
        v6 = (uint32_t)(v3 + v2) % v4;
        v7 = (uint64_t)v6 * 48;
        if ((uint8_t)sub_142b00690(((struct s_142b00690_0 *)(*(uint64_u *)&g_14ab6c798 + v7))) == 0) {
            *(uint32_u *)&g_14ab6c788 = v6 + 1;
            v3 = (uint32_t)v3 + 1;
        } else {
            v8 = *(ptr_u *)&g_14ab6c798;
            v9 = *(uint32_u *)&g_14ab6c794 - 1;
            if (v9 == v6) {
                v10 = v9;
                v11 = v6;
            } else {
                v12 = ((char *)(v8)) + v7;
                v13 = ((char *)(v8)) + (uint64_t)v9 * 48;
                sub_145302dc0(v12, ((struct s_1400016d0_33 *)(*(uint64_u *)v13)));
                *(uint64_u *)(((char *)(v12)) + 8) = *(uint64_u *)(((char *)(v13)) + 8);
                v14 = *(uint128_u *)(((char *)(v13)) + 16);
                *(uint128_u *)(((char *)(v12)) + 26) = *(uint128_u *)(((char *)(v13)) + 26);
                *(uint128_u *)(((char *)(v12)) + 16) = v14;
                v10 = *(uint32_u *)&g_14ab6c794 - 1;
                v11 = v10;
                v8 = *(ptr_u *)&g_14ab6c798;
            }
            *(uint32_u *)&g_14ab6c794 = v11;
            v15 = ((char *)(v8)) + v10 * 48;
            v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v15));
            if (v16 != NULL) {
                sub_1450cb0e0(v16, v15);
            }
            *(uint64_u *)v15 = 0;
            v5 = v5 - 1;
            v4 = v4 - 1;
        }
    } while ((uint32_t)v3 < v5);
    return;
}
