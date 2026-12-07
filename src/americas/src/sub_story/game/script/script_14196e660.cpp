#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/task/ai_140d764b0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_14130d510.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/script/script_1414b6bb0.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/animation/animation_1419c18a0.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/script/script_1457e6130.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"

int32_t class_1463339b0::vf28()
{
    struct s_14196e660_32 *v1;
    struct s_14196e660_34 *v2;
    uint32_t v3, v7, v9;
    struct s_1457e6130_0 *v4;
    struct s_1457e6130_0 *v5;
    struct s_14196e660_33 *v6;
    struct s_14196e660_35 *v8;
    uint8_t local_22;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14196e660_32 *)this->f0x10_64;
    v2 = (struct s_14196e660_34 *)sub_14165dcf0(v1, ((struct class_146333980 *)(this->f0x230_64)));
    if (v2 != NULL) {
        v3 = this->f0x324_32;
        if (((uint8_t)v3 & 2) == 0 && (v2->f0xc_8 & 2) != 0) {
            this->f0x324_32 = v3 | 2;
            v4 = (struct s_1457e6130_0 *)sub_14196e770(this, 0);
            if (v4 != NULL) {
                ((void (*)(FD_ANYARGS))sub_1457e6130)(v4, 0);
            }
            v5 = (struct s_1457e6130_0 *)sub_14196e770(this, 1);
            if (v5 != NULL) {
                ((void (*)(FD_ANYARGS))sub_1457e6130)(v5, 1);
            }
        }
        v1 = (struct s_14196e660_32 *)this->f0x10_64;
    }
    if (v1 != NULL) {
        v6 = (struct s_14196e660_33 *)this->f0x230_64;
        if (v6 != NULL && (v6->f0x78_8 & 2) == 0) {
            sub_14165dcc0(v1, ((struct class_146333980 *)(v6)), &local_22);
            sub_14196ea50(v1, ((char *)((void *)v6)) + 176, local_22 & 1);
        }
        v7 = v1->f0x9c_32;
        v8 = (struct s_14196e660_35 *)sub_1451cada0(v7);
        if (v8 != NULL) {
            v8->f0x49_8 = v8->f0x49_8 | 0x10;
            v9 = v1->f0x9c_32;
        } else {
            v9 = v7;
        }
        sub_14196e790(v9);
    }
    sub_14196e7f0(this);
    sub_144ecf9b0();
    return 0;
}

void *sub_14196e770(struct class_1463339b0 *a1, uint32_t a2)
{
    if (a1->f0x36c_32 <= a2) {
        return NULL;
    }
    return *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 880);
}

void sub_14196e790(uint32_t a1)
{
    struct s_140392f60_0 *v1;
    v256_t v2;
    uint8_t local_48[52];

    v1 = (struct s_140392f60_0 *)sub_144f664d0(a1);
    if (v1 != NULL) {
        v2 = *(v256_u *)(((char *)((void *)v1)) + 36);
        *(v256_u *)&local_48[20] = *(v256_u *)(((char *)((void *)v1)) + 56);
        *(v256_u *)local_48 = v2;
        sub_14062fc50(((struct s_1400554e0_0 *)(local_48)), 32, 0);
        sub_14062fb00(v1, 0, 5, local_48);
    }
    return;
}

void sub_14196e7f0(struct class_1463339b0 *a1)
{
    struct s_14196e7f0_32 *v1;
    uint32_t v2, v9, v10, v11;
    struct s_14196e7f0_33 *v3;
    struct s_14196e7f0_34 *v4;
    uint8_t v5;
    struct class_146333980 *v6;
    bool v7;
    uint128_t v8;
    uint16_t local_34;
    uint8_t local_30[16];

    v1 = (struct s_14196e7f0_32 *)sub_1407f5bc0(((struct s_14034fa30_0 *)(a1->f0x348_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x15c_32;
    if (((uint8_t)v2 & 0x40) != 0) {
        return;
    }
    v3 = (struct s_14196e7f0_33 *)a1->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14196e7f0_34 *)sub_144d9f7c0(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if (((uint8_t)v2 & 0x20) != 0) {
        v5 = 1;
    } else if (*(uint8_t *)&g_148efec59 != 1) {
        v5 = 0;
    } else {
        v6 = (struct class_146333980 *)a1->f0x230_64;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = (uint8_t)sub_14196e990(((char *)((void *)v6)) + 176, v3);
        }
    }
    *(uint128_u *)local_30 = *(uint128_u *)&g_14a94ff78;
    sub_14165dcc0(v3, ((struct class_146333980 *)(a1->f0x230_64)), &local_34);
    if (((uint8_t)local_34 & 4) == 0) {
        v7 = v5 != 0;
        v8 = v5;
        *(uint64_u *)local_30 = v_select32x4(v_shl32x4(v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), (uint128_t)*(uint64_u *)&g_14a954e50, (uint128_t)*(uint64_u *)&g_14a954e40);
        *(uint32_u *)&local_30[12] = *(uint32_u *)(v7 ? (uint64_t)&g_14a954e5c : (uint64_t)&g_14a954e4c);
        v9 = *(uint32_u *)(v7 ? (uint64_t)&g_14a954e58 : (uint64_t)&g_14a954e48);
        *(uint32_u *)&local_30[8] = v9;
    } else if (v5 == 0) {
        v10 = *(uint32_u *)&g_14a954e5c;
        *(uint64_u *)local_30 = *(uint64_u *)&g_14a954e50;
        *(uint32_u *)&local_30[12] = v10;
        v11 = *(uint32_u *)&g_14a954e58;
        *(uint32_u *)&local_30[8] = v11;
    }
    v4->f0x14ec_32 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_30)), v3, &local_34, 0, 0);
    v4->f0x14f0_32 = 0x3f000000;
    sub_1409072e0(((struct s_140030d60_0 *)(((char *)((void *)v4)) + 5296)));
    return;
}

int32_t sub_14196e990(void *a1, struct s_14196eca0_1 *a2)
{
    uint32_t v1, v4, v7, v8;
    uint64_t v2, v3, v5, v10;
    struct s_14196e990_32 *v6;
    struct s_14196eca0_0 *v9;

    v1 = *(uint32_u *)(((char *)(a1)) + 4);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) + 8);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 != 0x1ffff) {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (v6 != NULL) {
                    v7 = v6->f0x30_32;
                    v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    if ((((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0) {
                        v9 = (struct s_14196eca0_0 *)((uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64);
                        goto continue_b7;
                    }
                }
            }
            v9 = NULL;
        continue_b7:
            v10 = sub_14196eca0(v9, a2, 1);
            if (((v2 == v3) | (uint8_t)v10) == 1) {
                return v10;
            }
            v3 = v3 + 1;
        }
    }
    return 0;
}

void sub_14196ea50(struct s_14196ea50_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v12, *v13, *v16;
    uint8_t v2, v3, v4, v5, v21;
    uint64_t v6, v8, v14, v15;
    uint32_t v7, v10, v11;
    struct s_14196ea50_32 *v9;
    struct s_14196ea50_33 *v17, *v18;
    struct s_14196ea50_34 *v19;
    struct s_14196ea50_35 *v20;
    struct s_14196ea50_36 *v22;
    uint8_t local_49;
    uint64_t local_48;

    sub_1414b6bb0(a1);
    v1 = ((char *)(a2)) + 4;
    if (*(uint32_u *)v1 == 0) {
        v2 = a3;
        v3 = 0;
        v4 = 0;
        v5 = 1;
    } else {
        local_49 = a3;
        local_48 = (uint64_t)a2;
        v6 = 0;
        v4 = 0;
        v3 = 0;
        v5 = 1;
        do {
            v7 = *(uint32_u *)(((char *)(a2)) + (v6 << 2) + 8);
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_b12;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) goto continue_b12;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b12;
            v11 = v9->f0x30_32;
            if ((v10 & v11) == v11) {
                v12 = (void *)v9->f0x0_64;
                if (v12 != NULL) {
                    v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
                    v14 = sub_141316830(((struct s_1400016d0_33 *)(v13)));
                    v15 = sub_14196eca0(((struct class_1462e6510 *)(v13)), a1, 1);
                    v16 = ((char *)(v13)) + 156;
                    v17 = (struct s_14196ea50_33 *)sub_1450da490(*(uint32_u *)v16);
                    if (v17 == NULL) {
                        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v13)), *(uint16_u *)(((char *)(v13)) + 192), 33, 1, 1, 1, 1, 5);
                        v18 = (struct s_14196ea50_33 *)sub_1450da490(*(uint32_u *)v16);
                        if (v18 != NULL) {
                            v18->f0x58_8 = v18->f0x58_8 | 4;
                        }
                    } else {
                        v17->f0x58_8 = v17->f0x58_8 | 4;
                    }
                    v4 = v4 | (uint8_t)v15;
                    v3 = v3 | (uint8_t)v14;
                    if ((v5 & 1) != 0) {
                        v5 = ((uint64_t)(sub_144de6230(*(uint32_u *)v16))) == (uint64_t)a1 ? 0 : (uint32_t)v5;
                    }
                }
            }
        continue_b12:
            v6 = v6 + 1;
        } while (v6 < *(uint32_u *)v1);
        v2 = a3;
    }
    v19 = (struct s_14196ea50_34 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v19 != NULL) {
        v19->f0x16d_8 = v19->f0x16d_8 | 2;
    }
    if (v2 == 0) {
        sub_14196ed20(a1->f0x9c_32);
        if ((v3 & 1) != 0) {
            v20 = (struct s_14196ea50_35 *)sub_144eda820(a1->f0x9c_32);
            if (v20 != NULL) {
                v20->f0x14_8 = v20->f0x14_8 | 8;
            }
        }
    }
    v21 = *(uint8_t *)&g_148efec58 | v2;
    if ((v4 & 1) != 0) {
        v21 = v5 & v21 & 1;
    }
    if (v21 == 0) {
        v22 = (struct s_14196ea50_36 *)sub_1451cada0(a1->f0x9c_32);
        if (v22 != NULL) {
            v22->f0x48_8 = v22->f0x48_8 | 0x20;
        }
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
        *(uint8_t *)&g_14ab43370 = 1;
    }
    return;
}

int8_t sub_14196eca0(struct s_14196eca0_0 *a1, struct s_14196eca0_1 *a2, uint8_t a3)
{
    uint64_t v1, v3;
    struct s_14196eca0_32 *v2;

    if (a2 == NULL) {
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    if (a2->f0x30_8 != 3) {
        return 0;
    }
    if (a1->f0x30_8 == 4) {
        v1 = ((uint64_t)(sub_144eaa5a0(a1->f0x9c_32)));
        if (((v1 == 0) | a3) != 0) {
            return v1 != 0;
        }
        v2 = (struct s_14196eca0_32 *)sub_1450e1520(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_14130d510(v2->f0x17c_32, ((void *)(v2->f0x180_64)), a1)));
            return v3 != 0;
        }
    }
    return 0;
}

void sub_14196ed20(uint32_t a1)
{
    struct s_1422d74b0_0 *v1;

    if ((uint8_t)sub_144da28f0(a1) != 0) {
        v1 = ((struct s_140539a60_32 *)(*(ptr_u *)&g_149e25800));
        ((struct class_14619ce68 *)(v1))->sub_1422d74b0(1);
        ((struct class_14619ce68 *)(v1))->sub_1422d74b0(2);
        ((struct class_14619ce68 *)(v1))->sub_1422d74b0(6);
        ((struct class_14619ce68 *)(v1))->sub_1422d74b0(7);
        ((struct class_14619ce68 *)(v1))->sub_1422d74b0(8);
        ((struct class_14619ce68 *)(v1))->sub_1422d74b0(9);
        ((struct class_14619ce68 *)(v1))->sub_1422d74b0(10);
        ((struct class_14619ce68 *)(v1))->sub_1422d74b0(12);
        ((struct class_14619ce68 *)(v1))->sub_1422d74b0(3);
        ((struct class_14619ce68 *)(v1))->sub_1422d74b0(11);
        ((struct class_14619ce68 *)(v1))->sub_1422d74b0(4); return;
    }
    return;
}
