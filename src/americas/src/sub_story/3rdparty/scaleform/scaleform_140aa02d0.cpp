#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/task/ai_140ef66d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b780.h"
#include "americas/src/sub_story/game/renderer/renderer_1411810c0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void class_14663e8b0::sub_140aa02d0(void *a2)
{
    struct class_14663e8b0 *self = this;
    struct s_140aa02d0_33 *v1;
    uint64_t v2, v5, v10, v11, v12, v13, v14, v16, v20, v21, v27, v28, v34, v35, v43, v45, v46, v49, v50,
        v51, v53, v54, v58, v59, v61, v64, v68;
    uint128_t v3;
    struct s_140aa02d0_35 *v4;
    struct s_140aa02d0_36 *v6, *v22, *v29, *v36, *v55;
    void *v7, *v17, *v19, *v24, *v25, *v30, *v31, *v32, *v37, *v38, *v39, *v62, *v63, *v66, *v67, *v69;
    uint32_t v8, v9, v18, v26, v33, v44, v47, v48, v52;
    struct class_14663bde0 *v15;
    struct s_140aa02d0_37 *v23, *v40, *v56, *v65;
    struct s_140aa02d0_32 *v41;
    struct s_140aa02d0_38 *v42;
    struct s_140aa02d0_39 *v57;
    struct s_140aa02d0_40 *v60;
    uint8_t local_b5[13];
    uint64_t local_a8;
    uint8_t local_a0[48];
    uint64_t local_70;
    uint8_t local_68[40];

    v1 = ((struct class_14663ea80 *)(*(ptr_u *)(self->f0x18_64 + 24)));
    v2 = self->f0x108_32;
    *(uint32_u *)&local_68[12] = 0;
    *(uint128_u *)&local_68[24] = 0;
    local_70 = *(uint64_u *)(*(uint64_u *)(v1->f0xa0_64 + 48) + (v2 << 3));
    sub_140bd4a50(&local_70, ((struct s_140bd4a50_1 *)(local_68)));
    local_a8 = *(uint64_u *)&local_68[16];
    v3 = self->f0x10c_64;
    self->f0x60_64 = v_shuffle32x4(v3, v3, 1, 0, 6, 7);
    self->f0x68_32 = self->f0x118_32;
    v4 = (struct s_140aa02d0_35 *)sub_140aa0b20(((struct s_140aa0b20_0 *)(((char *)((void *)self)) + 288)), 112, self->f0x120_8);
    sub_140aa0940(v4, ((struct s_1400763f0_34 *)(self)), self->f0x60_32, self->f0x64_32, self->f0x68_32, 0);
    v4->f0x0_64 = self->f0xf8_64;
    v4->f0x8_64 = (uint64_t)&self->f0xf8_64;
    *(ptr_u *)(self->f0xf8_64 + 8) = v4;
    self->f0xf8_64 = (uint64_t)v4;
    v5 = *(uint64_u *)(*(uint64_u *)(self->f0x18_64 + 24) + 40);
    v6 = (struct s_140aa02d0_36 *)v4->f0x58_64;
    v7 = ((char *)((void *)self)) + 400;
    self->f0x278_64 = (uint64_t)v6;
    self->f0x290_64 = (uint64_t)v6;
    self->f0x298_64 = (uint64_t)v7;
    self->f0x2a0_64 = (uint64_t)&self->f0x2a0_64;
    self->f0x2a8_64 = (uint64_t)&self->f0x2a0_64;
    self->f0x2b0_64 = (uint64_t)v6;
    self->f0x2b8_64 = (uint64_t)self + 368;
    self->f0x2c0_64 = (uint64_t)&self->f0x2c0_64;
    self->f0x2c8_64 = (uint64_t)&self->f0x2c0_64;
    *(uint64_u *)&local_a0[40] = v5;
    v8 = self->f0x60_32;
    if (self->f0x98_64 >= v8) {
        v9 = v8;
    } else {
        v10 = self->f0xa0_64;
        if (v10 >= v8) {
            v9 = v8;
        } else {
            v11 = (v8 >> 2) + (uint64_t)v8;
            if (v10 == v11) {
                v9 = v8;
            } else {
                v12 = self->f0x90_64;
                v13 = (v11 + 3) & 0xfffffffffffffffc;
                v14 = v13 << 3;
                if (__builtin_expect(!!(v12 != 0), 0)) {
                    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v16 = v15->vt->vf11__purecall(v15, v12, v14);
                } else {
                    v17 = (void *)self->f0xa8_64;
                    *(uint32_u *)local_a0 = 2;
                    v16 = VCALL(v17, 10)(v17, v14, local_a0);
                }
                self->f0x90_64 = v16;
                self->f0xa0_64 = v13;
                v9 = self->f0x60_32;
                v6 = (struct s_140aa02d0_36 *)self->f0x278_64;
            }
        }
        self->f0x98_64 = v8;
    }
    v18 = self->f0x70_32;
    self->f0x70_32 = v8 > v18 ? v8 : v18;
    self->f0x7c_32 = v8;
    if (v9 != 0) {
        if (v6->f0xf0_64 != 0) {
            v19 = ((char *)((void *)self)) + 384;
            v20 = (uint64_t)v9 << 5;
            v21 = 0;
            do {
                v22 = (struct s_140aa02d0_36 *)self->f0x278_64;
                v23 = (struct s_140aa02d0_37 *)v22->f0xf0_64;
                if (v23 != NULL) {
                    v24 = ((char *)((void *)v23)) + v21;
                    v25 = ((char *)(v24)) + 16;
                    *(ptr_u *)v24 = v22;
                    *(ptr_u *)(((char *)(v24)) + 8) = v19;
                    *(ptr_u *)v25 = v25;
                    *(ptr_u *)(((char *)(v24)) + 24) = v25;
                }
                v21 = v21 + 32;
            } while (v20 != v21);
            v6 = (struct s_140aa02d0_36 *)self->f0x278_64;
        }
    }
    v26 = self->f0x64_32;
    if (v26 != 0 && v6->f0xf8_64 != 0) {
        v27 = (uint64_t)v26 << 5;
        v28 = 0;
        do {
            v29 = (struct s_140aa02d0_36 *)self->f0x278_64;
            v30 = (void *)v29->f0xf8_64;
            if (v30 != NULL) {
                v31 = ((char *)(v30)) + v28;
                v32 = ((char *)(v31)) + 16;
                *(ptr_u *)v31 = v29;
                *(ptr_u *)(((char *)(v31)) + 8) = v7;
                *(ptr_u *)v32 = v32;
                *(ptr_u *)(((char *)(v31)) + 24) = v32;
            }
            v28 = v28 + 32;
        } while (v27 != v28);
        v6 = (struct s_140aa02d0_36 *)self->f0x278_64;
    }
    v33 = self->f0x68_32;
    if (v33 != 0) {
        if (v6->f0x100_64 != 0) {
            v34 = (uint64_t)v33 << 5;
            v35 = 0;
            do {
                v36 = (struct s_140aa02d0_36 *)self->f0x278_64;
                v37 = (void *)v36->f0x100_64;
                if (v37 != NULL) {
                    v38 = ((char *)(v37)) + v35;
                    v39 = ((char *)(v38)) + 16;
                    *(ptr_u *)v38 = v36;
                    *(ptr_u *)(((char *)(v38)) + 8) = v7;
                    *(ptr_u *)v39 = v39;
                    *(ptr_u *)(((char *)(v38)) + 24) = v39;
                }
                v35 = v35 + 32;
            } while (v34 != v35);
            v6 = (struct s_140aa02d0_36 *)self->f0x278_64;
        }
    }
    v40 = (struct s_140aa02d0_37 *)v6->f0xf0_64;
    v41 = (struct s_140aa02d0_32 *)self->f0x18_64;
    v42 = (struct s_140aa02d0_38 *)v41->f0x28_64;
    if (__builtin_expect(!!(v42->f0x90_32 == 23), 0)) {
        if (v40 != NULL) {
            sub_1405960e0(((struct s_14041fc70_0 *)(local_a0)), ((struct class_14663e700 *)(v41->f0x38_64)));
            v43 = sub_140aa0d40(((struct s_140bdbff0_33 *)(((char *)((void *)self)) + 328)), ((struct s_140aa0d40_1 *)(local_a0)));
            v40->f0x0_64 = self->f0x278_64;
            v40->f0x8_64 = v43;
            v40->f0x10_64 = (uint64_t)&v40->f0x10_64;
            v40->f0x18_64 = (uint64_t)&v40->f0x10_64;
            v44 = *(uint32_u *)local_a0;
            if ((v44 & 0x1e) >= 10) {
                if ((v44 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a0)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_a0)));
                }
            }
        }
    } else if (v40 != NULL) {
        v45 = ((uint64_t)(sub_140d416d0(((struct s_140bdbff0_33 *)(((char *)((void *)self)) + 328)), v42, 2, 0)));
        v40->f0x0_64 = self->f0x278_64;
        v40->f0x8_64 = v45;
        v40->f0x10_64 = (uint64_t)&v40->f0x10_64;
        v40->f0x18_64 = (uint64_t)&v40->f0x10_64;
    }
    *(ptr_u *)self->f0x90_64 = v40;
    sub_1405960e0(((struct s_14041fc70_0 *)(local_a0)), ((struct class_14663e700 *)(*(uint64_u *)(self->f0x18_64 + 56))));
    v46 = sub_140aa0d40(((struct s_140bdbff0_33 *)(((char *)((void *)self)) + 328)), ((struct s_140aa0d40_1 *)(local_a0)));
    self->f0x2d0_64 = self->f0x278_64;
    self->f0x2d8_64 = v46;
    self->f0x2e0_64 = (uint64_t)&self->f0x2e0_64;
    self->f0x2e8_64 = (uint64_t)&self->f0x2e0_64;
    v47 = *(uint32_u *)local_a0;
    if ((v47 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v47 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_a0)));
        }
    }
    v48 = self->f0x60_32;
    if (v48 > 1) {
        v49 = 32;
        v50 = 1;
        for (;;) {
            v51 = v49 + 32;
            *(uint64_u *)(self->f0x90_64 + (v50 << 3)) = *(uint64_u *)(self->f0x278_64 + 240) + v49;
            v50 = v50 + 1;
            if (v48 == v50) break;
            v49 = v51;
        }
    }
    v52 = *(uint32_u *)local_68;
    if (__builtin_expect(!!(v52 != 0), 0)) {
        *(ptr_u *)&local_b5[5] = a2;
        *(uint32_u *)&local_b5[1] = v52 + 1;
        v53 = 32;
        v54 = 0;
        do {
            sub_140d3e460(local_b5, v1, &local_a8, local_a0);
            if (__builtin_expect(!!(*(uint8_t *)local_b5 != 1), 0)) {
                *(uint8_t *)*(uint64_u *)&local_b5[5] = 0;
                return;
            }
            v55 = (struct s_140aa02d0_36 *)self->f0x278_64;
            *(ptr_u *)&local_a0[32] = v1;
            v56 = (struct s_140aa02d0_37 *)v55->f0xf0_64;
            v57 = ((struct s_1400b2080_37 *)(*(ptr_u *)local_a0));
            if (v57 == NULL) {
                v58 = sub_140d3d260(((struct s_140bdbff0_33 *)(((char *)((void *)self)) + 328)), 0);
            } else {
                v59 = v57->f0xd0_64;
                v60 = (struct s_140aa02d0_40 *)self->f0x148_64;
                if ((uint8_t)sub_140d41690(((struct s_140d41690_0 *)(v60)), ((void *)(v59))) != 0) {
                    v61 = 2;
                } else {
                    v61 = (uint32_t)(*(uint64_u *)(v60->f0x220_64 + 208) == v59) << 1;
                }
                v58 = ((uint64_t)(sub_140d416d0(((struct s_140bdbff0_33 *)(((char *)((void *)self)) + 328)), ((void *)(v59)), v61, 0)));
            }
            v1 = ((struct class_14663ea80 *)(*(ptr_u *)&local_a0[32]));
            if (v56 == NULL) {
                v62 = NULL;
            } else {
                v62 = ((char *)((void *)v56)) + v53;
                v63 = ((char *)(v62)) + 16;
                *(uint64_u *)v62 = self->f0x278_64;
                *(uint64_u *)(((char *)(v62)) + 8) = v58;
                *(ptr_u *)v63 = v63;
                *(ptr_u *)(((char *)(v62)) + 24) = v63;
            }
            *(ptr_u *)(self->f0x90_64 + (v54 << 3) + 8) = v62;
            v54 = v54 + 1;
            v53 = v53 + 32;
        } while (v52 != v54);
        v64 = *(uint32_u *)&local_b5[1];
        a2 = *(ptr_u *)&local_b5[5];
    } else {
        v64 = 1;
    }
    if (__builtin_expect(!!((*(uint8_t *)&local_68[8] & 5) == 0), 1)) {
        *(uint8_t *)a2 = 1;
        return;
    }
    v65 = ((struct s_140aa02d0_37 *)(*(ptr_u *)(self->f0x278_64 + 240)));
    v66 = ((char *)((void *)v65)) + (v64 << 5);
    if (v65 == NULL) {
        v67 = NULL;
    } else {
        v68 = ((uint64_t)(sub_140d416d0(((struct s_140bdbff0_33 *)(((char *)((void *)self)) + 328)), ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_a0[40] + 584) + 208))), 2, 0)));
        *(uint64_u *)v66 = self->f0x278_64;
        *(uint64_u *)(((char *)(v66)) + 8) = v68;
        v69 = ((char *)(v66)) + 16;
        *(ptr_u *)v69 = v69;
        *(ptr_u *)(((char *)(v66)) + 24) = v69;
        v67 = v66;
    }
    *(ptr_u *)(self->f0x90_64 + (v64 << 3)) = v67;
    self->f0x288_64 = (uint64_t)v66;
    *(uint8_t *)a2 = 1;
    return;
}

struct s_140aa0940_0 *sub_140aa0940(struct s_140aa0940_0 *a1, struct s_140aa0940_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint128_t xmm0;
    uint64_t v1, v2;
    struct s_140aa0c50_0 *v3;

    v1 = a6;
    v2 = a5;
    *(uint128_u *)a1 = v_eq32x4(xmm0, xmm0);
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    a1->f0x40_64 = v1;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)a1)) + 96) = 0;
    v3 = (struct s_140aa0c50_0 *)sub_140aa09c0(((struct s_140aa09c0_0 *)(((char *)((void *)a2)) + 608)), a3, a4, v2, ((uint64_t)(a1)));
    a1->f0x58_64 = (uint64_t)v3;
    *(ptr_u *)(a1->f0x50_64 + 136) = ((char *)((void *)v3)) + 272;
    return a1;
}

struct s_140aa0c50_0 *sub_140aa09c0(struct s_140aa09c0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v3, v5, v6, v7;
    struct s_140aa09c0_32 *v2;
    struct s_140aa0c50_0 *v4;

    v1 = a5;
    v2 = (struct s_140aa09c0_32 *)a1->f0x8_64;
    v3 = a1->f0x10_64;
    v4 = (struct s_140aa0c50_0 *)sub_140aa0b20(((struct s_140aa0b20_0 *)(v2)), 304, v2->f0x0_8);
    if (v4 != NULL) {
        v5 = v3 + 88;
        v6 = sub_140aa0a70(((struct s_140aa0b20_0 *)(a1->f0x8_64)), a4);
        v7 = sub_140aa0a70(((struct s_140aa0b20_0 *)(a1->f0x8_64)), a3);
        sub_140aa0c50(v4, a2, sub_140aa0a70(((struct s_140aa0b20_0 *)(a1->f0x8_64)), a2), a3, v7, a4, v6, v1, v5);
    }
    return v4;
}

uint64_t sub_140aa0a70(struct s_140aa0b20_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = (void *)sub_140aa0ac0(a1, v1 << 5, 32);
    if (v2 != NULL) {
        v3 = ((char *)(v2)) + 16;
        do {
            *(uint128_u *)(((char *)(v3)) - 16) = 0;
            *(ptr_u *)v3 = v3;
            *(ptr_u *)(((char *)(v3)) + 8) = v3;
            v3 = ((char *)(v3)) + 32;
            v1 = v1 - 1;
        } while (v1 != 0);
        return (uint64_t)v2;
    }
    return 0;
}

uint64_t sub_140aa0ac0(struct s_140aa0b20_0 *a1, uint64_t a2, uint8_t a3)
{
    uint8_t v1;
    uint32_t v2;

    v1 = (uint8_t)sub_140aa0b00(a3);
    v2 = v1 < 64 ? (uint32_t)v1 : 64;
    return sub_140aa0b20(a1, a2, (uint8_t)((uint8_t)v2 > 8 ? v2 : 8));
}

int32_t sub_140aa0b00(uint8_t a1)
{
    return (uint32_t)1 << (*(uint8_t *)(g_146639390 + a1) & 0x1f);
}

uint64_t sub_140aa0b20(struct s_140aa0b20_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v6;
    struct s_140aa0b20_32 *v4, *v7;

    if ((uint8_t)a3 >= 2) {
        v1 = (uint8_t)a3;
        v2 = v1 - 1;
        v3 = -v1;
        for (;;) {
            v4 = (struct s_140aa0b20_32 *)a1->f0x10_64;
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                sub_140aa0dc0(a1, a2, a3);
                v4 = (struct s_140aa0b20_32 *)a1->f0x10_64;
                a3 = (uint32_t)a3;
            }
            v5 = ((v2 + (uint64_t)v4) & v3) - (uint64_t)v4;
            v6 = v4->f0x10_64;
            if ((v6 < v5 ? 0 : v6 - v5) >= a2) {
                return ((uint64_t)(sub_140aa0bf0(a1, v5, a2)));
            }
            sub_140aa0dc0(a1, a2, a3);
            a3 = (uint32_t)a3;
        }
    }
    for (;;) {
        v7 = (struct s_140aa0b20_32 *)a1->f0x10_64;
        if (v7 == NULL) {
            sub_140aa0dc0(a1, a2, (uint8_t)a3);
            v7 = (struct s_140aa0b20_32 *)a1->f0x10_64;
        }
        if (v7->f0x10_64 >= a2) {
            v5 = 0;
            break;
        }
        sub_140aa0dc0(a1, a2, (uint8_t)a3);
    }
    return ((uint64_t)(sub_140aa0bf0(a1, v5, a2)));
}

void *sub_140aa0bf0(struct s_140aa0bf0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint128_t xmm0;
    struct s_140aa0bf0_32 *v1, *v4;
    uint64_t v2, v3, v5, v6;

    v1 = (struct s_140aa0bf0_32 *)a1->f0x10_64;
    v2 = a3 + a2;
    v3 = v1->f0x10_64;
    if (v2 >= v3) {
        v4 = NULL;
    } else {
        v4 = (struct s_140aa0bf0_32 *)((v2 + (uint64_t)v1 + 7) & 0xfffffffffffffff8);
        v5 = (uint64_t)v4 - (uint64_t)v1;
        v6 = v3 < v5 ? 0 : v3 - v5;
        if (v4 == NULL || v6 < 24) {
            v4 = NULL;
        } else {
            *(uint128_u *)v4 = v_eq32x4(xmm0, xmm0);
            v4->f0x10_64 = v6;
        }
    }
    a1->f0x10_64 = (uint64_t)v4;
    return ((char *)((void *)v1)) + a2;
}

struct s_140aa0c50_0 *sub_140aa0c50(struct s_140aa0c50_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t xmm0;
    uint32_t v1;
    uint64_t v2, v3, v4, v5;
    uint128_t v6;
    void *v7;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = a9;
    v5 = a8;
    v6 = v_eq32x4(xmm0, xmm0);
    *(uint128_u *)a1 = v6;
    a1->f0x10_32 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    a1->f0x38_64 = v5;
    a1->f0x40_64 = (uint64_t)&a1->f0x40_64;
    a1->f0x48_64 = (uint64_t)&a1->f0x40_64;
    v7 = ((char *)((void *)a1)) + 80;
    *(uint128_u *)v7 = v6;
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 120) = v256(0, 0, 0, 0);
    a1->f0x98_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 160) = v6;
    *(uint128_u *)(((char *)((void *)a1)) + 176) = 0;
    a1->f0xc0_64 = (uint64_t)v7;
    a1->f0xc8_64 = (uint64_t)v7;
    *(uint128_u *)(((char *)((void *)a1)) + 208) = 0;
    a1->f0xe0_32 = a2;
    a1->f0xe4_32 = a4;
    a1->f0xe8_32 = v1;
    a1->f0xec_32 = 0;
    a1->f0xf0_64 = a3;
    a1->f0xf8_64 = v2;
    a1->f0x100_64 = v3;
    a1->f0x108_64 = 0;
    a1->f0x110_64 = (uint64_t)a1;
    a1->f0x118_64 = v4;
    a1->f0x120_64 = (uint64_t)&a1->f0x120_64;
    a1->f0x128_64 = (uint64_t)&a1->f0x120_64;
    return a1;
}

uint64_t sub_140aa0d40(struct s_140d41640_0 *a1, struct s_140aa0d40_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0x0_32 & 0x1f;
    if (v1 - 12 < 3) {
        return sub_140f6b920(a1, ((struct s_140f6b6e0_2 *)(a2)));
    }
    if (v1 > 11) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (uint64_t)a1 + 56;
        break;
    case 1:
        if (a2->f0x10_8 != 1) {
            v2 = (uint64_t)a1 + 128;
        } else {
            v2 = (uint64_t)a1 + 104;
        }
        break;
    case 2:
        return sub_140ef66d0(a1, a2->f0x10_32);
    case 3:
        return sub_140d42e30(a1, a2->f0x10_32);
    case 4:
        return sub_1411810c0(a1, a2->f0x10_64);
    case 5: case 6: case 7:
        return 0;
    case 8: case 9:
        return sub_140d41640(a1, ((void *)(a2->f0x10_64)));
    case 10:
        return sub_1445e5890(a1, ((struct s_1402bd670_32 *)(a2->f0x10_64)));
    case 11:
        return sub_1445e5b10(a1, a2->f0x10_64);
    default:
        __unreachable();
    }
    return v2;
}

void sub_140aa0dc0(struct s_140aa0dc0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v3, v4, v5;
    void *v2, *v8;
    struct s_140aa0dc0_32 *v6;
    uint128_t v7;

    v1 = a3;
    v2 = (void *)a1->f0x8_64;
    v3 = (-v1 & (a2 + (v1 << 1) - 2)) + 24;
    v4 = (uint32_t)a1->f0x1_8 << 10;
    v5 = v4 > v3 ? v4 : v3;
    v6 = (struct s_140aa0dc0_32 *)VCALL(v2, 10)(v2, v5, 0,   &v7);
    if (v6 != NULL) {
        v7 = v_eq32x4(v7, v7);
        *(uint128_u *)v6 = v7;
        v6->f0x10_64 = v5;
    }
    v6->f0x0_64 = a1->f0x18_64;
    v6->f0x8_64 = (uint64_t)&a1->f0x18_64;
    *(ptr_u *)(a1->f0x18_64 + 8) = v6;
    a1->f0x18_64 = (uint64_t)v6;
    v8 = ((char *)((void *)v6)) + 24;
    if (__builtin_expect(!!((uint64_t)v6 == 0xffffffffffffffe8), 0)) {
        v8 = NULL;
    } else {
        *(uint128_u *)v8 = v_eq32x4(v7, v7);
        v6->f0x28_64 = v5 - 24;
    }
    a1->f0x10_64 = (uint64_t)v8;
    return;
}
