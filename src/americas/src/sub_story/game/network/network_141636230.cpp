#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141636230.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1411a55c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t class_1465f9fd0::vf16(uint64_t a2, uint64_t a3)
{
    if ((this->f0x1b2_8 & 1) != 0) {
        return sub_141636250(this, a2, a3);
    }
    return 1;
}

int32_t sub_141636250(struct class_1465f9fd0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbx;
    uint8_t v1, v10;
    uint32_t v2, v6, v7, v8, v14, v18, v19, v23;
    uint16_t v3, v11, v15, v20;
    void *v4, *v5, *v9, *v12, *v13, *v16, *v17, *v21, *v22;

    v1 = a1->f0x1b0_8;
    if ((uint8_t)a3 == 0) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
        if (v1 != 0) {
            v3 = a1->f0xb4_16;
            if (v3 != 0xffff) {
                v4 = *(ptr_u *)&g_14ab73aa0;
                if (v4 != NULL) {
                    v5 = *(ptr_u *)(((char *)(v4)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
                    if (v5 != NULL) {
                        v6 = (uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(((char *)(v5)) + v3 * *(uint32_u *)&g_14ab73a88)), ((void *)(a2)), (a3 & 0xffffffffffffff00) | ((a1->f0xf8_8 & 0x20) >> 5), 0, ((uint32_t)a1->f0xfe_8 >> 4) & 3);
                        if (v6 != 1) {
                            if (v6 != 0) {
                                v7 = 0;
                                v8 = v6;
                                v9 = ((char *)((void *)a1)) + 432;
                                goto L_b14;
                            }
                            a3 = __clobbered_r8;
                            v2 = 0;
                        } else {
                            a1->f0x1b0_8 = 0;
                            a3 = __clobbered_r8;
                            v2 = 1;
                        }
                    }
                }
            }
        }
        if (a1->f0x1a8_32 == 0 && (a1->f0x1b2_8 & 8) == 0) {
            v10 = v2;
            return (uint32_t)v10;
        }
        if (a1->f0x1b1_8 != 1) {
            v10 = v2;
            return (uint32_t)v10;
        }
        v11 = a1->f0xb6_16;
        if (v11 == 0xffff) {
            v10 = v2;
            return (uint32_t)v10;
        }
        v12 = *(ptr_u *)&g_14ab73aa0;
        if (v12 == NULL) {
            v10 = v2;
            return (uint32_t)v10;
        }
        v13 = *(ptr_u *)(((char *)(v12)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v13 == NULL) {
            v10 = v2;
            return (uint32_t)v10;
        }
        v14 = (uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(((char *)(v13)) + v11 * *(uint32_u *)&g_14ab73a88)), ((void *)(a2)), (a3 & 0xffffffffffffff00) | ((a1->f0xf8_8 & 0x20) >> 5), 0, ((uint32_t)a1->f0xfe_8 >> 4) & 3);
        if (v14 == 1) {
            a1->f0x1b1_8 = 0;
            v10 = v2;
            return (uint32_t)v10;
        }
        if (v14 == 0) {
            v10 = 0;
            return (uint32_t)v10;
        }
        v7 = 1;
        v8 = v14;
        v9 = ((char *)((void *)a1)) + 433;
    L_b14:
        sub_1411a55c0(((struct class_1465f9850 *)(a1)), v7);
        *(uint8_t *)v9 = 0;
        return v8;
    }
    v10 = 1;
    if (v1 != 0) {
        v15 = a1->f0xb4_16;
        if (v15 != 0xffff) {
            v16 = *(ptr_u *)&g_14ab73aa0;
            if (v16 != NULL) {
                v17 = *(ptr_u *)(((char *)(v16)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v17 != NULL) {
                    v18 = (uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(((char *)(v17)) + v15 * *(uint32_u *)&g_14ab73a88)), ((void *)(a2)), (a3 & 0xffffffffffffff00) | ((a1->f0xf8_8 & 0x20) >> 5), 1, ((uint32_t)a1->f0xfe_8 >> 4) & 3);
                    if (v18 != 1) {
                        if (v18 != 0) {
                            v19 = v18;
                            return v19;
                        }
                        a3 = __clobbered_r8;
                        v10 = 0;
                    } else {
                        a3 = __clobbered_r8;
                    }
                }
            }
        }
    }
    if ((a1->f0x1a8_32 == 0 && (a1->f0x1b2_8 & 8) == 0) || a1->f0x1b1_8 != 1) {
        return (uint32_t)v10;
    }
    v20 = a1->f0xb6_16;
    if (v20 == 0xffff) {
        return (uint32_t)v10;
    }
    v21 = *(ptr_u *)&g_14ab73aa0;
    if (v21 == NULL) {
        return (uint32_t)v10;
    }
    v22 = *(ptr_u *)(((char *)(v21)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v22 != NULL) {
        v23 = (uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(((char *)(v22)) + v20 * *(uint32_u *)&g_14ab73a88)), ((void *)(a2)), (a3 & 0xffffffffffffff00) | ((a1->f0xf8_8 & 0x20) >> 5), 1, ((uint32_t)a1->f0xfe_8 >> 4) & 3);
        if (v23 != 1) {
            if (v23 != 0) {
                v19 = v23;
                return v19;
            }
            v10 = 0;
        }
    }
    return (uint32_t)v10;
}
