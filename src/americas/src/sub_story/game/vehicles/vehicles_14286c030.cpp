#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286c030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/system/system_140b036a0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/task/ai_140ef1a90.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/control/control_14139c7b0.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbdd40.h"
#include "americas/src/sub_story/game/camera/camera_14203ac50.h"
#include "americas/src/sub_story/game/control/control_1422d64b0.h"
#include "americas/src/sub_story/game/control/control_1422db6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f13c0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/audio/audio_14286be30.h"
#include "americas/src/sub_story/game/audio/audio_1436ed680.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_14501bbb0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_145324240.h"
#include "americas/src/sub_story/game/task/ai_145324340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456c6710.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"

void sub_14286c030(struct s_14286c030_0 *a1, uint32_t a2, struct s_14286c030_2 *a3, struct s_14286c030_3 *a4)
{
    uint64_t v1, v2, v3, v4, v8, v14;
    struct s_14286c030_35 *v5;
    struct s_14286c030_36 *v6;
    struct s_14286c030_37 *v7;
    struct s_14286c030_38 *v9;
    struct s_14286c030_39 *v10;
    struct s_14286c030_40 *v11;
    uint8_t v12;
    void *v13;
    int64_t v15;
    uint8_t local_80[24];
    uint8_t local_68[16];
    uint8_t local_58[24];

    if (sub_14161fd90() == 0) {
        return;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
    v1 = sub_14286c650(((struct s_1400016d0_33 *)(a1->f0x8_64)), a3, ((struct s_140008d40_0 *)(local_68)));
    v2 = *(uint64_u *)local_68;
    v3 = *(int8_t *)&local_68[15] < 0 ? (uint64_t)local_68 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb);
    if ((uint8_t)sub_14286be30() == 0) {
        v4 = 0;
    } else {
        v4 = sub_14286c8b0(a1, a3);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)local_80 = a2;
        if (v5->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)local_80 = a2;
    }
    *(uint32_u *)&local_80[4] = 0;
    *(uint64_u *)&local_80[8] = v4;
    *(uint64_u *)&local_80[16] = 0;
    v6 = (struct s_14286c030_36 *)sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_14286c030_37 *)v6->f0x10a8_64;
    }
    v8 = sub_140d0cb10(((struct s_1400016d0_33 *)(a4->f0x0_64)), 0, 0);
    if ((v7->f0xcb2_8 & 0x10) == 0) {
        if (((uint8_t)sub_14501bbb0(((struct s_1400776a0_33 *)(a1)), 1, 1) | (uint8_t)v8) != 1) goto L_b18;
    }
    v9 = (struct s_14286c030_38 *)a4->f0x48_64;
    if (v9 != NULL && v9->f0x30_8 == 3) {
        if ((a4->f0x70_8 & 0x20) != 0) {
            *(uint8_t *)&local_80[4] = *(uint8_t *)&local_80[4] | 2;
        } else if ((uint8_t)v8 != 0) {
            if ((uint8_t)sub_144e72530(v9->f0x9c_32) != 0) {
                *(uint8_t *)&local_80[4] = *(uint8_t *)&local_80[4] | 2;
            }
        }
    }
L_b18:
    if (v4 != 0) {
        *(uint8_t *)&local_80[4] = *(uint8_t *)&local_80[4] | 2;
    }
    v10 = (struct s_14286c030_39 *)sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v10 != NULL) {
        v11 = (struct s_14286c030_40 *)v10->f0x10c8_64;
        if (v11 != NULL) {
            if ((uint8_t)sub_14501bbd0(v11->f0x14f0_32, v11->f0x1540_8) != 0 && (v11->f0x159f_8 & 1) != 0) {
                *(uint8_t *)&local_80[4] = *(uint8_t *)&local_80[4] | 2;
            }
        }
    }
    v12 = a3->f0x30_8;
    if (v12 == 2) {
        *(uint8_t *)&local_80[4] = *(uint8_t *)&local_80[4] & 0xfd;
    } else if (v12 == 3) {
        if ((uint8_t)sub_144e72530(a3->f0x9c_32) == 0 && (a4->f0x70_8 & 0x20) == 0) {
            if ((uint8_t)sub_14014e780(a1) != 0) {
                *(uint8_t *)&local_80[4] = *(uint8_t *)&local_80[4] & 0xfd;
            }
        }
    }
    v13 = *(ptr_u *)&g_149e25800;
    if ((uint8_t)v1 == 0) {
        v14 = (uint64_t)local_58;
        v3 = (uint64_t)&g_14678d1bb;
        v15 = 0;
    } else {
        v15 = (uint32_t)strlen(((void *)(v3)));
        v14 = (uint64_t)local_58;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(v14)), ((void *)(v3)), v15);
    *(uint32_u *)(v14 + 16) = 0;
    ((struct class_14619ce68 *)(v13))->sub_1422d64b0(((struct s_140008d40_0 *)(v14)), ((struct s_140005030_32 *)(local_80)), 3.4028235e38f, 1);
    sub_1403c9020(((struct s_140008d40_0 *)(v14)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    return;
}

void sub_14286c2a0(void *a1)
{
    struct s_14286c2a0_33 *v1;
    uint32_t v2, v11;
    uint64_t v3, v5, v6, v9, v12, v14;
    int8_t v4, v8;
    void *v7, *v16;
    bool v10;
    struct s_14286c2a0_34 *v13;
    struct s_14286c2a0_36 *v15;
    uint8_t local_88[20];
    uint8_t local_70[16];
    uint8_t local_60[24];
    uint128_t local_48;
    uint128_t local_38;

    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint32_u *)&local_88[16] = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_70)), ((void *)(&g_14678d1bb)), 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) != 0) {
        local_38 = *(uint128_t *)a1;
        v1 = (struct s_14286c2a0_33 *)sub_14286c4f0(&local_38);
        if (v1 == NULL) {
            local_48 = *(uint128_t *)a1;
            v1 = (struct s_14286c2a0_33 *)sub_14286c620(&local_48);
            if (v1 == NULL) {
                sub_1422db6c0(((struct s_1422db6c0_0 *)(local_88)), 0x71bc564d);
                goto L_14286c3c9;
            }
        }
        v2 = v1->f0x20_32;
        if (v2 != 0) {
            v3 = v2;
            sub_1422db6c0(((struct s_1422db6c0_0 *)(local_88)), v3);
        } else {
            v4 = v1->f0x3f_8;
            v5 = v1->f0x30_64;
            if (((v5 == 0) | (v4 == -128)) == 0) {
                sub_1456c6710(((struct s_140008d40_0 *)(local_88)), ((void *)(v4 < 0 ? (uint64_t)&v1->f0x30_64 : v5)));
            } else {
                v6 = 0x71bc564d;
                sub_1422db6c0(((struct s_1422db6c0_0 *)(local_88)), v6);
            }
        }
        if ((int8_t)v1->f0x84_8 <= -1) {
            v7 = (void *)sub_1410fbf80(0x4093aab6, 1);
            if (v7 != NULL) {
                sub_141dbdd40(((struct s_140008d40_0 *)(local_70)), v7);
            }
        }
    } else {
        sub_1456c6710(((struct s_140008d40_0 *)(local_88)), ((void *)(&g_14678d1bb)));
    }
L_14286c3c9:
    v8 = *(uint8_t *)&local_88[15];
    v9 = *(uint64_u *)local_88;
    v10 = v8 < 0;
    v11 = v10 ? (uint32_t)(uint8_t)v8 & 0x7f : (uint32_t)*(uint16_u *)&local_88[8];
    ((void (*)(FD_ANYARGS))sub_141dbdd40)(local_70, v11 == 0 ? (uint64_t)&g_14678d1bb : (v10 ? (uint64_t)local_88 : (v9 == 0 ? (uint64_t)&g_14678d1bb : v9)), (uint8_t)v11);
    v12 = *(uint64_u *)local_70;
    sub_1456c6710(((struct s_140008d40_0 *)(local_88)), ((void *)(*(int8_t *)&local_70[15] < 0 ? (uint64_t)local_70 : (v12 == 0 ? (uint64_t)&g_14678d1bb : v12))));
    v13 = (struct s_14286c2a0_34 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xa549d9fc);
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = v13->f0x1f0_64;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)local_60 = 0x4def8c2;
        if (v15->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)local_60 = 0x4def8c2;
    }
    v16 = *(ptr_u *)&g_149e25800;
    *(uint32_u *)&local_60[4] = 0;
    *(uint64_u *)&local_60[8] = v14;
    *(uint64_u *)&local_60[16] = 0;
    ((struct class_14619ce68 *)(v16))->sub_1422d64b0(((struct s_140008d40_0 *)(local_88)), ((struct s_140005030_32 *)(local_60)), 3.4028235e38f, 1);
    sub_1403c9020(((struct s_140008d40_0 *)(local_70)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    return;
}

void *sub_14286c4f0(void *a1)
{
    struct s_14286c4f0_32 *v1;
    uint32_t v2, v5, v7, v8, v9, v13;
    void *v3, *v4, *v6;
    uint8_t v10;
    uint128_t v11, v12;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_148766388));
    if (v1 != NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1499aaa48)));
        v2 = v1->f0xc_32;
        if (v2 == 0) {
            v3 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48)));
            return v3;
        }
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v6 = (void *)v1->f0x0_64;
        v7 = v1->f0x8_32;
        v8 = 0;
        do {
            v9 = v8 & 0x1ffff;
            if ((((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)v9 << 2)) & v5) != 0) | (v6 == NULL)) != 0) goto continue_b6;
            v3 = ((char *)(v6)) + v9 * v7;
            v10 = *(uint8_t *)(((char *)(v3)) + 216);
            local_88 = *(uint128_t *)(((char *)(v3)) + 192);
            if ((uint8_t)sub_140c48d00(&local_88, v10) != 0) {
                sub_140ef1a90(v3, &local_78);
                v11 = local_78;
                v12 = *(uint128_t *)a1;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v11, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v12) & v_fcmp_ole32x4(v12, v_fadd32x4(v11, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48)));
                    return v3;
                }
            }
        continue_b6:
            v13 = v8 + 1;
            v8 = v13;
        } while (v2 != v8);
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48)));
        return v3;
    }
    return NULL;
}

void *sub_14286c620(void *a1)
{
    uint128_t local_58;
    uint8_t local_48[64];

    local_58 = *(uint128_t *)a1;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_48)), &local_58);
    return (void *)sub_145324340(((struct s_1401013c0_1 *)(local_48)));
}

int32_t sub_14286c650(struct s_14286c650_0 *a1, struct s_14286c650_1 *a2, struct s_1403c9020_0 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v5, v8, v15, v20;
    struct s_142845e80_0 *v2;
    uint8_t v6, v12;
    struct s_14286c650_32 *v7;
    uint32_t v9, v10, v14, v18, v19;
    struct s_14286c650_33 *v11;
    struct s_14286c650_34 *v13;
    struct s_14286c650_35 *v16;
    void *v17, *v21;
    struct s_14286c650_36 *v22;
    uint8_t local_64[4];
    uint8_t local_60[16];
    uint8_t local_50[16];

    sub_1403c9020(a3);
    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
        rbp = 0;
        return rbp;
    }
    v1 = sub_144ef6280(a2->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 141) & 8) != 0 || (*(uint8_t *)(v1 + 281) & 8) != 0) {
            rbp = 0;
            return rbp;
        }
    }
    v2 = (struct s_142845e80_0 *)sub_14161fd90();
    if (v2 == NULL) {
        rbp = 0;
        return rbp;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_50)), 0, 0);
    v3 = sub_142846180(v2, a2, ((struct s_140008d40_0 *)(local_50)), 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_60)), 0, 0);
    v4 = sub_1428467f0(a2->f0x9c_32, ((struct s_140008d40_0 *)(local_60)));
    v5 = (uint32_t)v4;
    if (a2->f0x30_8 != 3) {
        v6 = 0;
    } else {
        v6 = (uint8_t)sub_144e72530(a2->f0x9c_32);
    }
    v7 = (struct s_14286c650_32 *)sub_14504fd40(a1);
    if (v7 != NULL) {
        if ((uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v7->f0x70_64)), ((struct s_14004a9e0_33 *)(v7->f0x78_64)), 9) != 0) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (v6 == 0) goto L_b15;
            goto L_b30;
        }
    }
    if (v6 != 0) {
        v8 = sub_142847080(v2, a2);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)v8 == 0) goto L_b30;
    }
L_b15:
    v9 = (uint32_t)v3 - 8;
    if (v9 <= 16) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (((uint32_t)0x10357 >> (v9 & 0x1f)) & 1) goto L_b19;
    }
    if (sub_145324240(a2) != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)sub_1428450f0(v2, a2, local_64));
        rbp = v5;
    }
L_b19:
    v10 = a1->f0x9c_32;
    v11 = (struct s_14286c650_33 *)sub_144da6540(v10);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = (struct s_14286c650_34 *)v11->f0x10c8_64;
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v14 = v13->f0x14f0_32;
            v15 = (uint64_t)v14 & 0x1ffff;
            if (v15 != 0x1ffff) {
                v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                if (v16 == NULL) {
                    v17 = NULL;
                    v12 = v17 == a2;
                } else {
                    v18 = v16->f0x30_32;
                    v19 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                    v20 = (((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0;
                    v12 = v20 == (uint64_t)a2;
                }
            } else {
                v21 = NULL;
                v12 = v21 == a2;
            }
        }
    }
    v22 = (struct s_14286c650_36 *)sub_144da6540(v10);
    if (v22 != NULL) {
        if (v22->f0xf75_8 == 1) {
            rbp = (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & ((v12 | (uint8_t)sub_14203ac50(a1, a2)) ^ 1));
        }
    }
L_b30:
    sub_14047eb00(a3, ((struct s_140008d40_0 *)(local_50)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_60)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
    return rbp;
}

uint64_t sub_14286c8b0(struct s_14286c8b0_0 *a1, void *a2)
{
    struct s_14286c8b0_32 *v1;
    uint64_t v2, v3, v5;
    struct s_14286c8b0_34 *v4;
    struct s_14286c8b0_33 *v6;

    v1 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
    if ((uint8_t)sub_140bc3240(v1->f0xbf4_32, ((void *)(v1->f0xbf8_64)), 0x54f8226e) == 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            v3 = sub_1436ed680(v2, ((uint64_t)(a2)));
            if (v3 != 0) {
                return v3;
            }
        }
        v4 = (struct s_14286c8b0_34 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xa549d9fc);
        if (v4 != NULL) {
            v5 = v4->f0x1f0_64;
            if (v5 != 0) {
                v3 = ((uint64_t)(sub_14139c7b0(v4->f0x58_32))) == (uint64_t)a2 ? v5 : 0;
                return v3;
            }
        }
    } else {
        v6 = (struct s_14286c8b0_33 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x54f8226e);
        if (v6 != NULL) {
            return v6->f0x1f0_64;
        }
    }
    return 0;
}
