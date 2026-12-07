#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e74890.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void sub_144e74890(struct s_144e74890_0 *a1)
{
    uint64_t rbx;
    uint64_t rdx;
    uint64_t r8;
    struct s_144e74890_32 *v1, *v8;
    int8_t v2, v7, v9, v12, v18, v22, v28;
    uint32_t v3, v5, v13, v14, v16, v24, v26;
    uint64_t v4, v6, v15, v17, v21, v23, v25, v27;
    void *v10, *v11;
    struct s_144e74890_33 *v19, *v20;
    uint8_t local_58[8];
    uint8_t local_50;
    uint64_t local_48;
    uint8_t local_40;

    v1 = (struct s_144e74890_32 *)a1->f0x8_64;
    if ((a1->f0x12_8 & 1) != 0) {
        local_50 = 0;
        v2 = a1->f0x10_8;
        rbx = (rbx & 0xffffffffffffff00) | v2;
        if (v2 == 255) {
            local_40 = 0;
            v3 = v1->f0x190_32;
            if (v3 == 0) {
                rbx = v3;
            } else {
                v4 = 0;
                do {
                    if ((*(uint8_t *)((void *)v1 + (v4 << 2) + 444) & 1) != 0) {
                        sub_144e74b90(*(uint64_u *)((void *)v1 + (v4 << 3) + 160), 0, (r8 & 0xffffffffffffff00) | 255);
                        rdx = __clobbered_rdx;
                        r8 = __clobbered_r8;
                    }
                    v4 = v4 + 1;
                } while (v3 != v4);
                rbx = v3;
            }
        } else {
            v5 = v1->f0x190_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    if ((*(uint8_t *)((void *)v1 + (v6 << 2) + 444) & 1) == 0) goto continue_b31;
                    v7 = *(uint8_t *)((void *)v1 + v6 + 408);
                    if (__builtin_expect(!!(((v7 != v2) & (v7 != 255)) == 0), 0)) {
                        sub_144e74b90(*(uint64_u *)((void *)v1 + (v6 << 3) + 160), 0, (uint32_t)rbx);
                        rdx = __clobbered_rdx;
                        r8 = __clobbered_r8;
                    }
                continue_b31:
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x10_8 == 0), 0)) {
        v8 = (struct s_144e74890_32 *)a1->f0x8_64;
        v9 = *(uint8_t *)((void *)v8 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 26);
        if (v9 != 30) {
            v10 = *(ptr_u *)((void *)v8 + ((uint64_t)v9 << 3) + 160);
            if (v10 != NULL) {
                v11 = v10 + 18;
                if ((*(uint8_t *)v11 & 1) != 0) {
                    local_50 = 0;
                    v12 = *(uint8_t *)(v10 + 16);
                    v13 = (rbx & 0xffffffffffffff00) | v12;
                    if (v12 == 255) {
                        local_40 = 0;
                        v14 = v1->f0x190_32;
                        if (v14 != 0) {
                            v15 = 0;
                            do {
                                if ((*(uint8_t *)((void *)v1 + (v15 << 2) + 444) & 1) != 0) {
                                    sub_144e74b90(*(uint64_u *)((void *)v1 + (v15 << 3) + 160), 0, (r8 & 0xffffffffffffff00) | 255);
                                    rdx = __clobbered_rdx;
                                    r8 = __clobbered_r8;
                                }
                                v15 = v15 + 1;
                            } while (v14 != v15);
                        }
                    } else {
                        v16 = v1->f0x190_32;
                        if (v16 != 0) {
                            v17 = 0;
                            do {
                                if ((*(uint8_t *)((void *)v1 + (v17 << 2) + 444) & 1) == 0) goto continue_b17;
                                v18 = *(uint8_t *)((void *)v1 + v17 + 408);
                                if (((v18 != v12) & (v18 != 255)) == 0) {
                                    sub_144e74b90(*(uint64_u *)((void *)v1 + (v17 << 3) + 160), 0, v13);
                                    rdx = __clobbered_rdx;
                                    r8 = __clobbered_r8;
                                }
                            continue_b17:
                                v17 = v17 + 1;
                            } while (v16 != v17);
                        }
                    }
                    *(uint8_t *)v11 = *(uint8_t *)v11 & 0xfe;
                }
            }
        }
    }
    v19 = (struct s_144e74890_33 *)a1->f0x110_64;
    if (v19 != NULL) {
        for (;;) {
            v20 = (struct s_144e74890_33 *)v19->f0x18_64;
            v21 = *(uint64_u *)(v19->f0x0_64 + 8);
            if (__builtin_expect(!!(v21 != (uint64_t)class_1463b6720__vf1), 0)) {
                ((fn_t)v21)(v19);
            } else {
                class_1463b6720__vf1((struct class_1463b6720 *)v19);
            }
            if (__builtin_expect(!!(v20 == NULL), 1)) {
                rdx = __clobbered_rdx;
                r8 = __clobbered_r8;
                break;
            }
            v19 = v20;
        }
    }
    *(uint32_u *)local_58 = a1->f0x1c0_32;
    local_50 = 7;
    v22 = a1->f0x10_8;
    if (v22 == 255) {
        v23 = *(uint64_u *)local_58;
        local_40 = 7;
        local_48 = v23;
        v24 = v1->f0x190_32;
        if (v24 == 0) {
            return;
        }
        v25 = 0;
        do {
            if ((*(uint8_t *)((void *)v1 + (v25 << 2) + 445) & 1) != 0) {
                sub_144e74b90(*(uint64_u *)((void *)v1 + (v25 << 3) + 160), (rdx & 0xffffffffffffff00) | 8, (r8 & 0xffffffffffffff00) | 255);
                rdx = __clobbered_rdx;
                r8 = __clobbered_r8;
            }
            v25 = v25 + 1;
        } while (v24 != v25);
    } else {
        v26 = v1->f0x190_32;
        if (__builtin_expect(!!(v26 == 0), 1)) {
            return;
        }
        v27 = 0;
        do {
            if ((*(uint8_t *)((void *)v1 + (v27 << 2) + 445) & 1) == 0) goto continue_b6;
            v28 = *(uint8_t *)((void *)v1 + v27 + 408);
            if (((v28 != v22) & (v28 != 255)) == 0) {
                sub_144e74b90(*(uint64_u *)((void *)v1 + (v27 << 3) + 160), (rdx & 0xffffffffffffff00) | 8, v22);
                rdx = __clobbered_rdx;
            }
        continue_b6:
            v27 = v27 + 1;
        } while (v26 != v27);
    }
    return;
}
