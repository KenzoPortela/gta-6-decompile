#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be5200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/text/text_141be55b0.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/getStackTrace.h"

int32_t class_14663e450::vf49(void *a2, struct s_140ea9c60_1 *a3, uint32_t a4)
{
    struct s_141be5200_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v13, v17, v18, v19, v21, v23;
    struct s_141be5200_37 *v3;
    struct s_141be5200_38 *v4;
    struct s_141be5200_33 *v7;
    struct s_141be5200_39 *v8;
    void *v12;
    uint8_t v14;
    bool v15;
    struct s_141be5200_34 *v16;
    struct s_141be5200_35 *v20;
    struct s_141be5200_36 *v22;
    uint8_t local_a9;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_78[24];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint32_t local_48;

    v1 = (struct s_141be5200_32 *)this->f0x1a0_64;
    local_a0 = (uint64_t)v1;
    v2 = v1->f0x18_32;
    local_a8 = (uint64_t)v1;
    v1->f0x18_32 = v2 + 2;
    if ((uint8_t)this->sub_141be54d0(a2, &local_a0, &local_a8) == 0) {
        v3 = (struct s_141be5200_37 *)sub_140ea9360(((struct class_146634c98 *)(this->f0x3b8_64)), a2);
        v3->f0x18_32 = v3->f0x18_32 + 2;
        v4 = (struct s_141be5200_38 *)local_a8;
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_140d0a190(v4, __noarg);
        }
        local_a8 = (uint64_t)v3;
        v6 = v3->f0x18_32;
        v3->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_140d0a190(v3, __noarg);
        }
        v7 = (struct s_141be5200_33 *)sub_140ea9360(((struct class_146634c98 *)(this->f0x3b8_64)), ((void *)("root")));
        v7->f0x18_32 = v7->f0x18_32 + 2;
        v8 = (struct s_141be5200_39 *)local_a0;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_140d0a190(v8, __noarg);
        }
        local_a0 = (uint64_t)v7;
        v10 = v7->f0x18_32;
        v7->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_140d0a190(v7, __noarg);
        }
    } else {
        v7 = (struct s_141be5200_33 *)local_a0;
    }
    *(uint32_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0;
    if ((uint8_t)this->sub_141be55b0(((struct s_14041fc70_0 *)(local_78)), ((void *)(v7->f0x0_64))) == 0) {
        v11 = 0;
    } else {
        v12 = *(ptr_u *)&local_78[16];
        sub_140ea9340(((struct s_140ea9340_0 *)(local_98)), &local_a8);
        sub_140ea93a0(((struct s_140a869e0_0 *)(local_58)), ((struct s_14059c4b0_33 *)(*(uint64_u *)(this->f0x88_64 + 472))), ((struct s_14041fc70_0 *)(local_98)));
        v13 = *(uint32_u *)local_98;
        if ((v13 & 0x1e) >= 10) {
            if ((v13 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
            }
        }
        *(uint32_u *)local_98 = 0;
        *(uint64_u *)&local_98[8] = 0;
        sub_140ea9c60(((struct class_146634c98 *)(this->f0x3b8_64)), a3, ((struct s_140ea9c60_2 *)(local_98)));
        VCALL(v12, 3)(v12, &local_a9, local_58, local_98);
        v14 = local_a9;
        v11 = ((uint64_t)&local_a9 & 0xffffffffffffff00) | v14;
        v15 = a4 != 0;
        if (a4 == 2 || (v15 & (v14 ^ 1)) != 0) {
            this->sub_1445f8ae0(&local_a0, &local_a8, ((struct s_14041fc70_0 *)(local_98)), a4);
        }
        v16 = (struct s_141be5200_34 *)this->f0x88_64;
        if (v16->f0xb8_8 == 1) {
            sub_14571e570(v16);
        }
        v17 = *(uint32_u *)local_98;
        if ((v17 & 0x1e) > 9) {
            if ((v17 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
            }
        }
        v18 = local_48;
        if ((v18 & 0x1e) >= 10) {
            if ((v18 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_48)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_48)));
            }
        }
        sub_140a86af0(local_50);
    }
    v19 = *(uint32_u *)local_78;
    if ((v19 & 0x1e) >= 10) {
        if ((v19 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_78)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_78)));
        }
    }
    v20 = (struct s_141be5200_35 *)local_a8;
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_140d0a190(v20, __noarg);
    }
    v22 = (struct s_141be5200_36 *)local_a0;
    v23 = v22->f0x18_32;
    v22->f0x18_32 = v23 - 1;
    if (v23 == 1) {
        sub_140d0a190(v22, __noarg);
    }
    return v11;
}

int32_t class_14663e450::sub_141be54d0(void *a2, void *a3, void *a4)
{
    uint64_t v1, v3;
    void *v2;
    struct s_141be54d0_32 *v4, *v5;
    uint32_t v6, v7, v10, v11, v12;
    struct s_141be54d0_33 *v8, *v9;

    v1 = strlen(a2);
    while (v1 != 0) {
        v2 = ((char *)(a2)) + v1;
        if (*(uint8_t *)v2 == 46) goto L_b6;
        v1 = v1 - 1;
    }
    if (*(uint8_t *)a2 != 46) {
        return 0;
    }
    v2 = a2;
L_b6:
    v3 = (int32_t)((uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a2);
    v4 = (struct s_141be54d0_32 *)sub_140ea9360(((struct class_146634c98 *)(this->f0x3b8_64)), ((char *)(a2)) + v3 + 1);
    v4->f0x18_32 = v4->f0x18_32 + 2;
    v5 = ((struct s_1402bd670_32 *)(*(ptr_u *)a4));
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v5, __noarg);
    }
    *(ptr_u *)a4 = v4;
    v7 = v4->f0x18_32;
    v4->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_140d0a190(v4, __noarg);
    }
    v8 = (struct s_141be54d0_33 *)sub_140ea9560(((struct class_146634c98 *)(this->f0x3b8_64)), a2, v3);
    v8->f0x18_32 = v8->f0x18_32 + 2;
    v9 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_140d0a190(v9, __noarg);
    }
    *(ptr_u *)a3 = v8;
    v11 = v8->f0x18_32;
    v8->f0x18_32 = v11 - 1;
    v12 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if (v11 == 1) {
        sub_140d0a190(v8, __noarg);
    }
    return v12;
}
