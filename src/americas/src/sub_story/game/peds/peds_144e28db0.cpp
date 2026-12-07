#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/camera/camera_14002d390.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/camera/camera_1401386d0.h"
#include "americas/src/sub_story/game/camera/camera_140138b30.h"
#include "americas/src/sub_story/game/camera/camera_144770c70.h"
#include "americas/src/sub_story/game/camera/camera_144770ce0.h"
#include "americas/src/sub_story/game/camera/camera_144770d50.h"
#include "americas/src/sub_story/game/camera/camera_144770d90.h"
#include "americas/src/sub_story/game/camera/camera_144770dd0.h"
#include "americas/src/sub_story/game/camera/camera_144770e10.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e295e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3790.h"
#include "americas/src/sub_story/game/vfx/vfx_1451771f0.h"
#include "americas/src/sub_story/game/peds/peds_145177300.h"
#include "americas/src/sub_story/game/task/ai_14523e460.h"
#include "americas/src/sub_story/game/audio/audio_1456a2b60.h"
#include "americas/src/sub_story/game/audio/audio_1456a2ba0.h"

int8_t class_1466768c0::vf3(struct s_140004550_0 *a2)
{
    uint64_t v1, v3, v7, v11, v12;
    struct s_144e28db0_33 *v2;
    struct s_144e28db0_32 *v4;
    uint32_t v5, v15;
    uint8_t v6, v13;
    void *v8;
    struct s_145177300_2 *v9;
    int32_t v10, v16;
    struct s_144e28db0_35 *v14;
    uint8_t local_1d;
    uint32_t local_1c;

    if (this->f0xbd_8 == 1) {
        sub_14002d3d0(((struct s_14002d3d0_0 *)(((char *)((void *)this)) + 152)));
        this->f0xbd_8 = 0;
    }
    this->f0xb4_f32 = this->f0xb4_f32 + a2->f0xc_f32;
    v1 = *(uint64_u *)(this->f0x48_64 + 1592);
    if (__builtin_expect(!!(v1 == -1 || v1 != this->f0x88_64), 1)) {
        local_1d = 0;
        if (__builtin_expect(!!((uint8_t)sub_144e29070(this, &local_1d) != 0), 1)) {
            this->f0xbb_16 = 0;
            this->f0x88_64 = 0xffffffffffffffff;
            return 1;
        }
        if (local_1d == 1) {
            v1 = 0xffffffffffffffff;
        }
        this->f0x88_64 = v1;
        if (this->f0xba_8 != 0) {
            this->f0xbb_16 = 0;
            return 1;
        }
    } else if (this->f0xba_8 != 0) {
        this->f0xbb_16 = 0;
        return 1;
    }
    if (__builtin_expect(!!(this->f0xbb_8 != 0), 1)) {
        this->f0xbb_16 = 0;
        return 1;
    }
    v2 = (struct s_144e28db0_33 *)this->f0x50_64;
    v3 = ((uint64_t)(sub_144e28f80(v2)));
    v4 = (struct s_144e28db0_32 *)this->f0x48_64;
    if ((uint8_t)sub_144e28f90(((struct s_14003bdc0_0 *)(((char *)((void *)v4)) + (uint64_t)v4->f0x648_32 * 48 + 1616)), v2->f0x4_32, &local_1c) == 0) {
        this->f0xbb_16 = 0;
        return 1;
    }
    v5 = local_1c;
    if (v5 == *(uint32_u *)(this->f0x90_64 + 4)) {
        this->f0xbb_16 = 0;
        return 1;
    }
    v6 = v2->f0x12_8;
    if (v6 == 0) {
        this->f0xbb_16 = 0;
        return 1;
    }
    v7 = 0;
    for (;;) {
        v8 = (void *)(v3 + (v7 << 3));
        if (v5 == *(uint32_u *)v8) break;
        v7 = v7 + 1;
        if (v6 == v7) {
            this->f0xbb_16 = 0;
            return 1;
        }
    }
    v9 = (struct s_145177300_2 *)sub_144ff3790(this, ((struct s_144e28db0_34 *)(((char *)(v8)) + *(int32_u *)(((char *)(v8)) + 4) + 4)), 0);
    this->f0x88_64 = 0xffffffffffffffff;
    v10 = this->f0x18_32;
    v12 = *(uint64_u *)&g_149fe64f0;
    v11 = *(uint64_u *)&g_149fe5f78;
    v13 = this->f0x15_8;
    v14 = (struct s_144e28db0_35 *)((v10 < 0 ? v12 : v11) + ((uint32_t)v10 & 0x7fffffff));
    if (v13 != 0) {
        v15 = v13;
        do {
            v16 = v14->f0x1c_32;
            v14 = (struct s_144e28db0_35 *)((v16 < 0 ? v12 : v11) + ((uint32_t)v16 & 0x7fffffff));
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    sub_1451771f0(this, v14, v9, 1);
    this->f0xbb_16 = 0;
    return 1;
}

void *sub_144e28f80(void *a1)
{
    return ((char *)(a1)) + 88;
}

int8_t sub_144e28f90(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_144e28f90_32 *v1;
    bool v2;

    v1 = (struct s_144e28f90_32 *)sub_144e28fc0(a1, a2, 8);
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        *(uint32_u *)a3 = v1->f0x10_32;
    }
    return v2;
}

void *sub_144e28fc0(struct s_144e28fc0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_144e28fc0_32 *v1;
    struct s_144e28fc0_33 *v2;

    if (!((a1->f0x18_64 >> ((uint64_t)a3 & 0x3f)) & 1)) {
        return NULL;
    }
    if (!((a1->f0x20_32 >> (a2 & 0x1f)) & 1)) {
        return NULL;
    }
    v1 = (struct s_144e28fc0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return sub_144e29020(((struct s_14000ed50_0 *)(a1)), a2, a3);
    }
    v2 = (struct s_144e28fc0_33 *)sub_144e4e5c0(((void *)(v1->f0x1c0_64)), v1->f0x1c8_32, a2, a3);
    if (v2 != NULL && v2->f0xf_8 == a3) {
        return (void *)v2;
    }
    return NULL;
}

struct s_144e29020_16 *sub_144e29020(struct s_144e29020_0 *a1, uint32_t a2, uint8_t a3)
{
    uint16_t v1;
    struct s_144e29020_16 *v2;
    uint32_t v3;

    v1 = a1->f0x24_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_144e29020_16 *)(a1->f0x28_16 + a1->f0x8_64 - a1->f0x26_16);
    v3 = v1;
    while (v2->f0x8_32 != a2 || v2->f0xf_8 != a3 || v2->f0x0_32 != 0) {
        if (v3 == 1) {
            return NULL;
        }
        v2 = ((struct s_144e29020_16 *)(((char *)((void *)v2)) + v2->f0xe_8));
        v3 = v3 - 1;
    }
    return v2;
}

int32_t sub_144e29070(struct class_1466768c0 *a1, void *a2)
{
    uint64_t r11;
    uint32_t v1, v7, v8, v9, v12, v15, v16, v18, v21, v22, v23, v25, v28, v29, v30, v32, v35, v36, v38,
        v41, v42, v43, v45, v47, v50, v51;
    struct s_144e29070_32 *v2;
    int8_t v3;
    struct s_144e29070_33 *v4;
    void *v5, *v27, *v46;
    struct s_144e29070_34 *v6;
    float v10;
    struct s_144e29070_35 *v11;
    uint16_t v13, v17, v19, v31, v34, v37, v39, v48, v49;
    uint64_t v14, v20, v24, v40, v44;
    bool v26, v33;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    if (a1->f0xba_8 != 0 || a1->f0xbb_8 != 0) {
        v1 = 0;
    } else {
        local_68 = (uint64_t)a2;
        v2 = (struct s_144e29070_32 *)a1->f0x90_64;
        v3 = v2->f0x13_8;
        if (v3 == 0) {
            v1 = 0;
            a1->f0xba_8 = a1->f0xb9_8;
            return v1;
        }
        v4 = (struct s_144e29070_33 *)a1->f0x48_64;
        local_60 = (uint64_t)v2;
        v5 = ((char *)((void *)v4)) + (uint64_t)v4->f0x648_32 * 48 + 1616;
        local_78 = (uint64_t)v5;
        v6 = ((struct s_14002d460_1 *)(((char *)((void *)v2)) + (int32_t)v2->f0x24_32 + 36));
        v7 = v3;
        v8 = 0;
        do {
            v9 = (v6->f0x0_32 >> 6) & 0xf;
            if (v9 != 0) {
                v10 = a1->f0xb4_f32;
                v11 = ((struct s_14002d390_0 *)(((char *)((void *)v6)) + 76));
                v12 = 0;
                for (;;) {
                    v13 = v11->f0x0_16;
                    if (v13 != 3) {
                        if (v13 > 16) goto continue_b27;
                        switch ((uint64_t)v13) {
                        case 0:
                            local_80 = (uint64_t)a1;
                            local_84 = v7;
                            v14 = sub_144770c70(v11, ((struct s_14003bdc0_0 *)(v5)));
                            v15 = v7;
                            goto L_b37;
                        case 1:
                            local_80 = (uint64_t)a1;
                            local_84 = v7;
                            v14 = sub_144770ce0(v11, ((struct s_14003bdc0_0 *)(v5)));
                            v15 = v7;
                            goto L_b37;
                        case 2:
                            v16 = v11->f0x4_32;
                            if (v16 == 0) {
                                r11 = 0;
                                v17 = 0;
                                v14 = v11->f0x2_16 != v17;
                                goto L_b14;
                            }
                            v18 = v4->f0x428_32;
                            if (v18 == 0) {
                                r11 = 0;
                                v19 = (uint32_t)r11 != v18;
                            } else {
                                v20 = v4->f0x430_64;
                                v7 = v7;
                                v21 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
                                local_70 = v20;
                                v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                                v23 = v18 - 1;
                                v24 = ((v22 >> 16) ^ v22) & v23;
                                v25 = *(uint32_u *)(v20 + (v24 << 2));
                                v26 = v25 == 0;
                                if (__builtin_expect(!!(!v26 && v25 != v16), 0)) {
                                    local_80 = (uint64_t)a1;
                                    v27 = (void *)(v20 + 4);
                                    do {
                                        v24 = (uint32_t)(((uint64_t)v27 + (v24 << 2) - v20) >> 2) & v23;
                                        v28 = *(uint32_u *)(v20 + (v24 << 2));
                                        v26 = v28 == 0;
                                    } while (!v26 && v28 != v16);
                                }
                                if (v26) {
                                    r11 = v18;
                                    v19 = (uint32_t)r11 != v18;
                                } else if (v18 == (uint32_t)v24) {
                                    r11 = v18;
                                    v19 = (uint32_t)r11 != v18;
                                } else {
                                    v29 = v24;
                                    do {
                                        r11 = v29;
                                        if (*(uint32_u *)(v20 + (r11 << 2)) == 0) goto continue_144e29552;
                                        v19 = (uint32_t)r11 != v18;
                                        goto L_b68;
                                    continue_144e29552:
                                        v30 = v29 + 1;
                                        v29 = v30;
                                    } while (v18 != v29);
                                    r11 = v18;
                                    v19 = (uint32_t)r11 != v18;
                                }
                            }
                        L_b68:
                            v14 = v11->f0x2_16 != v19;
                            goto L_b14;
                        case 3:
                            goto continue_b27;
                        case 4:
                            v31 = v11->f0x2_16;
                            v32 = v11->f0x4_32;
                            local_80 = (uint64_t)a1;
                            local_84 = v7;
                            v14 = sub_144e29570(v31, v32, ((struct s_14003bdc0_0 *)(v5)));
                            v15 = v7;
                            goto L_b37;
                        case 5:
                            local_80 = (uint64_t)a1;
                            local_84 = v7;
                            v14 = sub_140138b30(v11, ((struct s_14003bdc0_0 *)(v5)));
                            v15 = v7;
                            goto L_b37;
                        case 6:
                            local_80 = (uint64_t)a1;
                            local_84 = v7;
                            v14 = sub_144770d50(v11, ((struct s_14003bdc0_0 *)(v5)));
                            v15 = v7;
                            goto L_b37;
                        case 7:
                            local_80 = (uint64_t)a1;
                            local_84 = v7;
                            v14 = sub_144770d90(v11, ((struct s_14003bdc0_0 *)(v5)));
                            v15 = v7;
                            goto L_b37;
                        case 8:
                            local_80 = (uint64_t)a1;
                            local_84 = v7;
                            v14 = sub_144770dd0(v11, ((struct s_14003bdc0_0 *)(v5)));
                            v15 = v7;
                            goto L_b37;
                        case 9:
                            v33 = !(v10 > as_f32(v11->f0x4_32));
                            break;
                        case 10:
                            v33 = !(as_f32(v11->f0x4_32) > v10);
                            break;
                        case 11:
                            v34 = v11->f0x2_16;
                            v35 = v11->f0x4_32;
                            local_80 = (uint64_t)a1;
                            local_84 = v7;
                            v14 = sub_144770e10(v34, v35, ((struct s_14003bdc0_0 *)(v5)));
                            v15 = v7;
                            goto L_b37;
                        case 12:
                            local_80 = (uint64_t)a1;
                            local_84 = v7;
                            v14 = sub_144e295a0(v11, ((struct s_14003bdc0_0 *)(v5)));
                            v15 = v7;
                            goto L_b37;
                        case 13:
                            local_80 = (uint64_t)a1;
                            local_84 = v7;
                            v14 = sub_140138870(v11, ((struct s_14003bdc0_0 *)(v5)));
                            v15 = v7;
                            goto L_b37;
                        case 14:
                            local_80 = (uint64_t)a1;
                            local_84 = v7;
                            v14 = sub_14002d390(v11, ((struct s_14003bdc0_0 *)(v5)));
                            v15 = v7;
                            goto L_b37;
                        case 15:
                            local_80 = (uint64_t)a1;
                            local_84 = v7;
                            v14 = sub_1456a2b60(((struct s_1400f9050_37 *)(v11)), ((struct s_14003bdc0_0 *)(v5)));
                            v15 = v7;
                            goto L_b37;
                        case 16:
                            local_80 = (uint64_t)a1;
                            local_84 = v7;
                            v14 = sub_1456a2ba0(((struct s_1400f9050_37 *)(v11)), ((struct s_14003bdc0_0 *)(v5)));
                            v15 = v7;
                            goto L_b37;
                        default:
                            __unreachable();
                        }
                        *(uint8_t *)a2 = 1;
                        v14 = !v33;
                        goto L_b14;
                    L_b37:
                        v7 = v15;
                    } else {
                        v36 = v11->f0x4_32;
                        if (v36 == 0) {
                            v37 = 0;
                            v14 = v11->f0x2_16 != v37;
                        } else {
                            v38 = v4->f0x18_32;
                            if (__builtin_expect(!!(v38 == 0), 1)) {
                                v39 = 0;
                                v14 = v11->f0x2_16 != v39;
                            } else {
                                v40 = v4->f0x20_64;
                                v41 = v38 - 1;
                                v42 = ((v36 >> 16) ^ v36) * 0x85ebca6b;
                                v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
                                v44 = ((v43 >> 16) ^ v43) & v41;
                                v45 = *(uint32_u *)(v40 + (v44 << 3));
                                r11 = (r11 & 0xffffffffffffff00) | (uint8_t)(v45 != 0);
                                if (__builtin_expect(!!(v45 != 0 && v45 != v36), 0)) {
                                    v46 = (void *)(v40 + 8);
                                    local_84 = v7;
                                    local_70 = (uint64_t)v46;
                                    for (;;) {
                                        v44 = (uint32_t)(((uint64_t)v46 + (v44 << 3) - v40) >> 3) & v41;
                                        v47 = *(uint32_u *)(v40 + (v44 << 3));
                                        r11 = (r11 & 0xffffffffffffff00) | (uint8_t)(v47 != 0);
                                        if (v47 == 0) {
                                            v7 = v7;
                                            break;
                                        }
                                        if (v47 == v36) {
                                            v7 = v7;
                                            break;
                                        }
                                    }
                                }
                                if ((uint8_t)r11 == 0) {
                                    v48 = 0;
                                    v14 = v11->f0x2_16 != v48;
                                } else {
                                    v49 = *(uint8_t *)(v40 + (v44 << 3) + 4);
                                    v14 = v11->f0x2_16 != v49;
                                }
                            }
                        }
                    }
                L_b14:
                    if ((uint32_t)v14 == 0) goto continue_b27;
                    v50 = v12 + 1;
                    if (v50 == v9) break;
                    v11 = ((struct s_14002d390_0 *)(((char *)((void *)v11)) + *(uint32_u *)(g_146678d50 + ((uint64_t)v13 << 2))));
                    v12 = v50;
                }
            }
            if (a1->f0xbc_8 == 1 && *(uint32_u *)(((char *)((void *)v6)) + (int32_t)v6->f0x48_32 + 76) == v2->f0x4_32) break;
            sub_14002d460(a1, v6, ((struct s_14003bdc0_0 *)(v5)));
            a1->f0xba_8 = a1->f0xb9_8;
            v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            return v1;
        continue_b27:
            v51 = v8 + 1;
            v6 = ((struct s_14002d460_1 *)(((char *)((void *)v6)) + v6->f0xc_32));
            v8 = v51;
        } while (v8 != v7);
        v1 = 0;
        a1->f0xba_8 = a1->f0xb9_8;
    }
    return v1;
}

int8_t sub_144e29570(uint16_t a1, uint32_t a2, struct s_144e28fc0_0 *a3)
{
    bool v1;
    uint8_t local_9[1];

    v1 = (uint16_t)(uint8_t)sub_14523e460(a3, a2, local_9) != a1;
    return v1;
}

int32_t sub_144e295a0(struct s_144e295a0_0 *a1, struct s_144e28fc0_0 *a2)
{
    uint32_t v1;
    uint8_t local_9;

    if (__builtin_expect(!!((uint8_t)sub_144e295e0(a2, a1->f0x4_32, &local_9) != 0), 0)) {
        v1 = a1->f0x8_32 == local_9;
    } else {
        v1 = 0;
    }
    return v1;
}
