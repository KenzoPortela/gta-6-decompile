#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14170d360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040bfb0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/audio/audio_14050ee90.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079ccc0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/script/script_140e132d0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_14147bab0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414d43f0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150cd60.h"
#include "americas/src/sub_story/game/peds/peds_142062500.h"
#include "americas/src/sub_story/game/peds/peds_142062540.h"
#include "americas/src/sub_story/game/peds/peds_1424a7ee0.h"
#include "americas/src/sub_story/game/task/ai_1438aed50.h"
#include "americas/src/sub_story/game/peds/peds_143a57d50.h"
#include "americas/src/sub_story/game/peds/peds_143a582d0.h"
#include "americas/src/sub_story/game/peds/peds_143a698e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_14513f300.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/network/network_145347f80.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457b8490.h"
#include "americas/src/sub_story/game/peds/peds_1457b84c0.h"

int32_t class_14651ad40::vf27(uint32_t a2, uint32_t a3)
{
    uint128_t xmm1;
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 == 4) {
            if (a3 == 1) {
                sub_14170d540(this);
                return 0;
            }
            if (a3 == 0) {
                return sub_14170d880(this);
            }
            if (a3 != 2) {
                return 0;
            }
            sub_14170d700(this);
            return 0;
        }
        if (a2 > 9) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_14170d740(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438aef80(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438aef20(this);
            return 0;
        case 2:
            if (a3 == 1) {
                sub_14170dee0(this);
                return 0;
            }
            if (a3 == 2) {
                sub_14170de90(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_14170e970(this);
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438af080(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438aefe0(this);
            return 0;
        case 4:
            return 1;
        case 5:
            if (a3 == 2) {
                sub_1438af7a0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1438af2d0(this, xmm1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438af0d0(this);
            return 0;
        case 6:
            if (a3 == 1) {
                sub_1438af7f0(this);
                return 0;
            }
            break;
        case 7:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1457b8490(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1457b84c0(this);
            return 0;
        case 8:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438af8a0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438af820(this);
            return 0;
        case 9:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_1438af980(this);
            return 0;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_14170d540(struct class_14651ad40 *a1)
{
    struct s_14170d540_32 *v1;
    struct s_140d498f0_0 *v2;
    uint8_t v3, v4;
    uint64_t v5, v7, v9, v12;
    struct s_140d498f0_2 *v6, *v8, *v10;
    struct s_14170d540_33 *v11;
    uint8_t local_30;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14170d540_32 *)a1->f0x10_64;
    v2 = (struct s_140d498f0_0 *)sub_144dd79f0(v1->f0x9c_32);
    if ((uint8_t)sub_14170e620(a1) == 0) {
        if (v2 == NULL) {
            if ((uint8_t)sub_1451565c0(a1->f0x2f0_32, a1->f0x308_32) == 0) goto L_b16;
        } else {
            sub_14170e570(a1);
            if ((uint8_t)sub_142062500(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
                if ((uint8_t)sub_142062540(a1) == 0) {
                    v3 = a1->f0x2a0_8;
                    v4 = a1->f0x2aa_8;
                    if ((v4 & 2) != 0 || (v3 & 1) != 0) {
                        a1->f0x2aa_8 = v4 & 0xfd;
                        if (v3 != 0) {
                            a1->f0x2a0_8 = 0;
                        }
                        v5 = (uint64_t)a1 + 296;
                        v6 = ((struct class_1461bf888 *)(((char *)((void *)a1)) + 688));
                        sub_140d498f0(v2, ((struct s_14040bfb0_1 *)(v5)), v6);
                    }
                } else {
                    sub_1424a8480(((struct s_140007b80_0 *)(&local_30)), v1);
                    v7 = (uint64_t)&local_30;
                    v8 = ((struct class_1461bf888 *)(((char *)((void *)a1)) + 688));
                    sub_140d498f0(v2, ((struct s_14040bfb0_1 *)(v7)), v8);
                }
            } else {
                a1->f0x2aa_8 = a1->f0x2aa_8 | 2;
                sub_1424a8400(((struct s_140007b80_0 *)(&local_30)), v1);
                v9 = (uint64_t)&local_30;
                v10 = ((struct class_1461bf888 *)(((char *)((void *)a1)) + 688));
                sub_140d498f0(v2, ((struct s_14040bfb0_1 *)(v9)), v10);
            }
            if ((uint8_t)sub_1451565c0(a1->f0x2f0_32, a1->f0x308_32) == 0) goto L_b16;
            if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 688))) != 0) goto L_b16;
        }
        if ((a1->f0x2a8_8 & 2) == 0) {
            v11 = (struct s_14170d540_33 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v11 == NULL) goto L_b19;
            v11->f0x1d18_32 = a1->f0x170_32;
            goto L_b19;
        }
    L_b16:
        if ((a1->f0x2a8_8 & 2) != 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        } else if (a1->f0xd4_f32 > 1.0f) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
    L_b19:
        if ((uint8_t)sub_140e132d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_30) == 0) {
            sub_144ecf9b0();
            return;
        }
        a1->f0x2aa_8 = (a1->f0x2aa_8 & 0xfe) | local_30;
        v12 = 2;
    } else {
        v12 = 5;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12);
    sub_144ecf9b0();
    return;
}

void sub_14170d700(struct class_14651ad40 *a1)
{
    sub_1411b96e0(*(uint32_u *)(a1->f0x10_64 + 156), 34, 0);
    if (a1->f0x200_32 != 0) {
        sub_140255b70();
    }
    a1->f0x200_32 = 0;
    return;
}

void sub_14170d740(struct class_14651ad40 *a1)
{
    struct s_14170d740_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t v4;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_14170d740_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (sub_144dd7510(v2) != 0) {
        if (sub_1450b03f0(v2) == 0) {
            v3 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    }
    if ((uint8_t)sub_14170d800(v1, a1->f0x2a8_8) != 0) {
        v3 = 7;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if ((a1->f0x2a8_8 & 1) == 0) {
        v4 = *(uint32_u *)&g_14908fd20;
        local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_48, local_38);
        if ((uint8_t)sub_14170d840(local_38, v4, &g_14a94ff30) != 0) {
            v3 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    }
    v3 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

int32_t sub_14170d800(struct s_140074070_0 *a1, uint8_t a2)
{
    struct s_14170d800_32 *v1;
    uint32_t v2;

    if ((a2 & 0x20) != 0) {
        v1 = (struct s_14170d800_32 *)sub_144edcc30(a1, 0);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = *(int8_t *)(v1->f0x10_64 + 849) > -1;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_14170d840(void *a1, uint128_t a2, void *a3)
{
    void *v1;
    bool v2;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14ab7f678;
    local_18 = *(uint128_t *)a1;
    v2 = sub_14150d210(v1, &local_18, a2, a3, 0xbf800000, 0) != 0;
    return v2;
}

int32_t sub_14170d880(struct class_14651ad40 *a1)
{
    struct s_14170d880_32 *v1;
    struct s_14170d880_33 *v2;
    uint32_t v3, v11;
    struct s_14170d880_34 *v4;
    struct class_14640da50 *v5;
    void *v6;
    struct s_140904a20_0 *v7, *v9;
    struct s_14170d880_35 *v8;
    uint8_t v10;
    uint8_t local_c0[144];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14170d880_32 *)a1->f0x10_64;
    v2 = (struct s_14170d880_33 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        a1->f0x170_f32 = f32_fma((float)(int32_t)(uint32_t)v1->f0xf8_16, 9.155553e-6f, 0.85f);
        v3 = v1->f0x9c_32;
        v4 = (struct s_14170d880_34 *)sub_144f12500(v3);
        v5 = (struct class_14640da50 *)sub_14170dab0(v3, 1);
        if (v5 != NULL) {
            v6 = ((char *)((void *)a1)) + 296;
            ((struct class_14640da50 *)(v5))->vf137(((struct s_1409027d0_1 *)(v6)));
            v7 = (struct s_140904a20_0 *)v2->f0x11e8_64;
            if (v7 != NULL) {
                sub_140904a20(v7, ((struct s_1409027d0_1 *)(v6)), 0);
            }
            if (a1->f0x2f0_32 != -1) {
                a1->f0x2f0_32 = 0xffffffff;
            }
        } else {
            if (v4 != NULL) {
                v8 = (struct s_14170d880_35 *)v4->f0x7d0_64;
                if (v8 != NULL) {
                    if ((uint8_t)sub_1451565c0(v8->f0x1b0_32, v8->f0x1c8_32) != 0) {
                        v9 = (struct s_140904a20_0 *)v2->f0x11e8_64;
                        if (v9 != NULL) {
                            sub_140904a20(v9, ((struct s_1409027d0_1 *)(((char *)((void *)a1)) + 296)), 0);
                            v8 = (struct s_14170d880_35 *)v4->f0x7d0_64;
                        }
                        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 688)), ((struct class_1461bf888 *)(((char *)((void *)v8)) + 368)));
                        goto L_b5;
                    }
                }
            }
            v10 = a1->f0x2a9_8;
            sub_14170db80(local_c0, v1->f0x9c_32, ((struct s_14040bfb0_1 *)(((char *)((void *)a1)) + 296)), a1->f0x18c_32, 1, a1->f0x270_8, a1->f0x1ac_32, a1->f0x288_8, (v10 & 0x40) >> 6, v10 >> 7, 0xbf800000, 0xbf800000, (a1->f0x2aa_8 & 4) >> 2);
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 688)), ((struct class_1461bf888 *)(local_c0)));
            if ((uint8_t)sub_1451565c0(a1->f0x2f0_32, a1->f0x308_32) == 0) {
                v11 = 1;
                sub_144ecf9b0();
                return v11;
            }
        }
    }
L_b5:
    a1->f0x2a8_8 = a1->f0x2a8_8 & 0xfd;
    sub_1411b96e0(v1->f0x9c_32, 34, 1);
    a1->f0x2aa_8 = a1->f0x2aa_8 & 0xfe;
    a1->f0x24c_32 = 0;
    v11 = 0;
    sub_144ecf9b0();
    return v11;
}

void *sub_14170dab0(uint32_t a1, uint8_t a2)
{
    struct s_14170dab0_32 *v1;
    void *v2;
    struct s_14170dab0_35 *v3;
    uint8_t local_b8[92];

    v1 = (struct s_14170dab0_32 *)sub_144e23bb0(a1);
    if (v1 == NULL || (v1->f0x114_32 & 0xfffffffd) != 4) {
        return NULL;
    }
    v2 = ((char *)((void *)v1)) + 128;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor(((struct class_1461bf888 *)(v2)));
    if ((uint8_t)sub_1451565c0(*(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) != 0 && v1->f0x110_32 == 3) {
        v3 = ((struct s_14170dab0_35 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(a1) + 1632) + 32)));
        if (v3 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor(((struct class_1461bf888 *)(v2)));
            if ((uint8_t)sub_1406d3bd0(v3->f0x178_32, *(uint32_u *)&local_b8[64]) != 0) {
                return (uint32_t)((int32_t)(v3->f0xd0_32 << 21) >> 21) == (uint32_t)a2 + 239 ? (void *)v3 : NULL;
            }
        }
    }
    return NULL;
}

void sub_14170db80(void *a1, uint32_t a2, struct s_14170db80_2 *a3, float a4, uint8_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint32_t a11, uint32_t a12, uint8_t a13)
{
    float v1, v2, v11, v12, v16, v17;
    uint32_t v3, v14, v15, v18, v19, v20;
    uint8_t v4, v5, v6, v7, v8, v9;
    struct s_14529f360_0 *v10;
    bool v13;
    uint16_t v21;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    uint64_t local_8d0;
    uint64_t local_8c8;
    uint8_t local_868[664];
    uint64_t local_518;
    uint8_t local_510[264];
    uint8_t local_3e8[864];

    local_8d0 = (uint64_t)a1;
    v1 = as_f32(a12);
    v2 = as_f32(a11);
    v3 = a7;
    v4 = a13;
    v5 = a10;
    v6 = a9;
    v7 = a8;
    v8 = a6;
    v9 = a5;
    v10 = (struct s_14529f360_0 *)sub_144dd79f0(a2);
    if (v10 == NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_8d0))->ctor_5(); return;
    }
    ((struct class_1466e0250 *)((struct class_1466e0250 *)&local_8c8))->ctor(v9);
    v11 = a3->f0x0_f32;
    v12 = *(float_u *)local_868;
    v13 = f32_unordered(v11, v12);
    if (!f32_lessgreater(v11, v12) && !v13) {
        v14 = a3->f0xc_32;
        if (v14 == *(uint32_u *)&local_868[12]) {
            v15 = a3->f0x8_32;
            if (v15 == *(uint32_u *)&local_868[8]) {
                if ((void *)local_868 == a3) goto L_b12;
                v16 = a3->f0x4_f32;
                v17 = *(float_u *)&local_868[4];
                if (f32_lessgreater(v16, v17)) {
                    v18 = as_u32(v16);
                    v19 = v14;
                    v20 = v15;
                    goto L_b11;
                }
                if (!f32_unordered(v16, v17)) goto L_b12;
                v18 = as_u32(v16);
                v19 = v14;
                v20 = v15;
                goto L_b11;
            }
        }
    }
    if ((void *)local_868 != a3) {
        v18 = a3->f0x4_32;
        v19 = a3->f0xc_32;
        v20 = a3->f0x8_32;
    L_b11:
        *(float_u *)local_868 = v11;
        *(uint32_u *)&local_868[4] = v18;
        *(uint32_u *)&local_868[12] = v19;
        *(uint32_u *)&local_868[8] = v20;
    }
L_b12:
    *(uint32_u *)&local_868[660] = v3;
    *(float_u *)&local_510[216] = a4;
    *(uint32_u *)&local_510[260] = (uint32_t)(v8 + ((uint64_t)v7 << 1)) | ((uint32_t)v6 << 6) | ((uint32_t)v5 << 7) | ((uint32_t)v4 << 11) | (*(uint32_u *)&local_510[260] & 0xfffff73c);
    *(uint8_t *)&local_510[33] = *(uint8_t *)&local_510[33] | 0x20;
    if (v2 > 0.0f) {
        *(float_u *)&local_510[224] = v2;
    }
    if (v1 > 0.0f) {
        *(float_u *)&local_510[228] = v1;
    }
    if (v9 == 0) {
        sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_8c8)), 0x7b1a20c);
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3e8))->ctor_3();
    sub_141322550(((struct class_14641c458 *)(local_3e8)), 8, ((struct s_141322550_2 *)(&local_8c8)));
    sub_140f20540(v10, ((struct class_1461bf888 *)(local_8d0)), ((struct class_14641c458 *)(local_3e8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3e8))->dtor();
    local_8c8 = (uint64_t)&g_1466e1680;
    v21 = *(uint16_u *)&local_510[18];
    if (v21 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_510[8])), v21);
    }
    v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_510));
    if (v22 != NULL) {
        sub_1450cb0e0(v22, local_510);
    }
    *(uint64_u *)local_510 = 0;
    v23 = (struct s_1450cb0e0_0 *)local_518;
    if (v23 != NULL) {
        sub_1450cb0e0(v23, &local_518);
    }
    return;
}

void sub_14170de90(struct class_14651ad40 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1411b96e0(*(uint32_u *)(a1->f0x10_64 + 156), 34, 0);
    if (a1->f0x200_32 != 0) {
        sub_140255b70();
    }
    a1->f0x200_32 = 0;
    sub_144ecf9b0(); return;
}

void sub_14170dee0(struct class_14651ad40 *a1)
{
    struct s_14170dee0_32 *v1, *v14;
    struct s_14170dee0_34 *v2;
    int32_t v3, v13;
    struct s_14170dee0_35 *v4;
    uint64_t v5, v8, v18, v49, v53;
    struct s_14529f360_0 *v6;
    struct s_14170dee0_36 *v7;
    struct s_14170dee0_43 *v9;
    struct s_145454950_0 *v10;
    uint32_t v11, v12, v17, v20, v21, v24, v48, v51, v52, v55, v56;
    void *v15, *v16, *v22, *v57;
    struct s_14170dee0_37 *v19;
    struct s_14170dee0_38 *v23;
    struct s_14170dee0_39 *v25;
    struct s_14170dee0_44 *v26;
    uint128_t v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47;
    struct s_14170dee0_40 *v50;
    struct s_14170dee0_41 *v54;
    uint128_t local_e8;
    uint8_t local_d0[24];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_14170dee0_32 *)a1->f0x10_64;
    if (a1->f0x228_64 != 0 && (a1->f0xd0_32 & 0x1fc0000) != 0x200000) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8); return;
    }
    v2 = ((struct s_140003340_34 *)(*(ptr_u *)(sub_144da10f0(v1->f0x9c_32) + 1632)));
    v3 = v2->f0x10_32;
    if (v3 >= 0) {
        v4 = ((struct class_146415300 *)(*(ptr_u *)(((char *)((void *)v2)) + ((int64_t)v3 << 3) + 32)));
        if (v4 != NULL && (v4->f0xd0_32 & 0x7ff) == 239) {
            a1->f0x18c_32 = v4->f0x414_32;
            if ((uint8_t)sub_144f874e0(v1->f0x9c_32) != 0) {
                sub_1424a8590(((struct s_140007b80_0 *)(local_d0)), v1);
                v5 = (uint64_t)local_d0;
            } else {
                v5 = (uint64_t)a1 + 296;
            }
            ((struct class_146415300 *)((struct class_146415300 *)v4))->vf137(((struct s_14040bfb0_1 *)(v5)));
        }
    }
    v6 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if ((uint8_t)sub_14170e620(a1) == 0) {
        if ((uint8_t)sub_14170e6f0(a1) == 0) {
            sub_14170e570(a1);
        }
        if (v6 != NULL) {
            if ((uint8_t)sub_1407fb410(v6, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 688))) != 0) goto L_14170e25b;
        }
        if ((a1->f0x2a8_8 & 2) == 0) {
            v7 = (struct s_14170dee0_36 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v7 == NULL) goto L_b15;
            v7->f0x1d18_32 = a1->f0x170_32;
            goto L_b15;
        }
    L_14170e25b:
        if ((a1->f0x2aa_8 & 1) != 0 && a1->f0x24c_32 >= 3) {
            v8 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
            return;
        }
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    L_b15:
        if (a1->f0x220_64 != 0) {
            v9 = (struct s_14170dee0_43 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 1632))), 239);
            if (v9 != NULL && (v9->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
                sub_14546b690(((char *)((void *)a1)) + 544, 0);
            }
        }
        v10 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
        if (v10 == NULL) {
            return;
        }
        if (a1->f0x248_8 == 1) {
            if (a1->f0x249_8 != 0) {
                v11 = *(uint32_u *)&g_14abbef40;
                a1->f0x240_32 = v11;
                a1->f0x249_8 = 0;
                v12 = v11;
                v13 = v11;
            } else {
                v12 = a1->f0x240_32;
                v13 = *(uint32_u *)&g_14abbef40;
            }
            if ((int32_t)(v12 + a1->f0x244_32) > v13) {
                return;
            }
        }
        v14 = (struct s_14170dee0_32 *)a1->f0x10_64;
        sub_145454950(v10, ((struct s_140cac2c0_32 *)(local_d0)));
        v15 = *(ptr_u *)&local_d0[8];
        v16 = *(ptr_u *)&local_d0[16];
        if (v15 != v16) {
            for (;;) {
                v17 = *(uint32_u *)v15;
                v18 = (uint64_t)v17 & 0x1ffff;
                if (v18 != 0x1ffff) {
                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                    if (v19 != NULL) {
                        v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                        if (((v20 >> 17) & 0x3ff) == v17 >> 22) {
                            v21 = v19->f0x30_32;
                            if ((v20 & v21) == v21) {
                                v22 = (void *)v19->f0x0_64;
                                if (v22 != NULL) {
                                    *(ptr_u *)local_d0 = v15;
                                    v23 = ((struct s_140001440_32 *)(((char *)(v22)) + (uint32_t)v18 * v19->f0x8_32));
                                    for (;;) {
                                        v24 = v23->f0x9c_32;
                                        v25 = (struct s_14170dee0_39 *)sub_144fa1860(v24);
                                        if (v25 != NULL && (v25->f0xe81_8 & 8) != 0) {
                                            v26 = (struct s_14170dee0_44 *)sub_144d9f7c0(v24);
                                            if (v26 == NULL) {
                                                v27 = 0;
                                            } else {
                                                v27 = v26->f0x1d18_32;
                                            }
                                            if (!(as_f32((uint32_t)(insert128(v27, as_u32(as_f32((uint32_t)v27) - a1->f0x170_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.15f)) {
                                                v28 = *(uint128_t *)(((char *)((void *)v14)) + 80);
                                                local_a8 = *(uint128_t *)(((char *)((void *)v14)) + 112);
                                                sub_144dc3790(&local_a8, &local_e8);
                                                v29 = *(uint128_t *)(((char *)((void *)v23)) + 80);
                                                local_b8 = *(uint128_t *)(((char *)((void *)v23)) + 112);
                                                sub_144dc3790(&local_b8, &local_98);
                                                v30 = v_fsub32x4(local_98, local_e8);
                                                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                                                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                                                if ((v_fcmp_uge32x4(v33, u128(0x3fc000003fc00000, 0x3fc000003fc00000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                                    v34 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                                                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                                                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                                                    v37 = rsqrtps(v36);
                                                    v38 = v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37));
                                                    v39 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                                                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                                                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                                    v42 = rsqrtps(v41);
                                                    v43 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v29, v38), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42)), 0, 0, 1, 2, 7);
                                                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                                                    if ((v_fcmp_uge32x4(u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4), v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                                        v45 = rsqrtps(v33);
                                                        v46 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v30, v38), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45)), 0, 0, 1, 2, 7);
                                                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                                        if ((v_fcmp_uge32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                                            a1->f0x170_f32 = as_f32((uint32_t)v27) + as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v27)), 0, 32), u128(0xbe19999abe19999a, 0xbe19999abe19999a), u128(0x3e19999a3e19999a, 0x3e19999a3e19999a)));
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        v15 = ((char *)(v15)) + 4;
                                        for (;;) {
                                            if (v15 == v16) goto break_b23;
                                            v48 = *(uint32_u *)v15;
                                            v49 = (uint64_t)v48 & 0x1ffff;
                                            if (v49 != 0x1ffff) {
                                                v50 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3))));
                                                if (v50 != NULL) {
                                                    v51 = *(uint32_u *)(v50->f0x28_64 + (v49 << 2));
                                                    if (((v51 >> 17) & 0x3ff) == v48 >> 22) {
                                                        v52 = v50->f0x30_32;
                                                        if ((v51 & v52) != v52) {
                                                            v53 = 0;
                                                            goto continue_b40;
                                                        }
                                                        v53 = v50->f0x8_32 * (uint32_t)v49 + v50->f0x0_64;
                                                        goto continue_b40;
                                                    }
                                                }
                                            }
                                            v53 = 0;
                                        continue_b40:
                                            if (v53 != 0) {
                                                if ((uint32_t)v49 == 0x1ffff) goto break_b23;
                                                v54 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3))));
                                                if (v54 == NULL) goto break_b23;
                                                v55 = *(uint32_u *)(v54->f0x28_64 + (v49 << 2));
                                                if (((v55 >> 17) & 0x3ff) != v48 >> 22) goto break_b23;
                                                v56 = v54->f0x30_32;
                                                if ((v55 & v56) != v56) goto break_b23;
                                                v57 = (void *)v54->f0x0_64;
                                                v23 = ((struct s_140001440_32 *)(((char *)(v57)) + v54->f0x8_32 * (uint32_t)v49));
                                                if (v57 == NULL) goto break_b23;
                                                break;
                                            }
                                            v15 = ((char *)(v15)) + 4;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v15 = ((char *)(v15)) + 4;
                if (v15 == v16) break;
            }
        }
    break_b23:
        a1->f0x240_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x244_32 = 1500;
        a1->f0x248_8 = 1;
        return;
    }
    v8 = 5;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
    return;
}

void sub_14170e570(struct class_14651ad40 *a1)
{
    uint32_t v1;
    struct s_14170e570_32 *v2;
    uint8_t v3;
    struct s_14170e570_33 *v4;

    if ((uint8_t)sub_140903d60() == 0) {
        return;
    }
    v1 = a1->f0x204_32;
    if (v1 != 0) {
        if ((uint8_t)sub_144db7770(v1) == 0) {
            return;
        }
    }
    if (0.1f > *(float_u *)&g_14ab46204) {
        return;
    }
    v2 = (struct s_14170e570_32 *)a1->f0x10_64;
    if ((uint8_t)sub_145347f80(v2, 0) != 0) {
        return;
    }
    v3 = (uint8_t)sub_1438afa70(a1, 45.0f);
    a1->f0x2a9_8 = (a1->f0x2a9_8 & 0xef) | (v3 << 4);
    if (v3 != 0) {
        sub_1438b01e0();
        v4 = (struct s_14170e570_33 *)sub_144fbf8e0(v2->f0x9c_32);
        if (v4 != NULL && (v4->f0x10_8 & 1) != 0) {
            sub_1414d43f0(((struct s_140369480_0 *)(v4))); return;
        }
    }
    return;
}

int8_t sub_14170e620(struct class_14651ad40 *a1)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v7;
    uint128_t v4;
    struct s_1438b0010_0 *v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x200_32;
    if (v1 == 0) {
        return 0;
    }
    if ((uint32_t)sub_140255b50(v1) == 1) {
        v2 = ((char *)((void *)a1)) + 528;
        v3 = sub_14147bcf0(a1->f0x200_32, v2);
        a1->f0x200_32 = 0;
        if ((uint32_t)v3 == 0) {
            if (*(float_u *)&g_14ab46204 >= 0.05f) {
                v4 = *(uint128_t *)v2;
                v5 = a1->f0xd8_32;
                v6 = (struct s_1438b0010_0 *)a1->f0x10_64;
                local_38 = v4;
                if ((uint8_t)sub_1438b0010(v6, v5, v6, &local_38) != 0) {
                    local_48 = v4;
                    v7 = sub_1438afbb0(v6, &local_48);
                    if ((uint8_t)v7 != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    a1->f0x200_32 = 0;
    a1->f0x2a9_8 = a1->f0x2a9_8 & 0xef;
    return 0;
}

int8_t sub_14170e6f0(struct class_14651ad40 *a1)
{
    struct s_14170e6f0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    uint8_t local_19;

    v1 = (struct s_14170e6f0_32 *)a1->f0x10_64;
    v2 = *(uint16_u *)(sub_144e59150(v1->f0x9c_32) + 348);
    if ((uint8_t)sub_14170e800(((struct s_1401af7e0_32 *)(sub_144ef6450(v2)))) == 0) {
        return 0;
    }
    local_19 = 0;
    sub_14170e7d0(&local_19);
    if ((uint8_t)sub_14170e840(0, 0, 0) != 0) {
        v3 = (void *)sub_143a582d0();
        v4 = sub_143a698e0(v1);
        if (v4 != 0) {
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(VCALL(v3, 5)(v3, v4))), 0);
            a1->f0xca_8 = a1->f0xca_8 | 2;
            sub_143a581e0(0);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
            if (local_19 == 1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e444b8)));
            }
            return 1;
        }
    }
    if (local_19 == 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e444b8)));
    }
    return 0;
}

void sub_14170e7d0(void *a1)
{
    if (*(uint8_t *)a1 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e444b8)));
        *(uint8_t *)a1 = 1;
    }
    return;
}

int8_t sub_14170e800(struct s_14170e800_0 *a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return (a1->f0x98_8 & 0x10) >> 4;
}

int32_t sub_14170e840(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint64_t rsi;
    uint64_t v1, v5;
    uint32_t v2, v7;
    struct s_14170e840_32 *v3;
    bool v4;
    uint128_t v6, v8, v9, v10;
    uint128_t local_58;
    uint128_t local_48;

    if (*(uint8_t *)&g_149e447e1 != 1) {
        return 0;
    }
    if (((a2 | *(uint8_t *)&g_1491ad724) & 1) == 0) {
        return 0;
    }
    if (a3 == 0) {
        v1 = *(uint64_u *)&g_149e44800 + ((uint64_t)a1 << 4);
        if (*(uint8_t *)(v1 + 12) != 1 || *(uint8_t *)(v1 + 13) != 1) {
            return 0;
        }
    }
    if (*(uint8_t *)&g_149e40e38 != 0) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1 & 0xfffffffe) != 2) {
        return v2;
    }
    v3 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v4 = v3 == NULL;
    if (!v4) {
        if ((uint8_t)sub_144efb370(v3->f0x9c_32) != 0) {
            return 0;
        }
    }
    if (0.0f >= as_f32((uint32_t)sub_14513f300())) {
        return 0;
    }
    v5 = sub_14079ce30();
    if ((int32_t)v5 >= *(int32_u *)&g_149e44810) {
        return 0;
    }
    if (v4) {
        return v2;
    }
    v6 = *(uint128_t *)&g_1491ad730;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0) {
        return v2;
    }
    local_58 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v7 = *(uint32_u *)&g_149e44814;
    v8 = v_fsub32x4(local_48, v6);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (!((float)(int32_t)(v7 * v7) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
        return v2;
    }
    return 0;
}

int32_t sub_14170e970(struct class_14651ad40 *a1)
{
    struct s_14170e970_32 *v1;
    uint32_t v2;
    struct s_14170e970_33 *v3;
    struct s_14170e970_34 *v4;
    struct class_146415300 *v5;
    struct s_14170e970_35 *v6;
    struct s_140904a20_0 *v7, *v11;
    struct s_140f20b70_1 *v8;
    uint8_t v9;
    void *v10;
    uint8_t local_b8[144];

    v1 = (struct s_14170e970_32 *)a1->f0x10_64;
    sub_14170eba0(a1);
    a1->f0x170_f32 = f32_fma((float)(int32_t)(uint32_t)v1->f0xf8_16, 9.155553e-6f, 0.85f);
    v2 = v1->f0x9c_32;
    v3 = (struct s_14170e970_33 *)sub_144f12500(v2);
    v4 = (struct s_14170e970_34 *)sub_144dd79f0(v2);
    if (v4 != NULL) {
        v5 = (struct class_146415300 *)sub_14170dab0(*(uint32_u *)(a1->f0x10_64 + 156), 0);
        if (v5 == NULL) {
            if (v3 != NULL) {
                v6 = (struct s_14170e970_35 *)v3->f0x7d0_64;
                if (v6 != NULL) {
                    if ((uint8_t)sub_1451565c0(v6->f0x1b0_32, v6->f0x1c8_32) != 0) {
                        v7 = (struct s_140904a20_0 *)v4->f0x11e8_64;
                        if (v7 != NULL) {
                            sub_140904a20(v7, ((struct s_1409027d0_1 *)(((char *)((void *)a1)) + 296)), 0);
                            v6 = (struct s_14170e970_35 *)v3->f0x7d0_64;
                        }
                        v8 = ((struct class_1461bf888 *)(((char *)((void *)v6)) + 368));
                        goto L_b14;
                    }
                }
            }
            v9 = a1->f0x2a9_8;
            sub_14170db80(local_b8, v1->f0x9c_32, ((struct s_14040bfb0_1 *)(((char *)((void *)a1)) + 296)), a1->f0x18c_32, 0, a1->f0x270_8, a1->f0x1ac_32, a1->f0x288_8, (v9 & 0x40) >> 6, v9 >> 7, a1->f0x1e0_32, a1->f0x1e4_32, (a1->f0x2aa_8 & 4) >> 2);
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 688)), ((struct class_1461bf888 *)(local_b8)));
            if ((uint8_t)sub_1451565c0(a1->f0x2f0_32, a1->f0x308_32) != 0) goto L_b5;
            return 1;
        }
        v10 = ((char *)((void *)a1)) + 296;
        ((struct class_146415300 *)(v5))->vf137(((struct s_14040bfb0_1 *)(v10)));
        v11 = (struct s_140904a20_0 *)v4->f0x11e8_64;
        if (v11 != NULL) {
            sub_140904a20(v11, ((struct s_1409027d0_1 *)(v10)), 0);
        }
        v8 = ((struct class_1461bf888 *)(((char *)((void *)v5)) + 312));
    L_b14:
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 688)), v8);
    }
L_b5:
    sub_1411b96e0(v1->f0x9c_32, 34, 1);
    a1->f0x2a8_8 = a1->f0x2a8_8 & 0xfd;
    a1->f0x2a9_8 = a1->f0x2a9_8 & 0xdf;
    a1->f0x24c_32 = a1->f0x24c_32 + 1;
    return 0;
}

void sub_14170eba0(struct class_14651ad40 *a1)
{
    struct s_14170eba0_32 *v1, *v3;
    uint8_t v2;
    uint128_t local_38;
    uint8_t local_28[24];

    if (a1->f0x288_8 != 1) {
        return;
    }
    if ((a1->f0x2a9_8 & 8) == 0) {
        return;
    }
    local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_38, local_28);
    v1 = (struct s_14170eba0_32 *)sub_1412fd750(local_28, 116);
    if (v1 == NULL) {
        v2 = a1->f0x2a9_8 | 2;
    } else {
        v3 = (struct s_14170eba0_32 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 116);
        if (v3 == NULL) {
            v2 = a1->f0x2a9_8 | 2;
        } else {
            v2 = ((a1->f0x2a9_8 & 0xfd) | (v3->f0x55_8 << 1)) ^ 2;
        }
    }
    a1->f0x2a9_8 = v2;
    if ((v2 & 2) != 0) {
        sub_1438b0200(a1); return;
    }
    return;
}
