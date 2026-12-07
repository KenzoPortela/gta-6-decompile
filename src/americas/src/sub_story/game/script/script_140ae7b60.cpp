#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140ae7b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/peds/peds_140239ef0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/system/system_140325e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/physics/physics_1407a0760.h"
#include "americas/src/sub_story/game/audio/audio_14087a570.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/script/script_140ae8780.h"
#include "americas/src/sub_story/game/system/system_140ca2ef0.h"
#include "americas/src/sub_story/game/physics/physics_140fb0a10.h"
#include "americas/src/sub_story/game/network/network_1420a4b20.h"
#include "americas/src/sub_story/game/animation/animation_1435f41e0.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/scene/scene_143cf2640.h"
#include "americas/src/sub_story/game/physics/physics_144435b00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4fe0.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/system/system_145103ef0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/physics/physics_1453c71d0.h"
#include "americas/src/sub_story/game/peds/peds_14546b950.h"
#include "americas/src/sub_story/game/physics/physics_1455cea40.h"

uint64_t class_146535930::vf108(void *a2)
{
    uint32_t v1, v4;
    struct s_140ae7b60_32 *v2;
    uint64_t v3;

    ((struct class_146208640 *)((struct class_146208640 *)this))->vf108(a2);
    v1 = (uint32_t)this->f0x155_8 - 3;
    if (v1 < 2) {
        return v1;
    }
    if ((this->f0x154_8 & 1) == 0) {
        return v1;
    }
    v2 = (struct s_140ae7b60_32 *)this->f0x48_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = sub_1450bb780(v2->f0x9c_32);
    if (v3 != 0) {
        v3 = VCALL(v3, 54)(v3, this, a2);
    }
    if (v2->f0x30_8 != 4) {
        return v3;
    }
    v4 = v2->f0x9c_32;
    v3 = ((uint64_t)(sub_1450449c0(v4)));
    if (v3 == 0 || (*(uint8_t *)(v3 + 16) & 1) == 0) {
        v3 = ((uint64_t)(sub_144e34260(v4)));
        if (v3 != 0) {
            return sub_140ae7c00(((struct s_140ae7c00_0 *)(v3)));
        }
    }
    return v3;
}

uint64_t sub_140ae7c00(struct s_140ae7c00_0 *a1)
{
    a1->f0x65_8 = a1->f0x65_8 & 0xf7;
    return sub_140ae8010(((void *)(a1->f0x8_64 & 0xfffffffffffffff0)));
}

void class_146528920::vf54(uint64_t a2, void *a3)
{
    ((struct class_146535450 *)((struct class_146535450 *)this))->vf54(((void *)(a2)), a3);
    this->f0x305_8 = this->f0x305_8 & 0x7f;
    return;
}

void class_146208640::vf108(void *a2)
{
    struct s_145022920_0 *v1;

    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->vf108();
    if ((this->f0x1b8_8 & 2) == 0 && *(uint8_t *)a2 != 7) {
        this->vf96();
    }
    v1 = (struct s_145022920_0 *)this->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    sub_145022920(v1, 1); return;
}

int8_t class_14651ccc0::vf108()
{
    struct s_1407a0760_0 *v1;
    uint64_t v2;
    uint8_t v3;

    this->f0x1c_8 = this->f0x1c_8 & 0xfe;
    this->f0x18_8 = this->f0x18_8 | 2;
    sub_14546b950(((struct s_140ae7ce0_0 *)(this)), 1, 1);
    v1 = (struct s_1407a0760_0 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = sub_1407a0760(v1, ((struct s_14002cd70_0 *)(this)));
        v3 = (uint8_t)v2 << 2;
    } else {
        v3 = 0;
    }
    this->f0x1c_8 = (this->f0x1c_8 & 0xfb) | v3;
    return v3;
}

void sub_140ae7ce0(struct s_140ae7ce0_0 *a1, uint8_t a2)
{
    void *v1, *v4, *v9, *v17, *v18;
    uint16_t v2, v3, v8, v15;
    uint32_t v5, v6, v12, v13, v19, v20, v23, v25, v27, v35;
    bool v7, v14, v21, v24, v29, v33;
    struct s_140ae7ce0_35 *v10;
    struct s_144435b00_0 *v11;
    uint64_t v16, v22, v36, v38;
    int64_t v26, v28, v30, v31, v32;
    struct s_140ae7ce0_34 *v34;
    struct s_140ae7ce0_33 *v37;
    uint8_t local_65;
    uint32_t local_64;
    uint8_t local_60[32];

    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4828) = 1;
    if ((uint8_t)sub_1455cea40(a1->f0xd0_16, a1->f0xd6_16) == 0) {
        return;
    }
    local_65 = a2;
    if (a2 == 0) {
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14a95dee8)));
    } else {
        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95dee8)));
    }
    v1 = (void *)(*(uint64_u *)&g_14abbf348 + 0x14180);
    sub_144ff4fe0(a1, ((struct s_140cac2c0_32 *)(local_60)));
    v2 = *(uint16_u *)*(uint64_u *)&local_60[16];
    v3 = *(uint16_u *)*(uint64_u *)&local_60[8];
    if ((v3 | v2) != 0) {
        v4 = *(ptr_u *)local_60;
        if (local_65 == 0) {
            v5 = v3;
            v6 = v2;
            do {
                v7 = (uint16_t)v5 == 0;
                v8 = v7 ? v6 : v5;
                if (v7) {
                    v5 = 0;
                    v6 = *(uint16_u *)(((char *)(v4)) + ((uint32_t)((uint64_t)(uint16_t)v6 * 9) << 4) + 86);
                } else {
                    v5 = *(uint16_u *)(((char *)(v4)) + ((uint32_t)((uint64_t)(uint16_t)v5 * 9) << 4) + 82);
                }
                v9 = ((char *)(v4)) + ((uint32_t)((uint64_t)v8 * 9) << 4);
                if (*(uint8_t *)&g_14a95dea8 != 1) goto continue_140ae7f5c;
                v10 = ((struct s_140ae7ce0_35 *)(*(ptr_u *)&g_14a95dee0));
                if (v10->f0x20c36_8 != 1) goto continue_140ae7f5c;
                v11 = ((struct s_140001140_32 *)(*(ptr_u *)(v10->f0x20ec8_64 + 0xc0f8)));
                if (v11 != NULL) {
                    sub_144435b00(v11, *(uint32_u *)v9, *(uint32_u *)(((char *)(v9)) + 4));
                }
            continue_140ae7f5c:
                sub_140325e30(((struct s_1451e4b90_0 *)(v1)), ((struct s_1402feac0_0 *)(v9)));
            } while (((uint16_t)v5 | (uint16_t)v6) != 0);
        } else {
            *(ptr_u *)&local_60[24] = v4;
            v12 = v3;
            v13 = v2;
            do {
                v14 = (uint16_t)v12 == 0;
                v15 = v14 ? v13 : v12;
                if (v14) {
                    local_64 = *(uint16_u *)(((char *)(v4)) + ((uint32_t)((uint64_t)(uint16_t)v13 * 9) << 4) + 86);
                    v12 = 0;
                } else {
                    local_64 = v13;
                    v12 = *(uint16_u *)(((char *)(v4)) + ((uint32_t)((uint64_t)(uint16_t)v12 * 9) << 4) + 82);
                }
                v16 = ((uint32_t)((uint64_t)v15 * 9) << 4) + (uint64_t)v4;
                v17 = (void *)(v16 + 48);
                v18 = (void *)(v16 + 64);
                v19 = *(uint32_u *)v17;
                for (;;) {
                    if ((v19 & 0x10000ff) == 0) {
                        v20 = atomic_cas32((uint64_t)v17, v19, v19 | 0x1000000);
                        v21 = v19 == v20;
                        if (v19 == v20) break;
                        v19 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                    } else {
                        v22 = v19;
                        v23 = atomic_cas32((uint64_t)v17, v19, v19 + 0x10000);
                        v24 = v19 == v23;
                        if (v19 != v23) {
                            v19 = v24 ? v22 : (uint64_t)v23;
                            continue;
                        }
                        v25 = ((uint32_t)*(uint64_u *)v18 >> 7) & 0xffffff;
                        if (v25 != 0) {
                            v26 = *(uint64_u *)v18;
                            v27 = v25;
                            for (;;) {
                                if (v26 < 4294967296) {
                                    pause();
                                    v26 = *(uint64_u *)v18;
                                } else {
                                    v28 = atomic_cas64((uint64_t)v18, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                                    v29 = v26 == v28;
                                    v30 = v29 ? v26 : v28;
                                    if (v26 == v30) goto L_b27;
                                    v26 = v30;
                                }
                                if (v27 == 1) break;
                                v27 = v27 - 1;
                            }
                        }
                        v31 = *(uint64_u *)v18;
                        do {
                            *(uint64_u *)local_60 = v31;
                            for (; v31 <= 4294967295; v31 = *(uint64_u *)local_60) {
                                if ((uint8_t)sub_140006180(v18, 1, local_60) != 0) goto L_b27;
                            }
                            v32 = atomic_cas64((uint64_t)v18, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                            v33 = v31 == v32;
                            v31 = v33 ? v31 : v32;
                        } while (*(uint64_u *)local_60 != (uint64_t)v31);
                    L_b27:
                        v19 = v22;
                    }
                }
                v34 = ((struct s_1401936f0_33 *)(*(ptr_u *)(v16 + 8)));
                while (v34 != NULL) {
                    sub_1453c71d0(v34);
                    v34 = (struct s_140ae7ce0_34 *)v34->f0x20_64;
                }
                sub_140465670(((struct s_14002cd70_36 *)(v17)));
                *(uint8_t *)(v16 + 95) = 1;
                *(uint8_t *)(v16 + 96) = 1;
                v35 = local_64;
                v13 = v35;
                v4 = *(ptr_u *)&local_60[24];
            } while (((uint16_t)v12 | (uint16_t)v13) != 0);
        }
    }
    if (local_65 == 0) {
        sub_140fb0a10(); return;
    }
    v36 = *(uint64_u *)&g_14a95df00;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v37 = ((struct s_140ae7ce0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v37->f0x1440_8 = 1;
        v38 = sub_1400063f0();
        v37->f0x1438_64 = v38;
    } else {
        v38 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v38 != v36) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95dee8))); return;
    }
    return;
}

uint64_t sub_140ae8010(void *a1)
{
    uint32_t v1, v5, v7;
    uint64_t v2, v4;
    void *v3;
    struct s_140ae8010_32 *v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149251430)));
    v1 = *(uint32_u *)&g_149251414;
    if (v1 == *(uint32_u *)&g_149251410) {
        sub_140ae8780(((struct s_140003fc0_0 *)(&g_149251410)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_149251414;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_149251418;
    v4 = (uint32_t)v2;
    *(uint32_u *)&g_149251414 = v2 + 1;
    if (v3 != NULL) {
        *(uint32_u *)(((char *)(v3)) + (v4 << 2)) = 0x1ffff;
    }
    if (a1 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    *(uint32_u *)(((char *)(v3)) + (v4 << 2)) = v5;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149251430)))));
}

void class_146545240::vf54(uint64_t a2, void *a3)
{
    uint64_t v1;
    void *v2, *v4, *v12, *v19;
    struct s_140ae80d0_32 *v3;
    uint32_t v5, v8, v10, v13, v15, v18, v20, v21, v22;
    struct s_140ae80d0_33 *v6;
    struct s_140ae80d0_34 *v7;
    int32_t v9, v11, v17;
    struct s_140ae80d0_35 *v14;
    struct s_140ae80d0_36 *v16;
    struct s_140ae80d0_37 *v23;
    struct s_140ae80d0_38 *v24;
    uint128_t v25, v26, v27, v28, v29, v30, v31;
    uint128_t local_58;
    uint128_t local_48;

    ((struct class_146535450 *)((struct class_146535450 *)this))->vf54(((void *)(a2)), a3);
    v1 = this->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = (struct s_140ae80d0_32 *)sub_144e98af0(v1);
    if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v2))) == 0) {
        sub_144e34670(((struct s_140007c20_0 *)(v3->f0x170_64)));
    }
    v4 = ((char *)(v2)) + 156;
    v5 = *(uint32_u *)v4;
    v6 = (struct s_140ae80d0_33 *)sub_144da0df0(v5);
    v7 = (struct s_140ae80d0_34 *)sub_14515d910(v5);
    if (v7 == NULL) {
        v8 = v5;
        v9 = 0;
    } else {
        if ((v7->f0x11_8 & 1) != 0) {
            sub_143cf3d00(v7);
            v10 = v7->f0x10_32;
            if (!((v10 >> 9) & 1)) {
                v7->f0x10_32 = v10 | 0x200;
                if ((v7->f0x28_64 | v7->f0x18_64) != 0) {
                    ((fn_t)v7->f0x30_64)(((char *)((void *)v7)) + 24, 9);
                }
            }
        }
        if ((this->f0x224_8 & 0x40) == 0) {
            v3->f0x1c_8 = v3->f0x1c_8 & 0xfd;
        }
        sub_14518d310(v7);
        if ((v7->f0x11_8 & 2) != 0) {
            v11 = v7->f0x64_32;
            if (v11 >= 1) {
                v12 = (void *)v7->f0x68_64;
                v13 = 0;
                do {
                    v14 = (struct s_140ae80d0_35 *)sub_144f2e340(v12, v13);
                    v15 = v13 + 1;
                    v14->f0x60_32 = v14->f0x68_32;
                    v13 = v15;
                } while ((uint32_t)v11 != v13);
            }
        }
        sub_140ca2ef0(v7);
        v8 = *(uint32_u *)v4;
        v9 = v7->f0x94_32;
    }
    v16 = (struct s_140ae80d0_36 *)sub_14518cf60(v8);
    if (v16 != NULL) {
        v17 = v16->f0x24_32;
        if (v17 >= 1) {
            v18 = 0;
            do {
                v19 = (void *)sub_144f2e340(((void *)(v16->f0x28_64)), v18);
                VCALL(v19, 16)(v19);
                v20 = v18 + 1;
                v18 = v20;
            } while ((uint32_t)v17 != v18);
        }
    }
    v21 = this->f0x220_32;
    if (((v6 == NULL) | !((v21 >> 10) & 1)) != 0 || (v6->f0x28_8 & 4) == 0 || *(uint8_t *)(((char *)(v2)) + 250) != 0) {
        v22 = v21;
    } else {
        v23 = (struct s_140ae80d0_37 *)sub_144e24670(*(uint32_u *)v4);
        if (v23 == NULL) {
            v22 = v21;
        } else {
            v24 = (struct s_140ae80d0_38 *)v23->f0x700_64;
            if (v24 == NULL) {
                v22 = v21;
            } else if ((int32_t)v24->f0x15f0_32 < 2 || ((v9 != 2) & (v9 < 4)) != 0) {
                v22 = v21;
            } else {
                sub_144e40a00(((struct class_14653e240 *)(this)), &local_48);
                v25 = local_48;
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    if ((uint8_t)sub_1435f41e0(((struct s_1400016d0_33 *)(v2)), &local_58) != 0) {
                        v28 = *(uint128_t *)(((char *)(v2)) + 112);
                        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v30 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28), local_58), *(uint128_u *)(((char *)(v2)) + 96)), 0, 0, 1, 2, 7);
                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            sub_140acef10(((struct s_140050480_35 *)(sub_144f855e0(*(uint32_u *)v4))), 1);
                        }
                    }
                }
                v22 = this->f0x220_32;
            }
        }
    }
    this->f0x220_32 = v22 & 0xfffffbff;
    sub_1420a4b20(((void *)(*(uint64_u *)&g_14a9b3db0)), v2, 0);
    return;
}

uint64_t class_14651c380::vf108(uint64_t a2)
{
    uint32_t v1, v4;
    struct s_140ae8370_32 *v2;
    uint64_t v3;

    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->vf108();
    v1 = (uint32_t)this->f0x155_8 - 3;
    if (v1 < 2) {
        return v1;
    }
    if ((this->f0x154_8 & 1) == 0) {
        return v1;
    }
    v2 = (struct s_140ae8370_32 *)this->f0x48_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = sub_1450bb780(v2->f0x9c_32);
    if (v3 != 0) {
        v3 = VCALL(v3, 54)(v3, this, a2);
    }
    if (v2->f0x30_8 != 4) {
        return v3;
    }
    v4 = v2->f0x9c_32;
    v3 = ((uint64_t)(sub_1450449c0(v4)));
    if (v3 == 0 || (*(uint8_t *)(v3 + 16) & 1) == 0) {
        v3 = ((uint64_t)(sub_144e34260(v4)));
        if (v3 != 0) {
            return sub_140ae7c00(((struct s_140ae7c00_0 *)(v3)));
        }
    }
    return v3;
}
