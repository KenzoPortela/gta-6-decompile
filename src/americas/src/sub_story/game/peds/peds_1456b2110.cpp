#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b2110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/audio/audio_142058790.h"
#include "americas/src/sub_story/game/peds/peds_1426c51f0.h"
#include "americas/src/sub_story/game/physics/physics_144641f30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"

void sub_1456b2110(struct s_1456b2110_0 *a1)
{
    uint32_t v1, v5, v6, v7, v13, v14;
    uint64_t v2, v8, v21;
    struct s_1456b2110_33 *v3;
    struct s_1456b2110_32 *v4;
    uint8_t v9, v11;
    struct s_140872830_3 *v10;
    struct s_1456b2110_34 *v12;
    void *v15, *v16;
    struct s_1456b2110_35 *v17;
    struct s_1456b2110_36 *v18;
    struct s_1456b2420_0 *v19;
    uint128_t v20;
    struct s_1450cb0e0_0 *v22;
    uint8_t local_1c8[24];
    uint8_t local_1b0[56];
    uint8_t local_178[24];
    uint64_t local_78;

    v1 = a1->f0x70_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1456b2110_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x74_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = a1->f0x78_8;
        v10 = NULL;
        v11 = 0;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v9 = a1->f0x78_8;
        } else {
            v13 = *(uint32_u *)(v12->f0x28_64 + (v8 << 2));
            if (((v13 >> 17) & 0x3ff) != v7 >> 22) {
                v9 = a1->f0x78_8;
            } else {
                v14 = v12->f0x30_32;
                if ((v13 & v14) != v14) {
                    v9 = a1->f0x78_8;
                } else {
                    v15 = (void *)v12->f0x0_64;
                    v9 = a1->f0x78_8;
                    if (v15 != NULL) {
                        v10 = ((struct s_1400016d0_33 *)(((char *)(v15)) + (uint32_t)v8 * v12->f0x8_32));
                        if (*(uint8_t *)(((char *)((void *)v10)) + 48) != 3) {
                            v11 = 0;
                            goto L_b14;
                        }
                        v16 = ((char *)((void *)v10)) + 156;
                        v17 = (struct s_1456b2110_35 *)sub_144da10f0(*(uint32_u *)v16);
                        if (v17 == NULL) {
                            v11 = 0;
                        } else {
                            v18 = (struct s_1456b2110_36 *)sub_1452f0240(((struct class_146628a10 *)(v17->f0x650_64)));
                            if (v18 != NULL) {
                                v11 = (uint8_t)sub_144647f60(((struct s_14197f9d0_33 *)(v18->f0x128_64)), (__clobbered_rdx & 0xffffffffffffff00) | v18->f0xa9a_8);
                            } else {
                                v11 = 0;
                            }
                        }
                        v19 = (struct s_1456b2420_0 *)sub_1451e6790(v3->f0x9c_32);
                        if (v19 == NULL) goto L_b14;
                        *(uint64_u *)local_178 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_178[8])), 0);
                        sub_1456b2420(v19, v10, ((struct s_140001830_35 *)(local_178)));
                        v20 = *(uint128_u *)local_178;
                        *(uint64_u *)&local_1c8[16] = *(uint64_u *)&local_178[16];
                        *(uint128_t *)local_1c8 = v20;
                        v21 = sub_140dbe130(*(uint32_u *)v16, local_1c8);
                        v11 = (uint8_t)v21 | v11;
                        goto L_b14;
                    }
                }
            }
        }
        v10 = NULL;
        v11 = 0;
    }
L_b14:
    ((struct class_14626f1a0 *)((struct class_14626f1a0 *)local_178))->ctor(v3, v10, v9, v11);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_1b0)));
    sub_140dbe000(((struct class_14625c0a0 *)(local_178)), ((struct s_140057960_0 *)(local_1b0)));
    sub_140d44c10(((struct s_140004550_1 *)(((char *)((void *)a1)) + 112)));
    *(ptr_u *)local_178 = (void *)&g_1467149b0;
    v22 = (struct s_1450cb0e0_0 *)local_78;
    if (v22 != NULL) {
        sub_1450cb0e0(v22, &local_78);
    }
    local_78 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_178))->dtor();
    return;
}

struct class_14626f1a0 *class_14626f1a0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = a5;
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14626f1a0_vtbl *)((void *)&g_14626f1a0));
    this->f0x134_8 = 0;
    this->f0x135_8 = v1;
    this->f0x10_32 = 198;
    this->f0x6e_16 = 0;
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, local_48);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_48, a2, a3);
    this->f0x130_32 = a4;
    if (a2->f0x30_8 == 3) {
        if ((uint8_t)sub_144e3fa30(a2->f0x9c_32) != 0) {
            this->f0x134_8 = 1;
        }
    }
    return this;
}

void sub_1456b2420(struct s_1456b2420_0 *a1, void *a2, struct s_1456b2420_2 *a3)
{
    struct s_1456b2420_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v5;
    void *v6;
    uint32_t local_44;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1456b2420_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x370_32;
    if (v2 < 1) {
        return;
    }
    v3 = (int64_t)v2 * 88 - 80;
    v4 = (int64_t)v2 + 1;
    do {
        v5 = a1->f0x10_64 + v3;
        if (*(uint64_u *)v5 != (uint64_t)a2) goto continue_b7;
        v6 = (void *)(v5 + 16);
        if ((uint8_t)sub_140b7d940(((struct s_14003be70_32 *)(v6))) == 0) goto continue_b7;
        sub_140019da0(*(uint32_u *)(v5 + 20), &local_44);
        if (local_44 != 0xa7c6fe59) {
            a3->f0x10_64 = *(uint64_u *)(v5 + 32);
            *(uint128_u *)a3 = *(uint128_u *)v6;
            return;
        }
    continue_b7:
        v4 = v4 - 1;
        v3 = v3 - 88;
    } while (v4 > 1);
    return;
}
