#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14093d730.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/camera/camera_14093da20.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/renderer/renderer_145425700.h"
#include "americas/src/sub_story/game/renderer/renderer_145425710.h"

void sub_14093d730(void *a1)
{
    struct s_14093d730_32 *v1;
    uint64_t v2, v3, v4, v10, v16, v17;
    struct s_14093d730_35 *v5;
    int32_t v6, v12;
    uint32_t v7, v8, v9, v13, v14, v15;
    struct s_14093d730_36 *v11;

    v1 = (struct s_14093d730_32 *)sub_14093da20();
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b34e, v1->f0x28_64);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849b7f8);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849b808);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849b818);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849b828);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b370, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b8b8 + 8) + 40));
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849b4d0);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849b4e0);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849b848);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849b868);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849b858);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849b668);
    v2 = *(uint64_u *)&g_14849b9a8;
    if (v2 != 0) {
        VCALL(a1, 84)(a1, v2);
    }
    if (*(uint64_u *)&g_14849b9c0 != 0) {
        VCALL(a1, 81)(a1, *(uint64_u *)(g_14849b9b0 + ((uint64_t)*(uint32_u *)&g_14849bb7c << 3)));
    }
    v3 = sub_145425700();
    VCALL(a1, 53)(a1, v3, 3);
    VCALL(a1, 62)(a1, *(uint64_u *)&g_14849b948, 5);
    VCALL(a1, 62)(a1, *(uint64_u *)&g_14849b978, 5);
    VCALL(a1, 62)(a1, *(uint64_u *)&g_14849b988, 5);
    VCALL(a1, 52)(a1, *(uint64_u *)&g_14849b938, 6);
    VCALL(a1, 52)(a1, *(uint64_u *)&g_14849b958, 3);
    v4 = sub_1401a5150();
    VCALL(a1, 52)(a1, v4, 3);
    v5 = *(ptr_u *)&g_14849acf0;
    v6 = v5->f0x50_32;
    if (v6 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v6) & 0x7ffffff0) != 0) {
        v7 = (uint32_t)sub_144f244b0((uint8_t)v5->f0x54_32, (uint32_t)(v6 + 1) & 0xf);
        v8 = atomic_cas32((uint64_t)&v5->f0x50_32, (uint32_t)v6, v7);
        v9 = v7;
    } else {
        v9 = v6;
    }
    v10 = sub_144f244b0((uint8_t)v5->f0x54_32, v9 & 0xf);
    VCALL(a1, 89)(a1, *(uint64_u *)((void *)v5 + ((uint64_t)(uint32_t)v10 << 3) + 88));
    v11 = *(ptr_u *)&g_14849acf8;
    v12 = v11->f0x50_32;
    if (v12 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v12) & 0x7ffffff0) != 0) {
        v13 = (uint32_t)sub_144f244b0((uint8_t)v11->f0x54_32, (uint32_t)(v12 + 1) & 0xf);
        v14 = atomic_cas32((uint64_t)&v11->f0x50_32, (uint32_t)v12, v13);
        v15 = v13;
    } else {
        v15 = v12;
    }
    v16 = sub_144f244b0((uint8_t)v11->f0x54_32, v15 & 0xf);
    VCALL(a1, 89)(a1, *(uint64_u *)((void *)v11 + ((uint64_t)(uint32_t)v16 << 3) + 88));
    VCALL(a1, 82)(a1, *(uint64_u *)&g_14849b698);
    v17 = sub_145425710();
    VCALL(a1, 89)(a1, v17); return;
}
