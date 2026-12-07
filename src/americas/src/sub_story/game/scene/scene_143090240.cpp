#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143090240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_140b44540.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f27e0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/task/ai_142cf7170.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/scene/scene_143091cb0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/scene/scene_144123500.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_145d9aa60.h"

int32_t class_1463c0d40::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_143090540_1 *v3;

    if ((int32_t)a2 >= 0) {
        if (a2 > 8) {
            v1 = 1;
        L_b46:
            return v1;
        }
        v2 = a2;
        v3 = (struct s_143090540_1 *)this->f0x10_64;
        v4 = *(int32_u *)(g_146754e38 + (v2 << 2)) + (uint64_t)g_146754e38;
        switch (v2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
            L_b36:
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143090670(this, v3);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_143090540(this, v3, __noarg, v4);
        case 1:
            if (a3 == 2) {
                sub_143090ac0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_143090a70(this, v3);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1430909b0(this, v3);
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143090b80(this, v3);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143090af0(this, v3);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143091040(this, v3);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143090bf0(this, v3);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143091410(this, v3);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143091280(this, v3);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143091650(this, v3);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143091480(this, v3);
            return 0;
        case 6:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1430916c0(this, v3);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143090af0(this, v3);
            return 0;
        case 7:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_143091750(this, v3);
            return 0;
        case 8:
            if (a3 == 1) {
                v1 = 1;
                goto L_b46;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v1 = 0;
        goto L_b46;
    }
    v1 = 0;
    goto L_b36;
}

int32_t class_1463c0d40::vf28()
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = sub_144ef6280(*(uint32_u *)(this->f0x10_64 + 156)) + 31;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0x40;
    sub_144ecf9b0();
    return 0;
}

uint64_t class_1463c0d40::vf31()
{
    struct s_143090420_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_143090420_32 *)this->f0x10_64;
    v2 = this->f0x188_64;
    if (v2 != 0) {
        sub_1431b0830(((struct s_140b9dd00_0 *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v1->f0x9c_32))) + 48))), 0))), ((void *)(v2)), 0.5f);
    }
    v3 = sub_144ef6280(v1->f0x9c_32) + 31;
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xbf;
    return sub_1430904a0(this, v1->f0x9c_32);
}

int32_t class_1463c0d40::vf118(uint32_t a2, uint64_t a3)
{
    return this->vf27(a2, a3);
}

uint64_t sub_1430904a0(struct class_1463c0d40 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1452dfd90_0 *v2;

    v1 = sub_143090510(a2, ((char *)((void *)a1)) + 521, ((char *)((void *)a1)) + 522);
    if (a1->f0x210_64 == 0) {
        return v1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v2 = (struct s_1452dfd90_0 *)a1->f0x210_64;
    if (v2 != NULL) {
        sub_1452dfd90(v2, ((char *)((void *)a1)) + 528);
    }
    a1->f0x210_64 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)))));
}

uint64_t sub_143090510(uint32_t a1, void *a2, void *a3)
{
    struct s_143090510_32 *v1;

    v1 = (struct s_143090510_32 *)sub_144da6540(a1);
    if (v1 != NULL && v1->f0x10a0_64 != 0) {
        *(uint8_t *)a2 = 0;
        *(uint8_t *)a3 = 0;
        v1 = NULL;
    }
    return (uint64_t)v1;
}

int32_t sub_143090540(struct class_1463c0d40 *a1, struct s_143090540_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v4, v5, v6, v9;
    uint64_t v2;
    struct s_143090540_32 *v3;
    void *v7;
    struct s_143090540_33 *v8;
    uint8_t v10;

    v1 = *(uint32_u *)&g_146cad540;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            a4 = v5;
            v2 = 0;
        } else {
            v6 = v5 & 0x7fe0000;
            if (v6 != (v1 & 0xfffe0000)) {
                a4 = v6;
                v2 = 0;
            } else {
                v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
                a4 = v6;
            }
        }
    }
    if (v2 == (uint64_t)a2) {
        return 0;
    }
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 296)), 0x2010c8c3, 7, (a4 & 0xffffffffffffff00) | 1, 0xffff);
    if ((uint8_t)sub_144fb28c0(a2->f0x9c_32) == 0) {
        return 0;
    }
    if (sub_1453df200(a2->f0x30_8) == 0) {
        return 0;
    }
    v7 = (void *)VCALL(a2, 45)(a2, 1);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_143090540_33 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v7, 44)(v7))), 0xe7f7816e);
    if (v8 == NULL || v8->f0x12d_8 != 0) {
        v9 = 0;
    } else {
        v10 = *(uint8_t *)(sub_144e59150(a2->f0x9c_32) + 43);
        if ((((v10 & 2) >> 1) & v10) == 0) {
            if ((uint8_t)sub_144123500(((struct s_144123500_0 *)(v8)), a1->f0x1e0_32, a1->f0x1f8_32) != 0) {
                return 0;
            }
        }
        v9 = 1;
    }
    return v9;
}

void sub_143090670(struct class_1463c0d40 *a1, struct s_143090670_1 *a2)
{
    uint64_t v1, v9, v11, v12, v13, v33;
    uint8_t v2, v16;
    struct s_143090670_32 *v3;
    void *v4, *v20, *v25, *v28;
    uint32_t v5, v7, v8, v17, v19, v21, v23, v24, v27, v29, v30, v31, v34;
    struct s_143090670_33 *v6;
    struct s_145d9aa60_0 *v10;
    int32_t v14;
    int8_t v15;
    struct s_143090670_34 *v18;
    uint128_t v22, v26;
    struct s_143090670_35 *v32;
    uint32_t local_4c;
    uint8_t local_48[37];

    v1 = sub_144fb28c0(a2->f0x9c_32);
    v2 = 1;
    if ((uint8_t)v1 == 0) {
        v3 = NULL;
    } else if (sub_1453df200(a2->f0x30_8) == 0) {
        v3 = NULL;
    } else {
        v4 = (void *)VCALL(a2, 45)(a2, 1);
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_143090670_32 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v4, 44)(v4))), 0xe7f7816e);
            if (v3 != NULL) {
                if (sub_14546afb0(((struct s_1403222f0_0 *)(v3->f0xe8_64))) != 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8);
                }
                v2 = 0;
            }
        }
    }
    v5 = *(uint32_u *)&g_146cad540;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000) && v7 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a2) {
                v9 = 7;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
            }
        }
    }
    v10 = (struct s_145d9aa60_0 *)sub_1450bcca0(a2->f0x9c_32);
    if (v10 == NULL) {
        v11 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11);
    } else {
        if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x118_64))) == 0) {
            if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
                if (!(10.0f >= a1->f0xd4_f32)) {
                    v9 = 8;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
                }
            }
            return;
        }
        if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x128_64))) == 0) {
            if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
                if (!(10.0f >= a1->f0xd4_f32)) {
                    v9 = 8;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
                }
            }
            return;
        }
        v12 = *(uint64_u *)&g_146df5b88;
        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)&g_146df5b88 = v13;
        v14 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v13 & 0x7fff) * 9.1552734e-5f);
        a1->f0x218_8 = v14;
        if (v2 != 0) {
            v15 = v14;
        } else if (v3->f0x130_8 != 1) {
            v3->f0x12f_8 = v14;
            v3->f0x130_8 = 1;
            v15 = v14;
        } else {
            v16 = v3->f0x12f_8;
            a1->f0x218_8 = v16;
            v15 = v16;
        }
        local_4c = *(uint32_u *)(g_1463c11a0 + ((int64_t)v15 << 4));
        sub_140003c10(((struct s_140003c10_0 *)(a1->f0x118_64)), local_48);
        v17 = *(uint32_u *)local_48;
        if (v17 == 0) {
            if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
                if (!(10.0f >= a1->f0xd4_f32)) {
                    v9 = 8;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
                }
            }
            return;
        }
        v18 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v19 = v18->f0x20_32;
        if (v19 == 0) {
            if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
                if (!(10.0f >= a1->f0xd4_f32)) {
                    v9 = 8;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
                }
            }
            return;
        }
        v20 = (void *)v18->f0x28_64;
        v21 = v19 - 1;
        v22 = (uint8_t)v17 & 0x7f;
        v23 = v17 >> 7;
        for (;;) {
            v24 = v23 & v21;
            v25 = ((char *)(v20)) + (uint64_t)v24 * 272;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v27 != 0) {
                v28 = ((char *)(v25)) + 16;
                v29 = (uint16_t)v27;
                do {
                    v30 = ctz32(v29);
                    if (*(uint32_u *)(((char *)(v28)) + (v30 << 4)) != v17) goto continue_1430908cf;
                    v31 = (v24 << 4) | v30;
                    if (v31 != -1) {
                        v32 = (struct s_143090670_35 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v20)) + (uint64_t)(v31 >> 4) * 272 + ((v30 & 0xf) << 4) + 20)), &local_4c);
                        if (v32 != NULL) {
                            *(uint64_u *)local_48 = 0x3e8000003e800000;
                            *(uint64_u *)&local_48[8] = 0;
                            *(uint64_u *)&local_48[16] = 0x3f8000003f800000;
                            *(uint32_u *)&local_48[24] = 0x3f800000;
                            *(uint8_t *)&local_48[28] = 0;
                            *(uint32_u *)&local_48[32] = 0;
                            *(uint8_t *)&local_48[36] = 0;
                            sub_145d9aa60(v10, v32, ((struct s_140434eb0_2 *)(local_48)), 0, 1);
                            a1->f0x204_f32 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v32, 4))(v32)) * 0.9f;
                            v33 = 2;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v33);
                        }
                    }
                    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
                        if (!(10.0f >= a1->f0xd4_f32)) {
                            v9 = 8;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
                        }
                    }
                    return;
                continue_1430908cf:
                    v34 = (v29 - 1) & v29;
                    v29 = v34;
                } while (v29 != 0);
            }
            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
            v23 = v24 + 1;
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        if (!(10.0f >= a1->f0xd4_f32)) {
            v9 = 8;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
        }
    }
    return;
}

void sub_1430909b0(struct class_1463c0d40 *a1, struct s_143091a50_1 *a2)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_30[32];

    v1 = a1->f0x1c8_32 == 2 ? (uint32_t)0x9dec7e22 : 0x62a36418;
    sub_143091a50(a1, a2);
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x188_64)), v1);
    a1->f0x200_8 = a1->f0x200_8 & 0xfc;
    local_60 = (uint64_t)sub_143091cb0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_30)), a1, 0, &local_60, 8);
    *(ptr_u *)&local_30[24] = (void *)sub_1403b4dc0;
    v2 = *(uint128_u *)local_30;
    v3 = *(uint64_u *)&local_30[24];
    *(uint64_u *)&local_58[16] = *(uint64_u *)&local_30[16];
    *(uint64_u *)&local_58[24] = v3;
    *(uint128_u *)local_58 = v2;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x188_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 408)), 0x74fd8279, local_58, 1);
    return;
}

void sub_143090a70(struct class_1463c0d40 *a1, struct s_143091a50_1 *a2)
{
    if (a1->f0x204_f32 >= a1->f0xd4_f32) {
        sub_143091a50(a1, a2);
        if ((a1->f0x200_8 & 1) == 0) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8); return;
}

void sub_143090ac0(struct class_1463c0d40 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 408)));
    sub_144ecf9b0(); return;
}

void sub_143090af0(struct class_1463c0d40 *a1, struct s_143090af0_1 *a2)
{
    struct s_1452dfd90_0 *v1;

    sub_143090510(a2->f0x9c_32, ((char *)((void *)a1)) + 521, ((char *)((void *)a1)) + 522);
    if (a1->f0x210_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x210_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 528);
        }
        a1->f0x210_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (a1->f0x20a_8 == 1) {
        sub_143091970(a2, 0);
    }
    a1->f0x208_8 = 1;
    return;
}

void sub_143090b80(struct class_1463c0d40 *a1, struct s_143090b80_1 *a2)
{
    uint32_t v1, v3;
    struct s_143090b80_32 *v2;

    v1 = a2->f0x9c_32;
    v2 = (struct s_143090b80_32 *)sub_1450bcca0(v1);
    if (v2 == NULL) {
        v3 = v1;
        sub_1430904a0(a1, v3); return;
    }
    if (v2->f0xec_32 != 0) {
        if (a1->f0x204_f32 >= a1->f0xd4_f32) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    v3 = a2->f0x9c_32;
    sub_1430904a0(a1, v3); return;
}

void sub_143090bf0(struct class_1463c0d40 *a1, struct s_143090bf0_1 *a2)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v22, v29, v30, v32, v34, v36, v38, v40, v41, v44,
        v46, v47, v48, v50;
    struct s_143090bf0_33 *v2;
    void *v4, *v9, *v12, *v24, *v25, *v31, *v37, *v42, *v45;
    uint128_t v6, v10, v39, v43;
    struct s_143090bf0_35 *v16;
    uint64_t v17, v18, v19, v20, v23, v26, v27, v28;
    bool v21;
    struct s_145d9aa60_0 *v33;
    struct s_143090bf0_36 *v35;
    struct s_143090bf0_37 *v49;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[37];

    sub_140003c10(((struct s_140003c10_0 *)(a1->f0x128_64)), local_98);
    v1 = *(uint32_u *)local_98;
    if (v1 != 0) {
        v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v3 = v2->f0x20_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x28_64;
            v5 = v3 - 1;
            v6 = (uint8_t)v1 & 0x7f;
            v7 = v1 >> 7;
            for (;;) {
                v8 = v7 & v5;
                v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_143090ca6;
                        v15 = (v8 << 4) | v14;
                        if (v15 == -1) goto break_b20;
                        *(uint32_u *)local_98 = 0xcd0287c;
                        if (sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20)), local_98) == 0) goto break_b20;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v17 = v16->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v17 == 0x1fffe) break;
                            v18 = (uint64_t)(uint32_t)v17 << 2;
                            v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
                            v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
                            v21 = v17 == v20;
                            if (v17 == v20) {
                                v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
                                v23 = v16->f0x28_64 + v18;
                                *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
                                v24 = (void *)v16->f0x0_64;
                                if (v24 == NULL) break;
                                v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
                                if (v16->f0x18_64 != 0) {
                                    sub_14004c030(v16, v25);
                                }
                                v26 = *(uint64_u *)&g_14a02dc00;
                                v27 = *(uint64_u *)&g_14a02dbe8;
                                v28 = *(uint64_u *)&g_14a02dbf0;
                                v29 = *(uint32_u *)&g_1499fc8e0;
                                v30 = *(uint32_u *)&g_1499fc8dc;
                                local_b8 = 9;
                                local_a8 = v27;
                                local_a0 = v26;
                                local_b0 = v28;
                                sub_140003c10(((struct s_140003c10_0 *)(a1->f0x128_64)), &local_bc);
                                ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v25))->ctor_2(local_bc, 0xcd0287c, 0x2992a656, v30, v29, ((uint64_t)(&local_b8)), 0, ((uint64_t)(&local_b0)), 0xbf800000, 0, ((uint64_t)(&local_a8)), ((uint64_t)(&local_a0)), 0, 0, 0, 0, 0);
                                v31 = ((char *)(v25)) + 197;
                                *(uint8_t *)v31 = *(uint8_t *)v31 | 8;
                                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v25)), 0);
                                goto break_b20;
                            }
                            v17 = v21 ? v17 : v20;
                        }
                        __trap("bp");
                    continue_143090ca6:
                        v32 = (v13 - 1) & v13;
                        v13 = v32;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                v7 = v8 + 1;
            }
        }
    }
break_b20:
    v33 = (struct s_145d9aa60_0 *)sub_1450bcca0(a2->f0x9c_32);
    if (v33 == NULL) {
        return;
    }
    local_c0 = *(uint32_u *)(g_1463c11a4 + ((int64_t)(int8_t)a1->f0x218_8 << 4));
    sub_140003c10(((struct s_140003c10_0 *)(a1->f0x118_64)), local_98);
    v34 = *(uint32_u *)local_98;
    if (v34 == 0) {
        return;
    }
    v35 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v36 = v35->f0x20_32;
    if (v36 == 0) {
        return;
    }
    v37 = (void *)v35->f0x28_64;
    v38 = v36 - 1;
    v39 = (uint8_t)v34 & 0x7f;
    v40 = v34 >> 7;
    for (;;) {
        v41 = v40 & v38;
        v42 = ((char *)(v37)) + (uint64_t)v41 * 272;
        v43 = *(uint128_t *)v42;
        v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v44 != 0) {
            v45 = ((char *)(v42)) + 16;
            v46 = (uint16_t)v44;
            do {
                v47 = ctz32(v46);
                if (*(uint32_u *)(((char *)(v45)) + (v47 << 4)) != v34) goto continue_143090f48;
                v48 = (v41 << 4) | v47;
                if (v48 == -1) {
                    return;
                }
                v49 = (struct s_143090bf0_37 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v37)) + (uint64_t)(v48 >> 4) * 272 + ((v47 & 0xf) << 4) + 20)), &local_c0);
                if (v49 != NULL) {
                    *(uint64_u *)local_98 = 0x3e8000003e800000;
                    *(uint64_u *)&local_98[8] = 0;
                    *(uint64_u *)&local_98[16] = 0x3f8000003f800000;
                    *(uint32_u *)&local_98[24] = 0x3f800000;
                    *(uint8_t *)&local_98[28] = 0;
                    *(uint32_u *)&local_98[32] = 0;
                    *(uint8_t *)&local_98[36] = *(uint8_t *)&local_98[36] & 0xfc;
                    sub_145d9aa60(v33, v49, ((struct s_140434eb0_2 *)(local_98)), 0, 1);
                    a1->f0x204_f32 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v49, 4))(v49)) * 0.9f;
                }
                return;
            continue_143090f48:
                v50 = (v46 - 1) & v46;
                v46 = v50;
            } while (v46 != 0);
        }
        if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) break;
        v40 = v41 + 1;
    }
    return;
}

void sub_143091040(struct class_1463c0d40 *a1, struct s_143091040_1 *a2)
{
    void *v1, *v9, *v14, *v17;
    struct s_143091040_32 *v2;
    uint32_t v3, v5, v6, v8, v10, v12, v13, v16, v18, v19, v20, v23;
    struct s_143091040_33 *v4;
    struct s_143091040_34 *v7;
    uint128_t v11, v15, v22;
    struct s_143091040_35 *v21;
    uint32_t local_4c;
    uint8_t local_48[37];

    v1 = (void *)sub_144dd30b0(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    } else {
        v2 = (struct s_143091040_32 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0xe7f7816e);
        if (v2 == NULL) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
        } else if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)v2)) + 264))) == 0) {
            if (sub_14546afb0(((struct s_1403222f0_0 *)(v2->f0xf8_64))) == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
            }
        }
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_143091040_33 *)sub_1450bcca0(v3);
    if (v4 == NULL) {
        v5 = v3;
        sub_1430904a0(a1, v5); return;
    }
    if (v4->f0xec_32 != 0) {
        if (a1->f0x204_f32 >= a1->f0xd4_f32) {
            return;
        }
    }
    local_4c = *(uint32_u *)(g_1463c11a4 + ((int64_t)(int8_t)a1->f0x218_8 << 4));
    sub_140003c10(((struct s_140003c10_0 *)(a1->f0x118_64)), local_48);
    v6 = *(uint32_u *)local_48;
    if (v6 == 0) {
        v5 = a2->f0x9c_32;
        sub_1430904a0(a1, v5); return;
    }
    v7 = ((struct s_140202200_1 *)(*(ptr_u *)&g_14ab73ae8));
    v8 = v7->f0x20_32;
    if (v8 == 0) {
        v5 = a2->f0x9c_32;
        sub_1430904a0(a1, v5); return;
    }
    v9 = (void *)v7->f0x28_64;
    v10 = v8 - 1;
    v11 = (uint8_t)v6 & 0x7f;
    v12 = v6 >> 7;
    for (;;) {
        v13 = v12 & v10;
        v14 = ((char *)(v9)) + (uint64_t)v13 * 272;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = ((char *)(v14)) + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(((char *)(v17)) + (v19 << 4)) != v6) goto continue_14309118c;
                v20 = (v13 << 4) | v19;
                if (v20 == -1) {
                    v5 = a2->f0x9c_32;
                    sub_1430904a0(a1, v5); return;
                }
                v21 = (struct s_143091040_35 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v9)) + (uint64_t)(v20 >> 4) * 272 + ((v19 & 0xf) << 4) + 20)), &local_4c);
                if (v21 != NULL) {
                    *(uint64_u *)local_48 = 0x3e8000003e800000;
                    *(uint64_u *)&local_48[8] = 0;
                    *(uint64_u *)&local_48[16] = 0x3f8000003f800000;
                    *(uint32_u *)&local_48[24] = 0x3f800000;
                    *(uint8_t *)&local_48[28] = 0;
                    *(uint32_u *)&local_48[32] = 0;
                    *(uint8_t *)&local_48[36] = 0;
                    sub_145d9aa60(v4, v21, ((struct s_140434eb0_2 *)(local_48)), 0, 1);
                    v22 = VCALL(v21, 4)(v21);
                    a1->f0x204_f32 = f32_fma(as_f32((uint32_t)v22), 0.9f, a1->f0xd4_f32);
                }
                v5 = a2->f0x9c_32;
                sub_1430904a0(a1, v5); return;
            continue_14309118c:
                v23 = (v18 - 1) & v18;
                v18 = v23;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    v5 = a2->f0x9c_32;
    sub_1430904a0(a1, v5); return;
}

void sub_143091280(struct class_1463c0d40 *a1, struct s_143091280_1 *a2)
{
    struct s_145d9aa60_0 *v1;
    uint32_t v2, v4, v6, v8, v9, v12, v14, v15, v16, v18;
    struct s_143091280_32 *v3;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    struct s_143091280_33 *v17;
    uint32_t local_4c;
    uint8_t local_48[37];

    a1->f0x200_8 = a1->f0x200_8 | 2;
    v1 = (struct s_145d9aa60_0 *)sub_1450bcca0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    local_4c = *(uint32_u *)(g_1463c11a8 + ((int64_t)(int8_t)a1->f0x218_8 << 4));
    sub_140003c10(((struct s_140003c10_0 *)(a1->f0x118_64)), local_48);
    v2 = *(uint32_u *)local_48;
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v4 = v3->f0x20_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x28_64;
    v6 = v4 - 1;
    v7 = (uint8_t)v2 & 0x7f;
    v8 = v2 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v2) goto continue_14309134b;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = (struct s_143091280_33 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 20)), &local_4c);
                if (v17 != NULL) {
                    *(uint64_u *)local_48 = 0x3e8000003e800000;
                    *(uint64_u *)&local_48[8] = 0;
                    *(uint64_u *)&local_48[16] = 0x3f8000003f800000;
                    *(uint32_u *)&local_48[24] = 0x3f800000;
                    *(uint8_t *)&local_48[28] = 0;
                    *(uint32_u *)&local_48[32] = 0;
                    *(uint8_t *)&local_48[36] = 0;
                    sub_145d9aa60(v1, v17, ((struct s_140434eb0_2 *)(local_48)), 0, 1);
                    a1->f0x204_f32 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v17, 4))(v17)) * 0.9f;
                }
                return;
            continue_14309134b:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

void sub_143091410(struct class_1463c0d40 *a1, struct s_143091410_1 *a2)
{
    uint32_t v1, v3;
    struct s_143091410_32 *v2;

    v1 = a2->f0x9c_32;
    v2 = (struct s_143091410_32 *)sub_1450bcca0(v1);
    if (v2 == NULL) {
        v3 = v1;
        sub_1430904a0(a1, v3); return;
    }
    if (v2->f0xec_32 != 0) {
        if (a1->f0x204_f32 >= a1->f0xd4_f32) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
    v3 = a2->f0x9c_32;
    sub_1430904a0(a1, v3); return;
}

void sub_143091480(struct class_1463c0d40 *a1, struct s_143091480_1 *a2)
{
    struct s_145d9aa60_0 *v1;
    uint32_t v2, v4, v6, v8, v9, v12, v14, v15, v16, v19;
    struct s_143091480_32 *v3;
    void *v5, *v10, *v13;
    uint128_t v7, v11, v18;
    struct s_143091480_33 *v17;
    uint32_t local_4c;
    uint8_t local_48[37];

    v1 = (struct s_145d9aa60_0 *)sub_1450bcca0(a2->f0x9c_32);
    if (v1 == NULL) {
        if (a1->f0x209_8 != 1 || a1->f0x20a_8 != 0) {
            return;
        }
        sub_142d4cc60(a2->f0x9c_32, ((struct s_1400016d0_33 *)(a1->f0x210_64))); return;
    }
    local_4c = *(uint32_u *)(g_1463c11ac + ((int64_t)(int8_t)a1->f0x218_8 << 4));
    sub_140003c10(((struct s_140003c10_0 *)(a1->f0x118_64)), local_48);
    v2 = *(uint32_u *)local_48;
    if (v2 == 0) {
        if (a1->f0x209_8 != 1 || a1->f0x20a_8 != 0) {
            return;
        }
        sub_142d4cc60(a2->f0x9c_32, ((struct s_1400016d0_33 *)(a1->f0x210_64))); return;
    }
    v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v4 = v3->f0x20_32;
    if (v4 == 0) {
        if (a1->f0x209_8 != 1 || a1->f0x20a_8 != 0) {
            return;
        }
        sub_142d4cc60(a2->f0x9c_32, ((struct s_1400016d0_33 *)(a1->f0x210_64))); return;
    }
    v5 = (void *)v3->f0x28_64;
    v6 = v4 - 1;
    v7 = (uint8_t)v2 & 0x7f;
    v8 = v2 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v2) goto continue_14309154b;
                v16 = (v9 << 4) | v15;
                if (v16 != -1) {
                    v17 = (struct s_143091480_33 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 20)), &local_4c);
                    if (v17 != NULL) {
                        *(uint64_u *)local_48 = 0x3e8000003e800000;
                        *(uint64_u *)&local_48[8] = 0;
                        *(uint64_u *)&local_48[16] = 0x3f8000003f800000;
                        *(uint32_u *)&local_48[24] = 0x3f800000;
                        *(uint8_t *)&local_48[28] = 0;
                        *(uint32_u *)&local_48[32] = 0;
                        *(uint8_t *)&local_48[36] = 0;
                        sub_145d9aa60(v1, v17, ((struct s_140434eb0_2 *)(local_48)), 0, 1);
                        VCALL(v17, 4)(v17,   &v18);
                        a1->f0x204_f32 = as_f32((uint32_t)v18) * 0.9f;
                    }
                }
                if (a1->f0x209_8 != 1 || a1->f0x20a_8 != 0) {
                    return;
                }
                sub_142d4cc60(a2->f0x9c_32, ((struct s_1400016d0_33 *)(a1->f0x210_64))); return;
            continue_14309154b:
                v19 = (v14 - 1) & v14;
                v14 = v19;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    if (a1->f0x209_8 != 1 || a1->f0x20a_8 != 0) {
        return;
    }
    sub_142d4cc60(a2->f0x9c_32, ((struct s_1400016d0_33 *)(a1->f0x210_64))); return;
}

void sub_143091650(struct class_1463c0d40 *a1, struct s_143091650_1 *a2)
{
    uint32_t v1, v3;
    struct s_143091650_32 *v2;

    v1 = a2->f0x9c_32;
    v2 = (struct s_143091650_32 *)sub_1450bcca0(v1);
    if (v2 == NULL) {
        v3 = v1;
        sub_1430904a0(a1, v3); return;
    }
    if (v2->f0xec_32 != 0) {
        if (a1->f0x204_f32 >= a1->f0xd4_f32) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8);
    v3 = a2->f0x9c_32;
    sub_1430904a0(a1, v3); return;
}

void sub_1430916c0(struct class_1463c0d40 *a1, struct s_1430916c0_1 *a2)
{
    void *v1;
    struct s_1430916c0_32 *v2;

    v1 = (void *)sub_144dd30b0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1430916c0_32 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0xe7f7816e);
        if (v2 != NULL) {
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)v2)) + 264))) != 0) {
                sub_1430904a0(a1, a2->f0x9c_32); return;
            }
            if (sub_14546afb0(((struct s_1403222f0_0 *)(v2->f0xf8_64))) != 0) {
                sub_1430904a0(a1, a2->f0x9c_32); return;
            }
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8);
    sub_1430904a0(a1, a2->f0x9c_32); return;
}

void sub_143091750(struct class_1463c0d40 *a1, struct s_143091750_1 *a2)
{
    uint32_t v1, v4, v5, v11, v12;
    uint64_t v2;
    struct s_143091750_32 *v3;
    struct s_143091750_33 *v6;
    void *v7;
    uint8_t v8;
    struct s_1407e3090_0 *v9;
    struct s_143091750_34 *v10;
    uint8_t local_3c[12];
    uint8_t local_30[32];

    v1 = *(uint32_u *)&g_146cad540;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    if (v2 != (uint64_t)a2) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8); return;
    }
    if (a2 != NULL) {
        v6 = (struct s_143091750_33 *)sub_144dd30d0(a2->f0x9c_32);
        if (v6 != NULL) {
            v7 = (void *)(v6->f0x8_64 & 0xfffffffffffffff0);
            v8 = *(uint8_t *)(((char *)(v7)) + 48);
            v9 = (struct s_1407e3090_0 *)sub_1453df200(v8);
            if (v9 != NULL) {
                v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
                v11 = (uint32_t)(((uint64_t)v7 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                *(ptr_u *)local_30 = local_3c;
                *(ptr_u *)&local_30[8] = (void *)sub_143091890;
                *(uint32_u *)&local_3c[4] = (((uint32_t)v8 & 0x1f) << 17) | v11 | ((v12 << 5) & 0xffc00000);
                *(ptr_u *)&local_30[16] = (void *)sub_140ac0700;
                *(uint32_u *)&local_3c[8] = 0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1407e3090(v9, ((struct s_1400016d0_33 *)(v7)), 0xe7f7816e, local_30);
            }
        }
    }
    return;
}

uint64_t sub_143091890(struct s_143091890_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v8, v9;
    struct s_143091890_32 *v3;
    void *v10, *v11;
    uint8_t v12;
    struct s_1404cc440_0 *v13;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return v4;
    }
    v6 = v3->f0x30_32;
    v7 = v5 & v6;
    if (v7 != v6) {
        return v6;
    }
    v8 = v3->f0x0_64;
    if (v8 == 0) {
        return v8;
    }
    v9 = (uint32_t)v2 * v3->f0x8_32;
    v10 = (void *)(v8 + v9);
    v11 = *(ptr_u *)v10;
    v12 = a1->f0x8_32;
    if ((v12 & 6) == 0) {
        v8 = VTCALL(v11, 45)(v10, 1, v11, v7);
    } else {
        v8 = VTCALL(v11, 44)(v10, v9, v11, v7);
    }
    if (v8 == 0) {
        return v8;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v8, 44)(v8);
    if ((v12 & 2) != 0) {
        v8 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(v13)), 0xe7f7816e)));
    } else {
        v8 = ((uint64_t)(sub_1452cd000(v13, 0xe7f7816e)));
    }
    if (v8 != 0) {
        *(uint8_t *)(v8 + 289) = 1;
    }
    return v8;
}

void sub_143091970(struct s_143091970_0 *a1, struct s_145224ba0_1 *a2)
{
    uint64_t v1;
    int32_t v2;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    v1 = ((uint64_t)(sub_144f99170(a1->f0x9c_32)));
    if (((a2 == NULL) | (v1 == 0)) == 0) {
        v2 = f32_to_i32_trunc(*(float_u *)&g_1499fc8e8 * 1000.0f);
        sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
        *(uint32_u *)&local_428[144] = 0x93be90cb;
        sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), a2, 0);
        sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 42, (uint32_t)v2, ((uint64_t)(local_428)), 1, 1);
        sub_1452a2530(a1, ((void *)(v1 + 6324)), ((struct s_1401013c0_1 *)(local_288)), 1);
        sub_1452a2430(local_100);
        sub_1452a2430(local_2a0);
    }
    return;
}

void sub_143091a50(struct class_1463c0d40 *a1, struct s_143091a50_1 *a2)
{
    uint32_t v1, v7, v9, v11, v12, v15, v17, v18, v19, v20;
    struct s_1453de340_3 *v2;
    struct s_144e4e3b0_3 *v3;
    struct s_1403854c0_0 *v4;
    uint8_t v5;
    struct s_143091a50_32 *v6;
    void *v8, *v13, *v16;
    uint128_t v10, v14, v22;
    struct s_143091a50_33 *v21;
    struct s_144e4e3b0_3 *v23;
    struct s_144e4e3b0_3 *v24;
    struct s_144e4e3b0_3 *v25;
    uint32_t local_54;
    uint8_t local_50[8];

    v1 = a1->f0x1b0_32;
    local_54 = v1;
    if (v1 == 0) {
        v2 = (struct s_1453de340_3 *)sub_1402a23d0(a1->f0x1b4_32, 0x6f0783f5);
        v3 = NULL;
        v4 = NULL;
        v5 = 1;
    } else {
        v6 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v7 = v6->f0x20_32;
        if (v7 == 0) {
            v2 = (struct s_1453de340_3 *)sub_1402a23d0(a1->f0x1b4_32, 0x6f0783f5);
            v3 = NULL;
            v4 = NULL;
            v5 = 1;
        } else {
            v8 = (void *)v6->f0x28_64;
            v9 = v7 - 1;
            v10 = (uint8_t)v1 & 0x7f;
            v11 = v1 >> 7;
            for (;;) {
                v12 = v11 & v9;
                v13 = ((char *)(v8)) + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v16)) + (v18 << 4)) != v1) goto continue_143091ae6;
                        v19 = (v12 << 4) | v18;
                        if (v19 == -1) {
                            v2 = (struct s_1453de340_3 *)sub_1402a23d0(a1->f0x1b4_32, 0x6f0783f5);
                            v3 = NULL;
                            v4 = NULL;
                            v5 = 1;
                            goto L_b12;
                        }
                        v4 = ((struct s_140018d40_32 *)(((char *)(v8)) + (uint64_t)(v19 >> 4) * 272 + ((v18 & 0xf) << 4) + 20));
                        v2 = (struct s_1453de340_3 *)sub_1402a23d0(a1->f0x1b4_32, 0x6f0783f5);
                        v3 = (struct s_144e4e3b0_3 *)sub_1403854c0(v4, ((char *)((void *)a1)) + 440);
                        v5 = 0;
                        goto L_b12;
                    continue_143091ae6:
                        v20 = (v17 - 1) & v17;
                        v17 = v20;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            v2 = (struct s_1453de340_3 *)sub_1402a23d0(a1->f0x1b4_32, 0x6f0783f5);
            v3 = NULL;
            v4 = NULL;
            v5 = 1;
        }
    }
L_b12:
    if (a1->f0x1c8_32 != 1) {
        v21 = (struct s_143091a50_33 *)sub_144d9f7c0(a2->f0x9c_32);
        sub_141083180(v21->f0x8_64, ((struct s_140008a30_3 *)(local_50)), ((struct s_140341340_1 *)(((char *)((void *)v21)) + 5264)), v21->f0x1318_32);
        v22 = (uint128_t)as_u32(*(float_u *)&local_50[4] * 0.33333334f);
        if (v5 == 0) {
            v23 = (struct s_144e4e3b0_3 *)sub_1403854c0(v4, ((char *)((void *)a1)) + 444);
            v24 = (struct s_144e4e3b0_3 *)sub_1403854c0(v4, ((char *)((void *)a1)) + 448);
            v25 = (struct s_144e4e3b0_3 *)sub_1403854c0(v4, ((char *)((void *)a1)) + 452);
        } else {
            v23 = NULL;
            v25 = NULL;
            v24 = NULL;
        }
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x188_64)), 0xc5b810a7, v3);
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x188_64)), 0xd0acf45, v23);
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x188_64)), 0x4e76b5f8, v24);
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x188_64)), 0xa5e25958, v25);
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x188_64)), 0x40c6fe54, v22);
    } else {
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x188_64)), 0xfa8d6f2c, v3);
    }
    sub_140210b40(((struct class_14633aab0 *)(a1->f0x188_64)), &local_54, ((void *)(&g_1466d6148)));
    sub_140a0d870(((struct class_14633aab0 *)(a1->f0x188_64)), 0x8151673c, v2); return;
}
