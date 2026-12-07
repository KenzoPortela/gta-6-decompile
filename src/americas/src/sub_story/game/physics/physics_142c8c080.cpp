#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c8c080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/peds/peds_142c25ee0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eec50.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/task/ai_145220c30.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

uint64_t sub_142c8c080(struct s_142c8c080_0 *a1, struct s_142c8c080_1 *a2, uint32_t a3, struct s_142c8c080_3 *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_142c8c230_2 *v2;
    struct s_142c8c080_32 *v3;
    uint64_t v4;
    struct s_145220c30_0 *v5;
    struct s_142c8c080_34 *v6;
    struct s_142c8c080_35 *v7;
    uint32_t v8, v10, v11, v12, v14;
    struct s_142c8c080_36 *v9;
    struct s_140a35080_2 *v13;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = a5;
    if (a4 != NULL) {
        v2 = (struct s_142c8c230_2 *)sub_144eaa5a0(a4->f0x9c_32);
        if (v2 != NULL) {
            return sub_142c8c230(a1, a2, v2, v1);
        }
    }
    if (v1 != 0) {
        v3 = (struct s_142c8c080_32 *)sub_14520f7a0(a2->f0x9c_32);
        if (v3 != NULL && (v3->f0x10_8 & 1) != 0 && v3->f0x1c0_32 == a3) {
            v4 = *(uint64_u *)sub_142da4c20(v3, 0);
            if (v4 != 0) {
                return v4;
            }
        }
    }
    v5 = (struct s_145220c30_0 *)sub_140081790(a3);
    if (v5 == NULL) {
        v6 = (struct s_142c8c080_34 *)sub_1450e1520(a2->f0x9c_32);
        if (v6 == NULL) {
            return 0;
        }
        v7 = (struct s_142c8c080_35 *)v6->f0x88_64;
        if (v7 == NULL) {
            return 0;
        }
        v5 = (struct s_145220c30_0 *)v7->f0x20_64;
        v8 = v7->f0x18_32;
        if (v8 == 0x1ffff) {
            a4 = NULL;
        } else {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) != 0) {
                a4 = NULL;
            } else if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                a4 = NULL;
            } else {
                a4 = (struct s_142c8c080_3 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
            }
        }
        if (v5 == NULL) {
            return 0;
        }
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_50))->ctor_26();
    if ((uint8_t)sub_145220c30(v5, ((struct class_146300e48 *)(local_50))) == 0) {
        return 0;
    }
    sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_50[8] + 32), &local_54);
    v12 = local_54;
    if (v12 == 0) {
        return 0;
    }
    v13 = (struct s_140a35080_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x200_64)), a1->f0x208_16, v12);
    if (v13 == NULL) {
        v14 = v12;
    } else {
        sub_142c276d0(&local_58, a2, v13, a4);
        v14 = local_58;
    }
    v4 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x8_64)), a1->f0x10_16, v14)));
    return v4;
}

uint64_t sub_142c8c230(struct s_142c8c230_0 *a1, struct s_142c8c230_1 *a2, struct s_142c8c230_2 *a3, uint8_t a4)
{
    struct s_142c8c230_32 *r14;
    bool v1, v10, v12;
    struct s_142c8c230_33 *v2;
    struct s_142c8c230_34 *v3;
    uint64_t v4, v17;
    uint32_t v5, v7, v8, v14, v16;
    struct s_142c8c230_35 *v6;
    void *v9;
    struct s_142c8c230_36 *v11;
    uint8_t v13;
    struct s_140a35080_2 *v15;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = a3 == NULL;
    if (!v1) {
        v2 = (struct s_142c8c230_33 *)a3->f0x28_64;
        if (v2 != NULL) goto L_b10;
    }
    v3 = (struct s_142c8c230_34 *)sub_1450e1520(a2->f0x9c_32);
    if (v3 == NULL) {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_50))->ctor_26();
        if (v1) {
            r14 = NULL;
            return (uint64_t)r14;
        }
        v4 = sub_14550c740(a3, ((struct s_140050480_35 *)(local_50)));
        goto L_b18;
    }
    r14 = (struct s_142c8c230_32 *)v3->f0x88_64;
    if (r14 == NULL) {
        return (uint64_t)r14;
    }
    v5 = r14->f0x18_32;
    if (v5 == 0x1ffff) {
        a3 = NULL;
        v2 = (struct s_142c8c230_33 *)r14->f0x20_64;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            a3 = NULL;
            v2 = (struct s_142c8c230_33 *)r14->f0x20_64;
        } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            a3 = NULL;
            v2 = (struct s_142c8c230_33 *)r14->f0x20_64;
        } else {
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) {
                a3 = NULL;
                v2 = (struct s_142c8c230_33 *)r14->f0x20_64;
            } else {
                a3 = (struct s_142c8c230_2 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156));
                v2 = (struct s_142c8c230_33 *)r14->f0x20_64;
            }
        }
    }
L_b10:
    v10 = v2 == NULL;
    if (((a4 ^ 1) | v10) == 0) {
        v11 = (struct s_142c8c230_36 *)sub_14520f7a0(a2->f0x9c_32);
        if (v11 != NULL && (v11->f0x10_8 & 1) != 0 && v11->f0x1c0_32 == v2->f0x20_32) {
            r14 = ((struct s_141138980_38 *)(*(ptr_u *)sub_142da4c20(v11, 0)));
            if (r14 != NULL) {
                return (uint64_t)r14;
            }
        }
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_50))->ctor_26();
    v12 = a3 == NULL;
    v13 = v12;
    if (v12) {
        if (v10) {
            r14 = NULL;
            return (uint64_t)r14;
        }
    } else {
        v4 = sub_14550c740(a3, ((struct s_140050480_35 *)(local_50)));
        if ((uint8_t)v4 != 0 || v2 == NULL) goto L_b18;
    }
    if ((uint8_t)sub_145220c30(v2, ((struct class_146300e48 *)(local_50))) == 0) {
        r14 = NULL;
        return (uint64_t)r14;
    L_b18:
        if ((uint8_t)v4 == 0) {
            r14 = NULL;
            return (uint64_t)r14;
        }
        v13 = 0;
    }
    sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_50[8] + 32), &local_54);
    v14 = local_54;
    if (v14 == 0) {
        r14 = NULL;
        return (uint64_t)r14;
    }
    v15 = (struct s_140a35080_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x200_64)), a1->f0x208_16, v14);
    if (v15 == NULL) {
        v16 = v14;
        r14 = (struct s_142c8c230_32 *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x8_64)), a1->f0x10_16, v16);
        return (uint64_t)r14;
    }
    if (v13 == 0) {
        v17 = a3->f0x340_64;
    } else {
        v17 = 0;
    }
    sub_142c276d0(&local_58, a2, v15, ((void *)(v17)));
    v16 = local_58;
    r14 = (struct s_142c8c230_32 *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x8_64)), a1->f0x10_16, v16);
    return (uint64_t)r14;
}
