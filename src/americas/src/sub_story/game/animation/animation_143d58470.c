#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143d58470.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/renderer/renderer_1408aa5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"

void sub_143d58470(struct s_143d58470_0 *a1, uint32_t a2)
{
    struct s_143d58470_32 *v1;
    uint32_t v2, v5;
    void *v3;
    struct s_142c01ae0_0 *v4;
    struct s_143d58470_33 *v6;
    struct s_142c01ae0_0 *v7;
    struct s_143d58470_34 *v8;
    struct s_142c01ae0_0 *v9;
    struct s_143d58470_35 *v10;
    struct s_142c01ae0_0 *v11;
    struct s_143d58470_36 *v12;
    struct s_142c01ae0_0 *v13;
    struct s_143d58470_37 *v14;
    struct s_142c01ae0_0 *v15;
    struct s_143d58470_38 *v16;
    struct s_142c01ae0_0 *v17;
    struct s_143d58470_39 *v18;
    struct s_142c01ae0_0 *v19;

    v1 = *(ptr_u *)&g_14ab7ee48;
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    v4 = (struct s_142c01ae0_0 *)sub_144f37d70(v2, v3, a1->f0x84_32, a1->f0x88_32);
    if (v4 == NULL) {
        v5 = v2;
    } else {
        sub_142c01ae0(v4, a2);
        v6 = *(ptr_u *)&g_14ab7ee48;
        v5 = v6->f0x0_32;
        v3 = (void *)v6->f0x8_64;
    }
    v7 = (struct s_142c01ae0_0 *)sub_144f37d70(v5, v3, a1->f0xf4_32, a1->f0xf8_32);
    if (v7 != NULL) {
        sub_142c01ae0(v7, a2);
        v8 = *(ptr_u *)&g_14ab7ee48;
        v5 = v8->f0x0_32;
        v3 = (void *)v8->f0x8_64;
    }
    v9 = (struct s_142c01ae0_0 *)sub_144f37d70(v5, v3, a1->f0x164_32, a1->f0x168_32);
    if (v9 != NULL) {
        sub_142c01ae0(v9, a2);
        v10 = *(ptr_u *)&g_14ab7ee48;
        v5 = v10->f0x0_32;
        v3 = (void *)v10->f0x8_64;
    }
    v11 = (struct s_142c01ae0_0 *)sub_144f37d70(v5, v3, a1->f0x1d4_32, a1->f0x1d8_32);
    if (v11 != NULL) {
        sub_142c01ae0(v11, a2);
        v12 = *(ptr_u *)&g_14ab7ee48;
        v5 = v12->f0x0_32;
        v3 = (void *)v12->f0x8_64;
    }
    v13 = (struct s_142c01ae0_0 *)sub_144f37d70(v5, v3, a1->f0x244_32, a1->f0x248_32);
    if (v13 != NULL) {
        sub_142c01ae0(v13, a2);
        v14 = *(ptr_u *)&g_14ab7ee48;
        v5 = v14->f0x0_32;
        v3 = (void *)v14->f0x8_64;
    }
    v15 = (struct s_142c01ae0_0 *)sub_144f37d70(v5, v3, a1->f0x2b4_32, a1->f0x2b8_32);
    if (v15 != NULL) {
        sub_142c01ae0(v15, a2);
        v16 = *(ptr_u *)&g_14ab7ee48;
        v5 = v16->f0x0_32;
        v3 = (void *)v16->f0x8_64;
    }
    v17 = (struct s_142c01ae0_0 *)sub_144f37d70(v5, v3, a1->f0x324_32, a1->f0x328_32);
    if (v17 != NULL) {
        sub_142c01ae0(v17, a2);
        v18 = *(ptr_u *)&g_14ab7ee48;
        v5 = v18->f0x0_32;
        v3 = (void *)v18->f0x8_64;
    }
    v19 = (struct s_142c01ae0_0 *)sub_144f37d70(v5, v3, a1->f0x394_32, a1->f0x398_32);
    if (v19 == NULL) {
        return;
    }
    sub_142c01ae0(v19, a2); return;
}
