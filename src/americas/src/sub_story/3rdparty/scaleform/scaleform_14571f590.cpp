#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571f590.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1403243e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/animation/animation_1417b46a0.h"
#include "americas/src/sub_story/game/network/network_141a93990.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/weapons/weapons_14316f0f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c8bf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571f880.h"

int32_t class_1463d1950::vf6(void *a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;

    v1 = sub_14571f7b0(a2, ((char *)((void *)this)) + 8);
    v2 = *(uint32_u *)&g_148009880;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_148009888;
        v4 = (uint64_t)v2 * 4240;
        v5 = 0;
        for (;;) {
            v6 = ((char *)(v3)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_14571f880(((struct s_1403065b0_0 *)(((char *)(v6)) + 24)));
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_14571f880(((struct s_1403065b0_0 *)(((char *)(v6)) + 288)));
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_14571f880(((struct s_1403065b0_0 *)(((char *)(v6)) + 552)));
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_14571f880(((struct s_1403065b0_0 *)(((char *)(v6)) + 816)));
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_14571f880(((struct s_1403065b0_0 *)(((char *)(v6)) + 1080)));
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_14571f880(((struct s_1403065b0_0 *)(((char *)(v6)) + 1344)));
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_14571f880(((struct s_1403065b0_0 *)(((char *)(v6)) + 1608)));
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_14571f880(((struct s_1403065b0_0 *)(((char *)(v6)) + 1872)));
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_14571f880(((struct s_1403065b0_0 *)(((char *)(v6)) + 2136)));
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_14571f880(((struct s_1403065b0_0 *)(((char *)(v6)) + 2400)));
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_14571f880(((struct s_1403065b0_0 *)(((char *)(v6)) + 2664)));
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_14571f880(((struct s_1403065b0_0 *)(((char *)(v6)) + 2928)));
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_14571f880(((struct s_1403065b0_0 *)(((char *)(v6)) + 3192)));
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_14571f880(((struct s_1403065b0_0 *)(((char *)(v6)) + 3456)));
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_14571f880(((struct s_1403065b0_0 *)(((char *)(v6)) + 3720)));
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_14571f880(((struct s_1403065b0_0 *)(((char *)(v6)) + 3984)));
            }
            v5 = v5 + 4240;
            if (v4 == v5) break;
        }
    }
    *(uint32_u *)&g_148009884 = 0;
    sub_1454c8bf0(((struct s_1454c8bf0_0 *)(sub_141a93990())));
    return v1;
}

int8_t sub_14571f7b0(void *a1, void *a2)
{
    void *v1;
    uint8_t local_30[20];

    sub_14571f860(((struct s_140107cf0_0 *)(local_30)));
    *(uint64_u *)&local_30[12] = 0x100000000;
    *(uint8_t *)&local_30[8] = *(uint8_t *)&local_30[8] & 0xfe;
    *(uint128_u *)&g_14800a118 = 0;
    *(uint32_u *)&g_14800a190 = 0;
    *(uint32_u *)&g_14800a193 = 0;
    sub_141621a70(((struct s_140107cf0_0 *)(local_30)), a1, ((void *)("zmt")), ((struct s_140324330_1 *)(&g_14800a118)));
    v1 = *(ptr_u *)&g_14800a118;
    *(ptr_u *)a2 = v1;
    if (v1 != NULL) {
        sub_1403243e0(((struct s_140115ab0_43 *)(VCALL(v1, 2)(v1))), &g_14800a118);
    }
    return *(uint8_t *)&g_14800a190 != 0;
}

struct class_14659e650 *class_1466a1730__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146da9458));
}

void sub_14571f860(struct s_14571f860_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146da9458;
    return;
}
