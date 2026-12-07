#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14112ff80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"
#include "americas/src/sub_story/game/streaming/streaming_141130590.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"
#include "americas/src/sub_story/game/control/control_1454b91b0.h"

void sub_14112ff80(struct s_14112ff80_0 *a1)
{
    uint64_t rbp;
    void *v1, *v2, *v16, *v18, *v24, *v29, *v34;
    uint32_t v3, v7, v9, v11, v13;
    struct s_14112ff80_33 *v4;
    uint16_t v5;
    int32_t v6, v10, v17, v23, v28;
    uint64_t v8, v12, v14, v19, v25, v30;
    bool v15;
    struct s_14112ff80_34 *v20;
    struct class_14621fa20 *v21, *v22;
    struct s_14112ff80_35 *v26;
    struct s_140376fc0_0 *v27;
    uint8_t v31;
    struct s_14112ff80_36 *v32;
    struct s_140377100_0 *v33;
    uint64_t local_50;
    uint128_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v1)) + 32) + 612)) == 0) {
        return;
    }
    v2 = ((char *)(v1)) + 156;
    if ((uint8_t)sub_144e52850(*(uint32_u *)v2) != 0) {
        return;
    }
    if ((uint8_t)sub_1400825f0(((struct s_1400016d0_33 *)(v1))) != 0) {
        return;
    }
    v3 = *(uint32_u *)v2;
    v4 = (struct s_14112ff80_33 *)sub_144da10f0(v3);
    if (v4 != NULL) {
        v5 = v4->f0x190_64;
        if ((int16_t)v5 < 0) {
            v6 = v4->f0x188_32;
            if (v6 < 1) {
                v7 = 0xffffffff;
            } else {
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(((char *)((void *)v4)) + (v8 << 2) + 288);
                    if ((v9 & 0xffff0000) == 0xcf0000) {
                        v7 = v9;
                        break;
                    }
                    v8 = v8 + 1;
                    if ((uint64_t)v6 == v8) {
                        v7 = 0xffffffff;
                        break;
                    }
                }
            }
        } else {
            v7 = 0xffffffff;
        }
        if ((v5 >> 14) & 1) {
            v10 = v4->f0x188_32;
            if (v10 < 1) {
                v11 = 0xffffffff;
            } else {
                v12 = 0;
                for (;;) {
                    v13 = *(uint32_u *)(((char *)((void *)v4)) + (v12 << 2) + 288);
                    if ((v13 & 0xffff0000) == 0x18e0000) {
                        v11 = v13;
                        break;
                    }
                    v12 = v12 + 1;
                    if ((uint64_t)v10 == v12) {
                        v11 = 0xffffffff;
                        break;
                    }
                }
            }
        } else {
            v11 = 0xffffffff;
        }
        if ((v11 & v7) != -1) {
            return;
        }
    }
    v14 = ((uint64_t)(sub_144f01400(v3)));
    v15 = v14 == 0;
    if (!v15) {
        sub_141130340(((struct s_1402112f0_0 *)(v14 + 16)));
    }
    v16 = ((char *)((void *)a1)) + 768;
    sub_140004b40(((struct s_140004b40_0 *)(v16)));
    v17 = a1->f0x2fc_32;
    if (v17 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v16)));
    } else {
        v18 = ((char *)((void *)a1)) + 440;
        v19 = 0;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        do {
            v20 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v18)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a1)) + (v19 << 1) + 732) << 4) + 8)));
            if (v20 != NULL && v20->f0x10_32 == 282) break;
            v19 = v19 + 1;
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v19 < (uint64_t)v17);
        } while (v19 != (uint64_t)v17);
        sub_144d9dab0(((struct s_140004b40_0 *)(v16)));
        if (((uint8_t)rbp & 1) != 0) goto L_b21;
    }
    if ((uint8_t)sub_140b7dc00(v1, 0, -1.0f) != 0) {
        local_48 = *(uint128_t *)&g_149e39e40;
        v21 = (struct class_14621fa20 *)sub_140871a00();
        if (v21 == NULL) {
            v22 = NULL;
            sub_1408717f0(a1, v22);
        } else {
            ((struct class_14621fa20 *)(v21))->ctor(&local_48);
            sub_1408717f0(a1, v21);
        }
    }
L_b21:
    sub_140004b40(((struct s_140004b40_0 *)(v16)));
    v23 = a1->f0x2fc_32;
    if (v23 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v16)));
    } else {
        v24 = ((char *)((void *)a1)) + 440;
        v25 = 0;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        do {
            v26 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v24)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a1)) + (v25 << 1) + 732) << 4) + 8)));
            if (v26 != NULL && v26->f0x10_32 == 283) break;
            v25 = v25 + 1;
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v25 < (uint64_t)v23);
        } while (v25 != (uint64_t)v23);
        sub_144d9dab0(((struct s_140004b40_0 *)(v16)));
        if (((uint8_t)rbp & 1) != 0) goto L_b30;
    }
    v27 = (struct s_140376fc0_0 *)sub_1454b91b0(v1, 8);
    local_50 = (uint64_t)v27;
    if (v27 != NULL) {
        if ((uint8_t)sub_140376fc0(v27, v1) != 0) {
            sub_140377100(v27, &local_48);
            sub_1411303d0(((struct s_140001440_32 *)(v1)), &local_48, &local_50);
            sub_141130590(&local_48, 60.0f, 15.0f, 283, 1, 0);
        }
    }
L_b30:
    sub_140004b40(((struct s_140004b40_0 *)(v16)));
    v28 = a1->f0x2fc_32;
    if (v28 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v16)));
    } else {
        v29 = ((char *)((void *)a1)) + 440;
        v30 = 0;
        v31 = 1;
        do {
            v32 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v29)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a1)) + (v30 << 1) + 732) << 4) + 8)));
            if (v32 != NULL && v32->f0x10_32 == 497) break;
            v30 = v30 + 1;
            v31 = v30 < (uint64_t)v28;
        } while (v30 != (uint64_t)v28);
        sub_144d9dab0(((struct s_140004b40_0 *)(v16)));
        if ((v31 & 1) != 0) {
            return;
        }
    }
    v33 = (struct s_140377100_0 *)sub_1454b91b0(v1, 3);
    local_50 = (uint64_t)v33;
    if (((v33 != NULL) | v15) == 0) {
        v34 = (void *)sub_145456240(((struct s_1402112f0_0 *)(v14 + 16)));
        if (v34 == NULL) {
            return;
        }
        v33 = (struct s_140377100_0 *)sub_1454b91b0(v34, 3);
        local_50 = (uint64_t)v33;
    }
    if (v33 != NULL) {
        sub_140377100(v33, &local_48);
        sub_141130420(((struct s_140001440_32 *)(v1)), &local_48, &local_50);
    }
    return;
}

int32_t sub_141130340(struct s_144f01450_0 *a1)
{
    struct s_141130340_32 *v1;
    uint32_t v2;
    uint8_t local_a[2];

    sub_140133280(local_a, 1, 1);
    v1 = (struct s_141130340_32 *)sub_144f01450(a1);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x1328_32;
    }
    sub_140133500(*(uint8_t *)local_a, *(uint8_t *)&local_a[1]);
    return v2;
}

struct class_14621fa20 *class_14621fa20::ctor(void *a2)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_14621fa20_vtbl *)((void *)&g_14621fa20));
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)a2;
    this->f0x10_32 = 282;
    return this;
}

void sub_1411303d0(struct s_1411303d0_0 *a1, void *a2, void *a3)
{
    struct class_14621fea0 *v1;
    uint64_t v2;

    v1 = (struct class_14621fea0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_14621fea0 *)(v1))->ctor(a2, *(uint64_u *)a3);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_141130420(struct s_141130420_0 *a1, void *a2, void *a3)
{
    struct class_146220320 *v1;
    uint64_t v2;

    v1 = (struct class_146220320 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_146220320 *)(v1))->ctor(a2, *(uint64_u *)a3);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

struct class_14621fea0 *class_14621fea0::ctor(void *a2, uint64_t a3)
{
    uint32_t v1, v3;
    struct s_141130470_32 *v2;

    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_14621fea0_vtbl *)((void *)&g_14621fea0));
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)a2;
    this->f0xd0_32 = 0x1ffff;
    this->f0x10_32 = 283;
    if (a3 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
        v3 = (uint32_t)((a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xd0_32 = v1;
    return this;
}

struct class_146220320 *class_146220320::ctor(void *a2, uint64_t a3)
{
    uint32_t v1, v3;
    struct s_141130500_32 *v2;

    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146220320_vtbl *)((void *)&g_146220320));
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)a2;
    this->f0xd0_32 = 0x1ffff;
    this->f0x10_32 = 497;
    if (a3 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
        v3 = (uint32_t)((a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xd0_32 = v1;
    return this;
}
