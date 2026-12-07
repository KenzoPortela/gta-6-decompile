#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b63c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85da0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a86650.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

uint64_t sub_145b63c50(struct s_145b63c50_0 *a1)
{
    uint32_t v1, v6, v7, v9;
    uint64_t v2, v3;
    void *v4;
    struct s_145b63c50_32 *v5;
    struct s_145b63c50_33 *v8;
    struct s_145b63c50_35 *v10;
    uint64_t local_20;

    v1 = a1->f0x4_32;
    v2 = a1->f0x8_32;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (void *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = (struct s_145b63c50_33 *)sub_145b63d10(v4, v2);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = a1->f0x0_32;
        v10 = *(ptr_u *)(v8->f0x48_64 + 16);
        sub_145213fe0((uint8_t)v10->f0x34_32, v10->f0x38_32, &local_20);
        v8 = (struct s_145b63c50_33 *)sub_140a86650(v8, local_20, v9);
    }
    return (uint64_t)v8;
}

uint64_t sub_145b63d10(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(((uint8_t)a2 & 6) != 0), 0)) {
        v2 = VTCALL(v1, 44)(a1);
    } else {
        v2 = VTCALL(v1, 45)(a1, 1);
    }
    if (v2 != 0) {
        return sub_145b63d60(v2, ((uint8_t)a2 & 2) == 0);
    }
    return 0;
}

uint64_t sub_145b63d60(void *a1, uint8_t a2)
{
    struct s_1404cc440_0 *v1;

    v1 = (struct s_1404cc440_0 *)VCALL(a1, 44)(a1);
    if (a2 == 0) {
        return sub_144dd9c70(v1, 0xac411d57);
    }
    return sub_1452cd000(v1, 0xac411d57);
}
