#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa4330.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/system/system_140fa42d0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"

void sub_140fa4330(struct s_140fa4330_0 *a1, uint8_t a2)
{
    struct s_140fa4330_32 *v1;
    uint32_t v2, v6;
    struct s_140fa4330_33 *v3;
    uint8_t v4;
    struct s_140fa43e0_0 *v5;
    uint16_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    a1->f0x7c_8 = (a2 << 2) | (a1->f0x7c_8 & 0xfb);
    v1 = (struct s_140fa4330_32 *)a1->f0x60_64;
    if (__builtin_expect(!!(v1 != NULL && v1->f0x30_8 != 0), 0)) {
        sub_144d9d8a0(v1->f0x52_16, &local_1c);
        v2 = local_1c;
    } else {
        v2 = 0;
    }
    v3 = (struct s_140fa4330_33 *)a1->f0x58_64;
    if (__builtin_expect(!!(v3 != NULL && v3->f0x30_8 != 0), 0)) {
        sub_144d9d8a0(v3->f0x52_16, &local_20);
        v4 = local_20;
    } else {
        v4 = 0;
    }
    v5 = (struct s_140fa43e0_0 *)a1->f0x50_64;
    v6 = ((uint32_t)1 << (v4 & 0x1f)) | ((uint32_t)1 << (v2 & 0x1f));
    sub_144d9d8d0(a1->f0xa_16, &local_24);
    sub_140fa43e0(v5, local_24, v6); return;
}

void sub_140fa43e0(struct s_140fa43e0_0 *a1, int16_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;

    a1->f0xfc_32 = a1->f0xfc_32 | a3;
    v1 = (uint64_t)a1 + ((uint64_t)((uint32_t)a2 >> 5) << 2) + 208;
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    v2 = atomic_or8((uint64_t)&g_149588659, 1);
    return;
}
