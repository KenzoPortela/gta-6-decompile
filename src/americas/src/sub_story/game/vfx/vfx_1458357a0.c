#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1458357a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_141af07a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141f70200.h"
#include "americas/src/sub_story/game/streaming/streaming_141f702f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/streaming/streaming_142403ab0.h"

uint64_t sub_1458357a0(void)
{
    void *v1, *v2;
    struct class_1461dde60 *v3;
    struct class_1461ddeb0 *v4;
    struct class_1461ddf00 *v5;
    struct class_1461ddf50 *v6;
    struct class_1461ddfa0 *v7;
    struct class_1461ddff0 *v8;
    struct class_1461de040 *v9;
    struct class_1461de090 *v10;
    struct class_1461de0e0 *v11;
    uint64_t v12;

    v1 = *(ptr_u *)&g_14aac19d0;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
    }
    v2 = *(ptr_u *)&g_14aac19d8;
    if (v2 != NULL) {
        VCALL(v2, 1)(v2);
    }
    v3 = *(ptr_u *)&g_14aac19e0;
    if (v3 != NULL) {
        v3->vt->vf1__purecall(v3);
    }
    v4 = *(ptr_u *)&g_14aac19e8;
    if (v4 != NULL) {
        v4->vt->vf1__purecall(v4);
    }
    v5 = *(ptr_u *)&g_14aac19f0;
    if (v5 != NULL) {
        v5->vt->vf1__purecall(v5);
    }
    v6 = *(ptr_u *)&g_14aac19f8;
    if (v6 != NULL) {
        v6->vt->vf1__purecall(v6);
    }
    v7 = *(ptr_u *)&g_14aac1a00;
    if (v7 != NULL) {
        v7->vt->vf1__purecall(v7);
    }
    v8 = *(ptr_u *)&g_14aac1a08;
    if (v8 != NULL) {
        v8->vt->vf1__purecall(v8);
    }
    v9 = *(ptr_u *)&g_14aac1a10;
    if (v9 != NULL) {
        v9->vt->vf1__purecall(v9);
    }
    v10 = *(ptr_u *)&g_14aac1a18;
    if (v10 != NULL) {
        v10->vt->vf1__purecall(v10);
    }
    v11 = *(ptr_u *)&g_14aac1a20;
    if (v11 != NULL) {
        v11->vt->vf1__purecall(v11);
    }
    v12 = sub_141af07a0();
    *(uint32_u *)&g_14aac1a90 = 0;
    return v12;
}
