#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012c410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405deea0.h"
#include "americas/src/sub_story/game/network/network_1408661b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108dd20.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a30b0.h"
#include "americas/src/sub_story/game/peds/peds_1410a30f0.h"
#include "americas/src/sub_story/game/vfx/vfx_142adb0a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/system/system_1454f4750.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"

void sub_1410a3130(struct class_146324580 *a1, struct s_1410a3130_1 *a2, uint64_t a3)
{
    struct s_1410a36c0_0 *v1;
    uint16_t v2, v7, v12, v17, v22, v27, v32, v39, v49;
    void *v3, *v8, *v13, *v18, *v23, *v28, *v41, *v42, *v46, *v48, *v50, *v51, *v53;
    uint64_t v4, v5, v9, v10, v14, v15, v19, v20, v24, v25, v29, v30, v34, v35, v37, v43, v47, v52, v54;
    struct class_146324ba8 *v6;
    struct class_146324ba8 *v11;
    struct class_146324ba8 *v16;
    struct class_146324ba8 *v21;
    struct class_146324ba8 *v26;
    struct s_1410a3130_1 *v31, *v36, *v38;
    struct s_1410a3130_32 *v33, *v40;
    uint32_t v44;
    struct s_1410a3520_0 *v45;
    uint8_t local_60[32];

    if (a1->f0x148_64 != 0) {
        v1 = ((struct class_146324ba8 *)(*(ptr_u *)g_14ab6c7a0));
        if (v1 != NULL) {
            v2 = a1->f0x158_16;
            if (v2 != 0) {
                v3 = (void *)a1->f0x150_64;
                v4 = (uint32_t)v2 << 3;
                v5 = 0;
                for (;;) {
                    sub_1410a36c0(v1, ((struct s_1410a36c0_1 *)(*(uint64_u *)(((char *)(v3)) + v5))));
                    v5 = v5 + 8;
                    if (v4 == v5) break;
                }
            }
        }
        a1->f0x158_16 = 0;
        v6 = ((struct class_146324ba8 *)(*(ptr_u *)&g_14ab6c7a8));
        if (v6 != NULL) {
            v7 = a1->f0x168_16;
            if (v7 != 0) {
                v8 = (void *)a1->f0x160_64;
                v9 = (uint32_t)v7 << 3;
                v10 = 0;
                for (;;) {
                    sub_1410a36c0(v6, ((struct s_1410a36c0_1 *)(*(uint64_u *)(((char *)(v8)) + v10))));
                    v10 = v10 + 8;
                    if (v9 == v10) break;
                }
            }
        }
        a1->f0x168_16 = 0;
        v11 = ((struct class_146324ba8 *)(*(ptr_u *)&g_14ab6c7b0));
        if (v11 != NULL) {
            v12 = a1->f0x178_16;
            if (v12 != 0) {
                v13 = (void *)a1->f0x170_64;
                v14 = (uint32_t)v12 << 3;
                v15 = 0;
                for (;;) {
                    sub_1410a36c0(v11, ((struct s_1410a36c0_1 *)(*(uint64_u *)(((char *)(v13)) + v15))));
                    v15 = v15 + 8;
                    if (v14 == v15) break;
                }
            }
        }
        a1->f0x178_16 = 0;
        v16 = ((struct class_146324ba8 *)(*(ptr_u *)&g_14ab6c7b8));
        if (v16 != NULL) {
            v17 = a1->f0x188_16;
            if (v17 != 0) {
                v18 = (void *)a1->f0x180_64;
                v19 = (uint32_t)v17 << 3;
                v20 = 0;
                for (;;) {
                    sub_1410a36c0(v16, ((struct s_1410a36c0_1 *)(*(uint64_u *)(((char *)(v18)) + v20))));
                    v20 = v20 + 8;
                    if (v19 == v20) break;
                }
            }
        }
        a1->f0x188_16 = 0;
        v21 = ((struct class_146324ba8 *)(*(ptr_u *)&g_14ab6c7c0));
        if (v21 != NULL) {
            v22 = a1->f0x198_16;
            if (v22 != 0) {
                v23 = (void *)a1->f0x190_64;
                v24 = (uint32_t)v22 << 3;
                v25 = 0;
                for (;;) {
                    sub_1410a36c0(v21, ((struct s_1410a36c0_1 *)(*(uint64_u *)(((char *)(v23)) + v25))));
                    v25 = v25 + 8;
                    if (v24 == v25) break;
                }
            }
        }
        a1->f0x198_16 = 0;
        v26 = ((struct class_146324ba8 *)(*(ptr_u *)&g_14ab6c7c8));
        if (v26 != NULL) {
            v27 = a1->f0x1a8_16;
            if (v27 != 0) {
                v28 = (void *)a1->f0x1a0_64;
                v29 = (uint32_t)v27 << 3;
                v30 = 0;
                for (;;) {
                    sub_1410a36c0(v26, ((struct s_1410a36c0_1 *)(*(uint64_u *)(((char *)(v28)) + v30))));
                    v30 = v30 + 8;
                    if (v29 == v30) break;
                }
            }
        }
        a1->f0x1a8_16 = 0;
        v31 = (struct s_1410a3130_1 *)a1->f0x148_64;
        v32 = v31->f0x8_16;
        if (v32 != 0) {
            v33 = (struct s_1410a3130_32 *)v31->f0x0_64;
            v34 = (uint64_t)((uint32_t)v32 << 6) * 5;
            v35 = 0;
            do {
                *(uint32_u *)local_60 = a1->f0x28_32;
                *(uint32_u *)&local_60[4] = *(uint32_u *)(((char *)((void *)v33)) + v35 + 260);
                sub_14108dde0(local_60, 0);
                v35 = v35 + 320;
            } while (v34 != v35);
        }
        a3 = (uint32_t)a3;
        if (a1->f0x10_32 != 3) {
            v36 = (struct s_1410a3130_1 *)a1->f0x148_64;
            if (v36 != NULL) {
                if (v36->f0xa_16 != 0) {
                    v37 = v36->f0x0_64;
                    if (v37 != 0) {
                        sub_144d9c130(v37);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 16);
            }
        }
    }
    a1->f0x148_64 = (uint64_t)a2;
    a1->f0x10_32 = a3;
    ((struct class_1461d20e0 *)(a1))->sub_1410a35c0();
    v38 = (struct s_1410a3130_1 *)a1->f0x148_64;
    if (v38 == NULL) {
        return;
    }
    v39 = v38->f0x8_16;
    if (v39 == 0) {
        return;
    }
    v40 = (struct s_1410a3130_32 *)v38->f0x0_64;
    v41 = ((char *)((void *)a1)) + 336;
    *(ptr_u *)&local_60[24] = ((char *)((void *)a1)) + 40;
    v42 = ((char *)((void *)a1)) + 64;
    v43 = (uint64_t)((uint32_t)v39 << 6) * 5;
    do {
        v44 = v40->f0x108_32;
        if (v44 == 0) {
            sub_14108ddf0(((void *)(*(uint64_u *)&local_60[24])), a1->f0x2c_8, a1->f0x15_8, v42, ((uint64_t)(v40)));
        } else {
            if (v44 > 5) goto continue_b9;
            v45 = ((struct s_1410a3520_0 *)(*(ptr_u *)(g_14ab6c7a0 + ((uint64_t)v44 << 3))));
            if (v45 == NULL) goto continue_b9;
            v46 = ((char *)(v41)) + ((uint64_t)v44 << 4);
            v47 = sub_1410a3520(v45, a1, ((struct s_1400010f0_32 *)(v40)));
            v48 = ((char *)(v46)) + 8;
            v49 = *(uint16_u *)v48;
            v50 = *(ptr_u *)v46;
            v51 = ((char *)(v46)) + 10;
            if (v49 == *(uint16_u *)v51) {
                *(ptr_u *)&local_60[8] = v42;
                *(uint64_u *)&local_60[16] = v47;
                v52 = (uint64_t)v49 << 3;
                v53 = (void *)sub_144d9c140(8, v52 + 128);
                memcpy(v53, v50, v52);
                if (v50 != NULL) {
                    sub_144d9c130(((uint64_t)(v50)));
                }
                v47 = *(uint64_u *)&local_60[16];
                *(uint16_u *)v51 = v49 + 16;
                *(ptr_u *)v46 = v53;
                v54 = *(uint16_u *)v48;
                v50 = v53;
                v42 = *(ptr_u *)&local_60[8];
            } else {
                v54 = v49;
            }
            *(uint16_u *)v48 = v54 + 1;
            *(uint64_u *)(((char *)(v50)) + ((uint64_t)(uint16_t)v54 << 3)) = v47;
        }
    continue_b9:
        v40 = ((struct s_1410a3130_1 *)(((char *)((void *)v40)) + 320));
        v43 = v43 - 320;
    } while (v43 != 0);
    return;
}

uint64_t sub_1410a3520(struct s_1410a3520_0 *a1, struct class_146324580 *a2, struct s_1410a3520_2 *a3)
{
    struct s_1410a35a0_0 *v1;
    struct s_1454f4750_16 *v2;
    uint128_t v3, v4, v6;
    struct s_1454f4750_0 *v5;
    uint8_t local_48[32];

    v1 = (struct s_1410a35a0_0 *)sub_144f97130(32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_1410a35a0(v1, a2, a3);
        a1->f0x58_8 = 1;
        v3 = a3->f0x130_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = (struct s_1454f4750_0 *)a1->f0x38_64;
        v6 = v_fadd32x4(v4, *(uint128_u *)(((char *)((void *)a3)) + 288));
        *(uint128_t *)local_48 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 272), v4);
        *(uint128_t *)&local_48[16] = v6;
        v2 = (struct s_1454f4750_16 *)sub_1454f4750(v5, local_48, v1);
    }
    return (uint64_t)v2;
}

struct s_1410a35a0_0 *sub_1410a35a0(struct s_1410a35a0_0 *a1, struct class_146324580 *a2, void *a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    return a1;
}

void class_1461d20e0::sub_1410a35c0()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 8;
    sub_1410a35f0(((char *)((void *)this)) + 12, v1);
    sub_144fefc30(v1); return;
}

void *sub_1410a35f0(void *a1, void *a2)
{
    uint32_t local_14;

    if (a2 != a1) {
        sub_144f16940(a2, &local_14);
        sub_144fefc40(a1, local_14, 0);
    }
    return a1;
}

void sub_1410a3630(struct class_1463245b0 *a1, struct s_1410a3630_1 *a2, uint32_t a3)
{
    struct s_1410a3630_1 *v1, *v2, *v4;
    uint64_t v3;

    v1 = (struct s_1410a3630_1 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_142adb180(v1->f0x0_32);
        if (a1->f0x10_32 != 3) {
            v2 = (struct s_1410a3630_1 *)a1->f0x30_64;
            if (v2 != NULL) {
                if (v2->f0x12_16 != 0) {
                    v3 = v2->f0x8_64;
                    if (v3 != 0) {
                        sub_144d9c130(v3);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
            }
        }
    }
    a1->f0x30_64 = (uint64_t)a2;
    a1->f0x10_32 = a3;
    ((struct class_1461d20e0 *)(a1))->sub_1410a35c0();
    v4 = (struct s_1410a3630_1 *)a1->f0x30_64;
    if (v4 == NULL) {
        return;
    }
    sub_142adb1b0(v4, a1->f0x15_8, a1->f0x10_32 != 3); return;
}

void sub_1410a36c0(struct s_1410a36c0_0 *a1, struct s_1410a36c0_1 *a2)
{
    struct s_1410a36c0_32 *v1;

    v1 = (struct s_1410a36c0_32 *)a2->f0x30_64;
    sub_1408661b0(((struct s_14012c410_32 *)(a1->f0x38_64)), ((struct s_1408661b0_1 *)(a2)));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x18_64 != 0 || v1->f0x10_64 != 0 || a1->f0x40_64 == (uint64_t)v1) {
        sub_1458fb7d0(((struct s_1458fb7d0_0 *)(((char *)((void *)a1)) + 64)), v1);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32); return;
}
