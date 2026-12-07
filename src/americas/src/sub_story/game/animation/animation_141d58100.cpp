#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d58100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140c3b3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbfc0.h"
#include "americas/src/sub_story/game/animation/animation_141adb650.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86fc0.h"
#include "americas/src/sub_story/game/animation/animation_142019ac0.h"
#include "americas/src/sub_story/game/animation/animation_142147410.h"
#include "americas/src/sub_story/game/peds/peds_142d9cd10.h"
#include "americas/src/sub_story/game/animation/animation_1437e26b0.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/camera/camera_1438cf680.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/animation/animation_145f363b0.h"
#include "americas/src/sub_story/game/animation/animation_145f363e0.h"

void class_146707560::sub_141d58100(struct s_141d58100_1 *a2)
{
    struct s_141d58100_32 *v1;
    struct s_141d58100_33 *v2;
    struct s_141d58100_34 *v3, *v50;
    uint8_t v4;
    uint32_t v5, v7, v13, v15, v16, v19, v21, v30, v32, v33, v34, v37, v39, v40, v43, v45, v53, v54, v55,
        v59;
    uint64_t v6, v23, v28, v29, v47, v57, v58, v61, v62;
    struct s_141d58100_36 *v8;
    uint16_t v9, v26;
    int32_t v10;
    int64_t v11;
    struct s_141d58100_37 *v12;
    struct s_141d58100_38 *v14;
    void *v17, *v18, *v22, *v27, *v35, *v36, *v41, *v42, *v46, *v56, *v60, *v63, *v64, *v65, *v66, *v67,
        *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78;
    struct s_1437e26b0_0 *v20;
    struct s_141d58100_40 *v24;
    struct s_141d58100_41 *v25;
    struct s_141d58100_42 *v31;
    struct s_141d58100_43 *v38;
    struct s_1437e26b0_0 *v44;
    struct s_141d58100_45 *v48;
    struct class_146517f10 *v49;
    struct s_140990d60_0 *v51;
    struct s_141d58100_48 *v52;
    v256_t v79;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a4[20];
    uint64_t local_90;
    uint8_t local_88[64];

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), local_88);
    v1 = ((struct s_14003d350_40 *)(*(ptr_u *)local_88));
    v2 = (struct s_141d58100_33 *)sub_144eae890(v1->f0x110_32);
    v3 = (struct s_141d58100_34 *)this->f0x98_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        if ((v3->f0xd0_32 & 0x7ff) != 114) {
            v4 = 0;
        } else if (v3->f0x9b8_64 != this->f0xc0_64) {
            this->f0xd0_32 = 0x1ffff;
            if ((*(uint8_t *)(this->f0x8_64 + 64) & 0x20) != 0) {
                v4 = 1;
            } else {
                v5 = v3->f0x9c0_32;
                sub_1454f86a0(((struct s_140005030_32 *)(local_88)), a2->f0x60_32, 0);
                v4 = *(uint32_u *)local_88 == v5;
            }
        } else {
            if (((uint32_t)sub_140ce9b60(((struct class_1466854c0 *)(v1))) == 2 || a2->f0xe68_32 == 2) && (a2->f0x78_32 == 3 || (*(uint8_t *)(this->f0x8_64 + 64) & 0x40) != 0)) {
                v6 = sub_142147410(this);
                v4 = 1;
                if ((uint8_t)v6 == 0) {
                    sub_1454f86a0(((struct s_140005030_32 *)(&local_90)), a2->f0x60_32, 0);
                    if (v2 != NULL) {
                        v7 = this->f0xa0_32;
                        if ((v7 >> 12) & 1) {
                            v8 = (struct s_141d58100_36 *)sub_144fbf8e0(v2->f0x9c_32);
                            if (v8 == NULL) {
                                v9 = v7;
                            } else {
                                v10 = v8->f0x1c_32;
                                *(uint32_u *)local_b0 = v10;
                                if (v10 < 1) {
                                    v9 = v7;
                                } else {
                                    local_b8 = (uint64_t)v8;
                                    v11 = 0;
                                    do {
                                        v12 = ((struct class_146400770 *)(*(ptr_u *)(v8->f0x20_64 + (v11 << 3))));
                                        if (v12 == NULL) goto continue_b33;
                                        if ((uint8_t)sub_14526df80(((struct s_1403693c0_0 *)(v12->f0x18_64)), (uint8_t)v12->f0xfc_32) == 0) {
                                            v13 = v12->f0xc0_32;
                                            if (v13 != 0x1ffff) {
                                                v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                                v15 = v13 & 0x1ffff;
                                                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                                                if ((~v16 & v14->f0x30_32) == 0) {
                                                    if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                                                        v17 = (void *)v14->f0x0_64;
                                                        if (v17 != NULL) {
                                                            v18 = ((char *)(v17)) + v15 * v14->f0x8_32;
                                                            if ((*(uint32_u *)(((char *)(v18)) + 180) & 0x3e) == 14) {
                                                                v19 = *(uint32_u *)(((char *)(v18)) + 156);
                                                                *(ptr_u *)&local_a4[4] = v18;
                                                                v20 = (struct s_1437e26b0_0 *)sub_144eda390(v19);
                                                                if (v20 == NULL) {
                                                                    v8 = (struct s_141d58100_36 *)local_b8;
                                                                    goto continue_b33;
                                                                }
                                                                sub_1437e26b0(v20, local_a4, local_90);
                                                                v21 = *(uint32_u *)local_a4;
                                                                if (v21 != 0) {
                                                                    sub_140240750(((struct class_1463cd830 *)(a2)), local_88, v21, 1, 0);
                                                                    v22 = *(ptr_u *)local_88;
                                                                    if (v22 != NULL) {
                                                                        *(ptr_u *)local_b0 = v22;
                                                                        v23 = ((fn_t)*(uint64_u *)(*(uint64_u *)v22 + 48))(*(uint64_u *)local_b0);
                                                                        v24 = ((struct s_141d58100_40 *)(*(ptr_u *)local_b0));
                                                                        if ((uint32_t)v23 == 4 && v24->f0x310_8 == 1) {
                                                                            VCALL(v24, 74)(v24, 22);
                                                                            sub_141215f30(v12, ((struct s_1401329f0_0 *)(*(uint64_u *)&local_a4[4])));
                                                                        }
                                                                    }
                                                                }
                                                                v8 = (struct s_141d58100_36 *)local_b8;
                                                                *(uint32_u *)local_b0 = v8->f0x1c_32;
                                                                goto continue_b33;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        v8 = (struct s_141d58100_36 *)local_b8;
                                    continue_b33:
                                        v11 = v11 + 1;
                                    } while (v11 < *(int32_u *)local_b0);
                                    v9 = this->f0xa0_32;
                                }
                            }
                        } else {
                            v9 = v7;
                        }
                        if ((v9 >> 13) & 1) {
                            v25 = (struct s_141d58100_41 *)sub_140d6b730(v2->f0x9c_32, 0, 0);
                            if (v25 != NULL) {
                                v26 = v25->f0x140_16;
                                if (v26 != 0) {
                                    v27 = (void *)v25->f0x138_64;
                                    *(ptr_u *)local_b0 = v27;
                                    v28 = 0;
                                    v29 = (uint32_t)v26 << 2;
                                    do {
                                        v30 = *(uint32_u *)(((char *)(v27)) + v28);
                                        if (v30 == 0x1ffff) goto continue_b40;
                                        v31 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
                                        v32 = v30 & 0x1ffff;
                                        v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
                                        if ((v30 ^ v33) > 0x1ffff) goto continue_b40;
                                        v34 = v31->f0x30_32;
                                        if ((v33 & v34) != v34) goto continue_b40;
                                        v35 = (void *)v31->f0x0_64;
                                        if (v35 == NULL) goto continue_b40;
                                        v36 = ((char *)(v35)) + v32 * v31->f0x8_32;
                                        v37 = *(uint32_u *)(((char *)(v36)) + 348);
                                        if (v37 == 0x1ffff) goto continue_b40;
                                        v38 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                        v39 = v37 & 0x1ffff;
                                        v40 = *(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2));
                                        v27 = *(ptr_u *)local_b0;
                                        if ((~v40 & v38->f0x30_32) != 0) goto continue_b40;
                                        if ((v40 & 0x7fe0000) != (v37 & 0xfffe0000)) goto continue_b40;
                                        v41 = (void *)v38->f0x0_64;
                                        if (v41 == NULL) goto continue_b40;
                                        v42 = ((char *)(v41)) + v39 * v38->f0x8_32;
                                        if ((*(uint32_u *)(((char *)(v42)) + 180) & 0x3e) != 14) goto continue_b40;
                                        v43 = *(uint32_u *)(((char *)(v42)) + 156);
                                        local_b8 = (uint64_t)v25;
                                        *(uint64_u *)&local_a4[4] = v29;
                                        v44 = (struct s_1437e26b0_0 *)sub_144eda390(v43);
                                        if (v44 == NULL) {
                                            v29 = *(uint64_u *)&local_a4[4];
                                            v27 = *(ptr_u *)local_b0;
                                            v25 = (struct s_141d58100_41 *)local_b8;
                                            goto continue_b40;
                                        }
                                        sub_1437e26b0(v44, local_a4, local_90);
                                        v45 = *(uint32_u *)local_a4;
                                        if (v45 != 0) {
                                            sub_140240750(((struct class_1463cd830 *)(a2)), local_88, v45, 1, 0);
                                            v46 = *(ptr_u *)local_88;
                                            if (v46 != NULL) {
                                                *(ptr_u *)&local_a4[12] = v46;
                                                v47 = ((fn_t)*(uint64_u *)(*(uint64_u *)v46 + 48))(*(uint64_u *)&local_a4[12]);
                                                v48 = ((struct s_141d58100_40 *)(*(ptr_u *)&local_a4[12]));
                                                if ((uint32_t)v47 == 4 && v48->f0x310_8 == 1) {
                                                    VCALL(v48, 74)(v48, 25);
                                                    if ((*(uint8_t *)(((char *)(v36)) + 521) & 2) != 0 && *(uint32_u *)(local_b8 + 1904) == 17) {
                                                        sub_1417bbfc0(((struct s_140551590_0 *)(v36)), 0);
                                                    }
                                                }
                                            }
                                        }
                                        v29 = *(uint64_u *)&local_a4[4];
                                        v27 = *(ptr_u *)local_b0;
                                        v25 = (struct s_141d58100_41 *)local_b8;
                                    continue_b40:
                                        v28 = v28 + 4;
                                    } while (v29 != v28);
                                }
                            }
                        }
                    }
                }
            } else {
                v4 = 0;
            }
            if ((uint8_t)sub_141c86fc0(this) != 0) {
                v49 = (struct class_146517f10 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2->f0x9c_32) + 1616))), 16);
                if (v49 != NULL) {
                    if (((uint64_t)(((struct class_146517f10 *)(v49))->vf66())) == (uint64_t)v3) {
                        sub_1438cf680(((struct s_140632300_0 *)(v49)), 0);
                        goto L_b66;
                    }
                }
            }
            if (v3->f0x10_64 != 0) {
                sub_142019ac0(v3, v4);
            }
            if (v2 != NULL) {
                sub_140c3b3d0(((struct s_140c3b3d0_0 *)(v3)), v2);
            }
        }
    L_b66:
        if (this->f0x98_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v50 = (struct s_141d58100_34 *)this->f0x98_64;
            if (v50 != NULL) {
                sub_1452dfd90(((struct s_1400016d0_33 *)(v50)), ((char *)((void *)this)) + 152);
            }
            this->f0x98_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    if (v2 != NULL) {
        if ((this->f0xa4_8 & 1) != 0) {
            this->sub_141adb900(0);
        }
        v51 = (struct s_140990d60_0 *)sub_144fbf8e0(v2->f0x9c_32);
        if (v51 == NULL) {
            if (v4 != 0) goto L_b83;
        } else {
            if ((this->f0xa1_8 & 0x20) != 0) {
                sub_140990d60(v51);
            }
            if (v4 != 0) goto L_b83;
            if ((uint8_t)this->sub_145f363b0() == 0) {
                if ((uint8_t)sub_145f363e0(a2) == 0) goto L_141d586ab;
                sub_14098c830(((struct s_140369480_0 *)(v51)));
            } else {
                sub_142d9cd10(((struct s_140369480_0 *)(v51)));
            }
            sub_14114f500(((struct s_14114f500_0 *)(sub_144f12500(v2->f0x9c_32))), 9);
        }
    L_141d586ab:
        v52 = (struct s_141d58100_48 *)sub_140d6b730(v2->f0x9c_32, 0, 0);
        if (v52 != NULL && v52->f0x770_32 == 10) {
            sub_14573c3b0(v52, 14);
        }
    }
L_b83:
    v53 = this->f0xa0_32;
    if ((v53 >> 13) & 1) {
        v54 = this->f0x154_32;
        if (v54 == 0) {
            v55 = v53;
        } else {
            v56 = (void *)this->f0x158_64;
            v57 = (uint64_t)v54 << 3;
            v58 = 0;
            do {
                sub_141191450(((struct s_141191450_0 *)(*(uint64_u *)(((char *)(v56)) + v58))), this);
                v58 = v58 + 8;
            } while (v57 != v58);
            v55 = this->f0xa0_32;
        }
    } else {
        v55 = v53;
    }
    this->f0xa4_8 = this->f0xa4_8 & 0xe7;
    this->f0xa0_32 = v55 & 0xffff8780;
    v59 = this->f0x128_32;
    if (v59 != 0) {
        v60 = (void *)this->f0x130_64;
        v61 = (uint64_t)v59 * 208;
        v62 = 0;
        do {
            v63 = ((char *)(v60)) + v62;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v63)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v63)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v63)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v63)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v63)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v63)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v63)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v63)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v63)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v63)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v63)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v63)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v63)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = ((char *)(v63)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = ((char *)(v63)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v62 = v62 + 208;
        } while (v61 != v62);
    }
    this->f0x12c_32 = 0;
    this->f0x154_32 = 0;
    sub_140e4d650(((struct s_1404f8150_0 *)(local_88)));
    v79 = *(v256_u *)&local_88[32];
    *(v256_u *)(((char *)((void *)this)) + 224) = *(v256_u *)local_88;
    *(v256_u *)(((char *)((void *)this)) + 256) = v79;
    return;
}
