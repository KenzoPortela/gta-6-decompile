#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/linkMouseOut.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_1402bf7b0.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/system/system_140b608c0.h"
#include "americas/src/sub_story/game/network/network_140d04670.h"
#include "americas/src/sub_story/game/control/control_140d047a0.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/audio/audio_141158c10.h"
#include "americas/src/sub_story/game/peds/peds_1416fe5d0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4790.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3b10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d1850.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d18d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d18f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/game/control/control_144d88970.h"
#include "americas/src/sub_story/game/control/control_144d89820.h"
#include "americas/src/sub_story/game/control/control_144d89b30.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_14518ab40.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1445f0dc0(void *a1)
{
    ((struct class_14663def0 *)((struct class_14663def0 *)((uint64_t)a1 - 72)))->vf9(); return;
}

int32_t sub_1445f0dd0(void *a1, struct s_144d88970_1 *a2)
{
    struct s_144d88970_0 *v1, *v2, *v3;

    v1 = ((struct class_14663e700 *)(*(ptr_u *)(((char *)(a1)) - 56)));
    v2 = ((struct class_14663e700 *)(*(ptr_u *)(((char *)(a1)) - 64)));
    if (((uint64_t)v1 | (uint64_t)v2) != 0) {
        v3 = v1 != NULL ? v1 : v2;
        sub_144d88970(((struct class_14663e700 *)(((uint8_t)(uint64_t)v3 & 1) == 0 ? (uint64_t)v3 : (uint64_t)v3 - 1)), a2, ((struct s_140d047b0_32 *)(*(uint64_u *)(((char *)(a1)) - 48))));
    }
    return 0;
}

int8_t sub_1445f0e10(void *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1445f0e10_32 *v2;
    uint64_t v3;

    if (a2 != 2) {
        v1 = 1;
    } else {
        v2 = ((struct s_1445f0e10_32 *)(*(ptr_u *)(((char *)(a1)) - 48)));
        v3 = ((uint64_t)(sub_141af5030(((struct class_146568df0 *)(v2->f0xd8_64)), ((void *)(*(uint64_u *)(v2->f0xe0_64 + 208))))));
        v1 = (uint8_t)v3 ^ 1;
    }
    return v1;
}

int8_t sub_1445f0e40(void *a1)
{
    return sub_1445f18b0(((char *)(a1)) - 16);
}

void sub_1445f0e50(void *a1)
{
    struct s_1445f0e50_32 *v1, *v2;
    void *v3, *v4;
    struct s_1445f0e50_34 *v5;
    uint64_t local_28;

    v1 = ((struct class_14663e700 *)(*(ptr_u *)(((char *)(a1)) - 56)));
    if (v1 == NULL) {
        v1 = ((struct class_14663e700 *)(*(ptr_u *)(((char *)(a1)) - 64)));
    }
    v2 = (struct s_1445f0e50_32 *)(((uint8_t)(uint64_t)v1 & 1) == 0 ? (uint64_t)v1 : (uint64_t)v1 - 1);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)(a1)) - 48;
    v4 = (void *)(*(uint64_u *)(*(uint64_u *)v3 + 32) + 936);
    if ((uint8_t)sub_144d89820(v2, v4, 0) == 0) {
        if ((uint8_t)sub_144d89820(v2, v4, 1) == 0) {
            return;
        }
    }
    sub_140d047a0(((struct s_1402bc1e0_32 *)(v2->f0x40_64)), &local_28, v4, 1);
    v5 = (struct s_1445f0e50_34 *)local_28;
    if (v5->f0x50_64 != (uint64_t)v2) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
        sub_140d05770(((char *)((void *)v5)) + 80);
        v5->f0x50_64 = (uint64_t)v2;
    }
    sub_140d05540(v2, v5, ((struct class_14663d2d0 *)(*(uint64_u *)v3)));
    sub_140d055a0(&local_28);
    return;
}

uint64_t sub_1445f0f10(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1445f0f10_32 *v1;
    void *v2, *v4, *v8, *v22;
    uint64_t v3, v18;
    struct s_1445f0f10_38 *v5;
    struct s_1445f0f10_39 *v6;
    struct s_1445f0f10_41 *v7, *v10;
    struct s_1445f0f10_40 *v9;
    struct s_1445f0f10_42 *v11, *v12;
    int32_t v13, v14, v15, v16, v17, v20, v23, v24;
    uint8_t v19;
    int32_t v21;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint8_t local_88[17];
    uint8_t local_68[17];

    v1 = (struct s_1445f0f10_32 *)sub_140d047b0(((struct s_140d047b0_0 *)(((char *)(a1)) - 72)));
    if (v1->f0x3f8_8 != 1) {
        return (uint64_t)v1;
    }
    v2 = ((char *)(a1)) - 48;
    v1 = (struct s_1445f0f10_32 *)sub_144593920(((struct class_146632c50 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v2 + 224) + 16))), &local_b8, 0, a3);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1445f0f10_32 *)local_b8;
    if ((*(uint8_t *)(((char *)((void *)v1)) + 77) & 1) == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1445f0f10_32 *)sub_140d41470(*(uint64_u *)(((char *)((void *)v1)) + 32));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1445f0f10_32 *)local_b8;
    v3 = *(uint64_u *)(((char *)((void *)v1)) + 32);
    if (a2 == 2) {
        v4 = (void *)"linkMouseOver";
    } else {
        if (a2 != 3) {
            return (uint64_t)v1;
        }
        v4 = (void *)"linkMouseOut";
    }
    v5 = (struct s_1445f0f10_38 *)sub_140ea9360(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v2 + 32) + 952))), v4);
    local_c0 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    v1 = ((struct s_1416fe600_0 *)(*(ptr_u *)(((char *)(a1)) - 56)));
    if (v1 == NULL) {
        v1 = ((struct s_1416fe600_0 *)(*(ptr_u *)(((char *)(a1)) - 64)));
    }
    v6 = (struct s_1445f0f10_39 *)(((uint8_t)(uint64_t)v1 & 1) == 0 ? (uint64_t)v1 : (uint64_t)v1 - 1);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = (struct s_1445f0f10_41 *)__clobbered_rdx;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144d89820(v6, &local_c0, 0) == 0), 1)) {
            v1 = (struct s_1445f0f10_32 *)sub_144d89820(v6, &local_c0, 1);
            if ((uint8_t)(uint64_t)v1 == 0) {
                v7 = (struct s_1445f0f10_41 *)__clobbered_rdx;
                goto L_b44;
            }
        }
        v8 = (void *)((v3 & 0xfffffffffffffffc) + 12);
        local_b0 = 0;
        sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), &local_c0);
        *(uint32_u *)local_88 = 1;
        *(uint64_u *)&local_88[8] = 0;
        *(uint8_t *)&local_88[16] = 1;
        *(uint32_u *)local_68 = 1;
        *(uint64_u *)&local_68[8] = 0;
        *(uint8_t *)&local_68[16] = 1;
        v9 = ((struct s_14062c2a0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)v2 + 32) + 136)));
        sub_140d04910(((struct s_1402bc1e0_32 *)(v9)), &local_b0, ((void *)(v9->f0x380_64)), 3, ((uint64_t)(&local_a8)));
        v10 = (struct s_1445f0f10_41 *)local_b0;
        if (v10->f0x50_64 != (uint64_t)v6) {
            v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
            sub_140d05770(((char *)((void *)v10)) + 80);
            v10->f0x50_64 = (uint64_t)v6;
        }
        v11 = (struct s_1445f0f10_42 *)sub_140ea9360(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v2 + 32) + 952))), v8);
        v11->f0x18_32 = v11->f0x18_32 + 2;
        v12 = (struct s_1445f0f10_42 *)v10->f0x60_64;
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_140d0a190(v12, __noarg);
        }
        v10->f0x60_64 = (uint64_t)v11;
        v14 = v11->f0x18_32;
        v11->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            sub_140d0a190(v11, __noarg);
        }
        v10->f0x68_32 = a4;
        sub_140d05540(v6, ((struct s_140d04670_34 *)(v10)), ((struct class_14663d2d0 *)(*(uint64_u *)v2)));
        v15 = *(uint32_u *)local_68;
        if ((v15 & 0x1e) >= 10) {
            if ((v15 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
            }
        }
        v16 = *(uint32_u *)local_88;
        if ((v16 & 0x1e) >= 10) {
            if ((v16 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
            }
        }
        v17 = local_a8;
        if ((v17 & 0x1e) < 10) {
            v18 = v17;
        } else if ((v17 >> 9) & 1) {
            ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_a8,   &v18);
        } else {
            v18 = sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
        }
        v19 = v10 == NULL;
        if (__builtin_expect(!!((((uint8_t)(uint64_t)v10 | v19) & 1) != 0), 0)) {
            v7 = (struct s_1445f0f10_41 *)__clobbered_rdx;
            v1 = (struct s_1445f0f10_32 *)((v18 & 0xffffffffffffff00) | v19);
        } else {
            v20 = v10->f0x8_32;
            if ((v20 & 0x3fffff) == 0) {
                v7 = (struct s_1445f0f10_41 *)__clobbered_rdx;
                v1 = (struct s_1445f0f10_32 *)(uint64_t)v20;
            } else {
                v21 = v20 - 1;
                v10->f0x8_32 = v21;
                v22 = (void *)(v10->f0x20_64 & 0xfffffffffffffffc);
                if (((uint32_t)v21 & 0x3fffff) == 0) {
                    if (((uint32_t)v21 >> 24) & 1) {
                        v1 = (struct s_1445f0f10_32 *)(uint64_t)((uint32_t)v21 | 0x800000);
                        v7 = (struct s_1445f0f10_41 *)__clobbered_rdx;
                        v10->f0x8_32 = (uint32_t)(uint64_t)v1;
                    } else {
                        v10->f0x8_32 = (uint32_t)v21 & 0x8ec00000;
                        if (v21 <= -1) {
                            sub_140d05660(v22, v10);
                        }
                        v1 = (struct s_1445f0f10_32 *)VCALL(v10, 2)(v10, 1);
                        v7 = (struct s_1445f0f10_41 *)__clobbered_rdx;
                    }
                } else {
                    v23 = (uint32_t)v21 & 0x70000000;
                    if (__builtin_expect(!!(v23 == 0x30000000), 0)) {
                        v7 = (struct s_1445f0f10_41 *)(uint64_t)v23;
                        v1 = (struct s_1445f0f10_32 *)(uint64_t)(uint32_t)v21;
                    } else if (((uint32_t)v21 & 0x81000000) == 0) {
                        v1 = (struct s_1445f0f10_32 *)sub_14044e720(((struct s_14044e720_0 *)(v22)), v10, 0);
                        v7 = v10;
                    } else {
                        v1 = (struct s_1445f0f10_32 *)(uint64_t)(((uint32_t)v21 & 0x8fffffff) | 0x30000000);
                        v7 = (struct s_1445f0f10_41 *)(uint64_t)v23;
                        v10->f0x8_32 = (uint32_t)(uint64_t)v1;
                    }
                }
            }
        }
    }
L_b44:
    v24 = v5->f0x18_32;
    v5->f0x18_32 = v24 - 1;
    if (v24 == 1) {
        v1 = (struct s_1445f0f10_32 *)sub_140d0a190(v5, ((uint64_t)(v7)));
    }
    return (uint64_t)v1;
}

int32_t sub_1445f1240(void *a1, struct s_1445f1240_1 *a2)
{
    void *v1, *v15;
    struct s_1445f1240_32 *v2;
    struct s_1445f1240_33 *v3;
    struct s_1445d18d0_0 *v4;
    uint64_t v5, v7, v11;
    uint32_t v6, v20, v21, v22, v23, v24, v25;
    struct s_1445f1240_35 *v8;
    struct s_1445f1240_36 *v9;
    struct s_1445f1240_37 *v10;
    struct s_1445f1240_40 *v12;
    struct s_1445f1240_41 *v13, *v14;
    struct s_1445f1240_42 *v16;
    struct s_1445f1240_43 *v17;
    struct s_1445f1240_44 *v18, *v19;
    struct s_1445f1240_39 *v26;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint32_t local_a8;
    uint8_t local_88[17];
    uint8_t local_68[17];

    ((struct class_14663d150 *)((struct class_14663d150 *)((uint64_t)a1 - 72)))->vf8(a2);
    if (a2->f0x0_32 != 0x100000c) {
        return 0;
    }
    v1 = ((char *)(a1)) - 48;
    v2 = ((struct class_1466379a0 *)(*(ptr_u *)v1));
    v3 = (struct s_1445f1240_33 *)v2->f0xe0_64;
    v4 = (struct s_1445d18d0_0 *)v3->f0xd0_64;
    v5 = sub_1445d18d0(v4);
    if (v5 != sub_1445d18f0(v4)) {
        return 0;
    }
    v6 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    if ((v2->f0xfc_8 & 2) == 0) {
        return v6;
    }
    if ((*(uint8_t *)(v3->f0x10_64 + 64) & 1) == 0) {
        return v6;
    }
    if ((uint8_t)sub_1445b63f0(v2, (uint32_t)(int8_t)a2->f0x11_8, local_b8) == 0) {
        return v6;
    }
    v7 = sub_144593c80(((struct s_140285030_32 *)(v2->f0xe0_64)), *(uint32_u *)local_b8, *(uint32_u *)&local_b8[4]);
    if (v7 == -1) {
        return v6;
    }
    if ((uint8_t)sub_144593920(((struct class_146632c50 *)(*(uint64_u *)(v2->f0xe0_64 + 16))), &local_c8, 0, v7) == 0) {
        return v6;
    }
    v8 = (struct s_1445f1240_35 *)local_c8;
    if ((v8->f0x4d_8 & 1) == 0) {
        return v6;
    }
    if (sub_140d41470(v8->f0x20_64) == 0) {
        return v6;
    }
    v9 = ((struct s_140b608c0_33 *)(*(ptr_u *)(*(uint64_u *)v1 + 32)));
    v10 = (struct s_1445f1240_37 *)v9->f0x10_64;
    if (v10 != NULL) {
        v11 = *(uint64_u *)(local_c8 + 32) & 0xfffffffffffffffc;
        if ((uint32_t)sub_1445d8a10(((void *)(v11 + 12)), ((void *)("event:")), 6) == 0) {
            v12 = (struct s_1445f1240_40 *)sub_140ea9360(((struct class_146634c98 *)(v9->f0x3b8_64)), ((void *)("link")));
            local_d0 = (uint64_t)v12;
            v12->f0x18_32 = v12->f0x18_32 + 1;
            v13 = ((struct class_14663e700 *)(*(ptr_u *)(((char *)(a1)) - 56)));
            if (v13 == NULL) {
                v13 = ((struct class_14663e700 *)(*(ptr_u *)(((char *)(a1)) - 64)));
            }
            v14 = (struct s_1445f1240_41 *)(((uint8_t)(uint64_t)v13 & 1) == 0 ? (uint64_t)v13 : (uint64_t)v13 - 1);
            if (v14 != NULL) {
                if ((uint8_t)sub_144d89820(v14, &local_d0, 0) == 0) {
                    if ((uint8_t)sub_144d89820(v14, &local_d0, 1) == 0) goto L_b41;
                }
                *(ptr_u *)&local_b8[8] = v12;
                v15 = (void *)(v11 + 18);
                local_c0 = 0;
                sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), &local_d0);
                *(uint32_u *)local_88 = 1;
                *(uint64_u *)&local_88[8] = 0;
                *(uint8_t *)&local_88[16] = 1;
                *(uint32_u *)local_68 = 1;
                *(uint64_u *)&local_68[8] = 0;
                *(uint8_t *)&local_68[16] = 1;
                v16 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)v1 + 32) + 136)));
                sub_140d04910(v16, &local_c0, ((void *)(*(uint64_u *)(((char *)((void *)v16)) + ((uint64_t)v16->f0x3f8_8 << 3) + 888))), 3, ((uint64_t)(&local_a8)));
                v17 = (struct s_1445f1240_43 *)local_c0;
                if (v17->f0x50_64 != (uint64_t)v14) {
                    v14->f0x8_32 = (v14->f0x8_32 + 1) & 0x8fffffff;
                    sub_140d05770(((char *)((void *)v17)) + 80);
                    v17->f0x50_64 = (uint64_t)v14;
                }
                v18 = (struct s_1445f1240_44 *)sub_140ea9360(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v1 + 32) + 952))), v15);
                v18->f0x18_32 = v18->f0x18_32 + 2;
                v19 = (struct s_1445f1240_44 *)v17->f0x60_64;
                v20 = v19->f0x18_32;
                v19->f0x18_32 = v20 - 1;
                if (v20 == 1) {
                    sub_140d0a190(v19, __noarg);
                }
                v17->f0x60_64 = (uint64_t)v18;
                v21 = v18->f0x18_32;
                v18->f0x18_32 = v21 - 1;
                v12 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_b8[8]));
                if (v21 == 1) {
                    sub_140d0a190(v18, __noarg);
                }
                if (v16->f0x3f8_8 == 1) {
                    v17->f0x68_32 = (int8_t)a2->f0x11_8;
                    v17->f0x6c_32 = a2->f0xc_8;
                }
                sub_140d05540(v14, ((struct s_140d04670_34 *)(v17)), ((struct class_14663d2d0 *)(*(uint64_u *)v1)));
                v22 = *(uint32_u *)local_68;
                if ((v22 & 0x1e) >= 10) {
                    if ((v22 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
                    }
                }
                v23 = *(uint32_u *)local_88;
                if ((v23 & 0x1e) >= 10) {
                    if ((v23 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
                    }
                }
                v24 = local_a8;
                if ((v24 & 0x1e) >= 10) {
                    if ((v24 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
                    }
                }
                sub_1445dbb40(&local_c0);
            }
        L_b41:
            v25 = v12->f0x18_32;
            v12->f0x18_32 = v25 - 1;
            if (v25 != 1) {
                return v6;
            }
            sub_140d0a190(v12, __noarg);
            return v6;
        }
    }
    v26 = (struct s_1445f1240_39 *)VCALL(&v10->f0x10_64, 3)(((char *)((void *)v10)) + 16, 38);
    if (v26 == NULL) {
        return v6;
    }
    sub_14503e5c0(v26);
    VCALL(v26, 1)(v26, local_c8 + 32);
    return v6;
}

uint64_t sub_1445f15d0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    uint16_t local_1a;

    local_1a = a2;
    v1 = sub_1445d1850(((struct s_1445d1850_0 *)(*(uint64_u *)(((char *)(a1)) - 48))));
    return VCALL(a1, 29)(a1, v1, 1, &local_1a, a3);
}

void sub_1445f1620(void *a1)
{
    struct s_1445f1620_32 *v1, *v2;
    void *v3, *v4;
    struct s_1445f1620_35 *v5;
    uint64_t local_28;

    v1 = ((struct class_14663e700 *)(*(ptr_u *)(((char *)(a1)) - 56)));
    if (v1 == NULL) {
        v1 = ((struct class_14663e700 *)(*(ptr_u *)(((char *)(a1)) - 64)));
    }
    v2 = (struct s_1445f1620_32 *)(((uint8_t)(uint64_t)v1 & 1) == 0 ? (uint64_t)v1 : (uint64_t)v1 - 1);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)(a1)) - 48;
    v4 = (void *)(*(uint64_u *)(*(uint64_u *)v3 + 32) + 944);
    if ((uint8_t)sub_1402bf7b0(((void *)(v2->f0x48_64)), ((struct s_1402bf7b0_1 *)(*(uint64_u *)v4)), 0) != 0) {
        sub_140d047a0(((struct s_1402bc1e0_32 *)(v2->f0x40_64)), &local_28, v4, 1);
        v5 = (struct s_1445f1620_35 *)local_28;
        if (v5->f0x50_64 != (uint64_t)v2) {
            v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
            sub_140d05770(((char *)((void *)v5)) + 80);
            v5->f0x50_64 = (uint64_t)v2;
        }
        sub_140d05540(v2, v5, ((struct class_14663d2d0 *)(*(uint64_u *)v3)));
        sub_140d055a0(&local_28);
    }
    return;
}

int32_t sub_1445f16d0(void *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint64_t rbp;
    struct s_1445f16d0_32 *v1, *v2;
    uint32_t v3, v8, v9, v10;
    void *v4, *v5;
    struct s_1445f16d0_35 *v6;
    struct s_1445f16d0_36 *v7;
    uint64_t local_b0;
    uint32_t local_a8;
    uint8_t local_88[17];
    uint8_t local_68[17];

    v1 = ((struct class_14663e700 *)(*(ptr_u *)(((char *)(a1)) - 56)));
    if (v1 == NULL) {
        v1 = ((struct class_14663e700 *)(*(ptr_u *)(((char *)(a1)) - 64)));
    }
    v2 = (struct s_1445f16d0_32 *)(((uint8_t)(uint64_t)v1 & 1) == 0 ? (uint64_t)v1 : (uint64_t)v1 - 1);
    if (v2 == NULL) {
        v3 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v4 = ((char *)(a1)) - 48;
        v5 = (void *)(*(uint64_u *)(*(uint64_u *)v4 + 32) + 928);
        if ((uint8_t)sub_144d89820(v2, v5, 0) == 0) {
            v3 = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_144d89820(v2, v5, 1) == 0) {
                return v3;
            }
        }
        local_b0 = 0;
        sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), v5);
        *(uint32_u *)local_88 = 1;
        *(uint64_u *)&local_88[8] = 0;
        *(uint8_t *)&local_88[16] = 1;
        *(uint32_u *)local_68 = 1;
        *(uint64_u *)&local_68[8] = 0;
        *(uint8_t *)&local_68[16] = 1;
        v6 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)v4 + 32) + 136)));
        sub_140d04910(v6, &local_b0, ((void *)(*(uint64_u *)(((char *)((void *)v6)) + ((uint64_t)v6->f0x3f8_8 << 3) + 888))), 3, ((uint64_t)(&local_a8)));
        v7 = (struct s_1445f16d0_36 *)local_b0;
        if (v7->f0x50_64 != (uint64_t)v2) {
            v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
            sub_140d05770(((char *)((void *)v7)) + 80);
            v7->f0x50_64 = (uint64_t)v2;
        }
        sub_144d89b30(((struct s_144d89b30_0 *)(v7)), a4);
        if (v6->f0x3f8_8 == 1) {
            v7->f0x68_32 = a5;
        }
        v3 = (uint32_t)sub_140d05540(v2, v7, ((struct class_14663d2d0 *)(*(uint64_u *)v4)));
        v8 = *(uint32_u *)local_68;
        if ((v8 & 0x1e) >= 10) {
            if ((v8 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
            }
        }
        v9 = *(uint32_u *)local_88;
        if ((v9 & 0x1e) >= 10) {
            if ((v9 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
            }
        }
        v10 = local_a8;
        if ((v10 & 0x1e) >= 10) {
            if ((v10 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
            }
        }
        sub_1445dbb40(&local_b0);
    }
    return v3;
}

int8_t sub_1445f18b0(void *a1)
{
    void *v1;
    struct s_1445f18b0_32 *v2, *v4;
    uint8_t v3;
    uint32_t v5;
    uint64_t v6;

    v1 = ((char *)(a1)) - 32;
    v2 = ((struct s_1445f18b0_32 *)(*(ptr_u *)v1));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 60))(v2)   == 0) {
        v3 = 0;
    } else {
        v4 = ((struct s_1445f18b0_32 *)(*(ptr_u *)v1));
        v5 = v4->f0xb8_32 & 0x60;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            if ((int16_t)v4->f0xbc_16 > 0) {
                v3 = 1;
            } else {
                v6 = ((uint64_t)(sub_141af5030(((struct class_146568df0 *)(v4->f0xd8_64)), ((void *)(*(uint64_u *)(v4->f0xe0_64 + 208))))));
                v3 = (uint8_t)v6 ^ 1;
            }
        } else {
            v3 = v5 == 96;
        }
    }
    return v3;
}

void class_14663def0::vf9()
{
    void *v1;
    struct s_1445f1920_32 *v2;
    uint32_t v3;

    v1 = (void *)sub_140d052c0(((struct class_14663d2d0 *)(*(uint64_u *)(this->f0x18_64 + 56))));
    sub_141158d20(v1, ((struct class_14663d2d0 *)(this->f0x18_64)));
    v2 = (struct s_1445f1920_32 *)this->f0x18_64;
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 105))(v2, (v2->f0xb8_32 & 0x600000) == 0x200000);
    if (__builtin_expect(!!(v3 == 1), 1)) {
        sub_14518ab40(v2);
    } else if (v3 == -1) {
        v2->f0xba_8 = v2->f0xba_8 | 0x40;
    }
    ((struct class_14663d150 *)((struct class_14663d150 *)this))->vf9(); return;
}

int32_t sub_1445f1990(void *a1, struct s_140d46990_1 *a2)
{
    return ((struct class_14663cd20 *)((struct class_14663cd20 *)((uint64_t)a1 - 56)))->vf8(a2);
}

void sub_1445f19a0(void *a1)
{
    ((struct class_14663def0 *)((struct class_14663def0 *)((uint64_t)a1 - 56)))->vf9(); return;
}
