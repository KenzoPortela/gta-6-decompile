#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141071c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1406cd090.h"
#include "americas/src/sub_story/game/renderer/renderer_142f383b0.h"

int8_t sub_141071c30(void)
{
    sub_141071c40();
    return 1;
}

void sub_141071c40(void)
{
    struct s_141071c40_32 *v1;
    struct s_141071c40_33 *v2;
    struct s_141071c40_34 *v3;
    struct s_141071c40_35 *v4;
    struct s_141071c40_36 *v5;
    struct s_141071c40_37 *v6;
    struct s_141071c40_38 *v7;
    struct s_141071c40_39 *v8;
    struct s_141071c40_40 *v9;
    struct s_141071c40_41 *v10;
    struct s_141071c40_42 *v11;
    struct s_141071c40_43 *v12;
    struct s_141071c40_44 *v13;
    struct s_141071c40_45 *v14;
    uint64_t local_28;
    uint8_t local_20[32];

    sub_142f383b0();
    v1 = *(ptr_u *)&g_14a9515b8;
    if (v1 != NULL && v1->f0xbc_32 != 0) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142f38700;
        local_28 = (uint64_t)v1;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    v2 = *(ptr_u *)&g_14a9515c0;
    if (v2 != NULL && v2->f0xbc_32 != 0) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142f38700;
        local_28 = (uint64_t)v2;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    v3 = *(ptr_u *)&g_14a9515c8;
    if (v3 != NULL && v3->f0xbc_32 != 0) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142f38700;
        local_28 = (uint64_t)v3;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    v4 = *(ptr_u *)&g_14a9515d0;
    if (v4 != NULL && v4->f0xbc_32 != 0) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142f38700;
        local_28 = (uint64_t)v4;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    v5 = *(ptr_u *)&g_14a9515d8;
    if (v5 != NULL && v5->f0xbc_32 != 0) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142f38700;
        local_28 = (uint64_t)v5;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    v6 = *(ptr_u *)&g_14a9515e0;
    if (v6 != NULL && v6->f0xbc_32 != 0) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142f38700;
        local_28 = (uint64_t)v6;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    v7 = *(ptr_u *)&g_14a9515e8;
    if (v7 != NULL && v7->f0xbc_32 != 0) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142f38700;
        local_28 = (uint64_t)v7;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    v8 = *(ptr_u *)&g_14a9515f0;
    if (v8 != NULL && v8->f0xbc_32 != 0) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142f38700;
        local_28 = (uint64_t)v8;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    v9 = *(ptr_u *)&g_14a9515f8;
    if (v9 != NULL && v9->f0xbc_32 != 0) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142f38700;
        local_28 = (uint64_t)v9;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    v10 = *(ptr_u *)&g_14a951600;
    if (v10 != NULL && v10->f0xbc_32 != 0) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142f38700;
        local_28 = (uint64_t)v10;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    v11 = *(ptr_u *)&g_14a951608;
    if (v11 != NULL && v11->f0xbc_32 != 0) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142f38700;
        local_28 = (uint64_t)v11;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    v12 = *(ptr_u *)&g_14a951610;
    if (v12 != NULL && v12->f0xbc_32 != 0) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142f38700;
        local_28 = (uint64_t)v12;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    v13 = *(ptr_u *)&g_14a951618;
    if (v13 != NULL && v13->f0xbc_32 != 0) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142f38700;
        local_28 = (uint64_t)v13;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    v14 = *(ptr_u *)&g_14a951620;
    if (v14 != NULL && v14->f0xbc_32 != 0) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142f38700;
        local_28 = (uint64_t)v14;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    return;
}
