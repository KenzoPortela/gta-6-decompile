#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140535f10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/peds/peds_1409976f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/scene/scene_141196cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/scene/scene_141834990.h"
#include "americas/src/sub_story/game/camera/camera_141a42080.h"
#include "americas/src/sub_story/game/camera/camera_141a420b0.h"
#include "americas/src/sub_story/game/network/network_141a5c550.h"
#include "americas/src/sub_story/game/scene/scene_141fdb6a0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_145cc9630.h"

void sub_140535f10(struct s_140535f10_0 *a1, struct s_140535f10_1 *a2)
{
    uint64_t v1, v2, v12, v15;
    uint32_t v3, v7, v13, v14, v21, v22;
    struct s_140535f10_32 *v4;
    struct s_140535f10_33 *v5;
    struct s_140535f10_34 *v6;
    void *v8, *v24;
    struct s_140535f10_35 *v9;
    uint8_t v10, v11;
    struct s_140535f10_36 *v16;
    struct s_140535f10_37 *v17;
    struct s_140535f10_38 *v18;
    struct s_140535f10_39 *v19;
    struct s_140535f10_40 *v20;
    struct class_1462b03e0 *v23;
    uint64_t local_128;
    uint8_t local_120[224];

    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = *(uint32_u *)(v2 + 156);
    local_128 = v2;
    v4 = (struct s_140535f10_32 *)sub_1450e1520(v3);
    if (v4 != NULL) {
        v5 = (struct s_140535f10_33 *)v4->f0x88_64;
        if (v5 == NULL) {
            sub_141fdb6a0(v1);
        } else {
            v6 = (struct s_140535f10_34 *)v5->f0x20_64;
            if (v6 == NULL) {
                sub_141fdb6a0(v1);
            } else if (v6->f0x28_64 == 0) {
                sub_141fdb6a0(v1);
            }
        }
    }
    v7 = a2->f0x34_32;
    if (v7 != 0) {
        v8 = ((char *)((void *)a1)) + 6424;
        v9 = (struct s_140535f10_35 *)a2->f0x38_64;
        v10 = 0;
        v11 = 0;
        v12 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 6);
        do {
            if (v9->f0x2c_32 == 0) {
                if (v9->f0x28_32 == 1) {
                    a1->f0x180c_8 = 1;
                    v13 = a1->f0x17fc_32;
                    if (v13 != 0x8451f94f) {
                        v14 = v13;
                    } else {
                        v14 = a1->f0x17f8_32;
                    }
                    a1->f0x1804_32 = v14;
                    v15 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156))));
                    v10 = 1;
                    if (v15 != 0) {
                        sub_1414f56d0(((struct s_1414f56d0_0 *)(v8)));
                        v16 = (struct s_140535f10_36 *)sub_1450ab0d0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
                        if (v16 != NULL) {
                            v17 = (struct s_140535f10_37 *)v16->f0x10_64;
                            v18 = (struct s_140535f10_38 *)sub_140c59a70(v17->f0x60_32, ((void *)(v17->f0x68_64)), ((struct s_1401eb240_34 *)(v9)));
                            if (v18 != NULL) {
                                v19 = (struct s_140535f10_39 *)v18->f0x78_64;
                                if (v19 != NULL) {
                                    v20 = (struct s_140535f10_40 *)v19->f0x28_64;
                                    if (v20 != NULL) {
                                        sub_141a42080(((void *)(v15 + 8144)), ((struct s_14007c4d0_32 *)(local_120)), *(uint32_u *)(v20->f0x10_64 + 48), v20->f0x20_32);
                                        sub_141a420b0(((struct s_1414f56d0_0 *)(v8)), ((struct s_14045dc30_0 *)(local_120)));
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (v9->f0x20_32 == 0) {
                a1->f0x180c_8 = 1;
                v21 = a1->f0x17fc_32;
                if (v21 != 0x8451f94f) {
                    v22 = v21;
                } else {
                    v22 = a1->f0x17f8_32;
                }
                a1->f0x1804_32 = v22;
                if (v9->f0x40_32 - 1 <= 1) {
                    sub_1414f56d0(((struct s_1414f56d0_0 *)(v8)));
                }
                if (v9->f0x28_32 == 2 || v9->f0x40_32 - 1 <= 1) {
                    v11 = 1;
                }
            }
            if (v9->f0x40_32 != 1 || a2->f0x13_8 != 0) goto continue_b28;
            v23 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            if (v23 != NULL) {
                ((struct class_146242ae0 *)((struct class_146242ae0 *)local_120))->ctor_2(((struct s_140001440_32 *)(local_128)), ((struct s_140001440_32 *)(a2->f0x18_64)), ((struct s_140007b80_0 *)(v9)));
                v23->vt->vf1(v23, local_120, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_120))->dtor();
            }
        continue_b28:
            v9 = ((struct s_140535f10_35 *)(((char *)((void *)v9)) + 72));
            v12 = v12 - 72;
        } while (v12 != 0);
        if ((v10 & 1) == 0) {
            if ((v11 & 1) != 0) {
                sub_1409976f0(((struct s_1400016d0_33 *)(local_128)));
            }
        } else {
            sub_141a5c550(((struct s_1400016d0_33 *)(local_128)));
        }
    }
    v24 = ((char *)((void *)a1)) + 1600;
    if ((uint8_t)sub_14255d7c0(((struct s_1401eaba0_0 *)(v24)), a2) != 0) {
        sub_14255d8b0(((struct s_1401eaba0_0 *)(v24)));
    }
    sub_142560220(((struct s_1401eaba0_0 *)(v24)), a2);
    sub_141196cb0(((struct s_141196cb0_0 *)(((char *)((void *)a1)) + 1928)));
    sub_141834990(a1, a2->f0x34_32, ((void *)(a2->f0x38_64)));
    return;
}
