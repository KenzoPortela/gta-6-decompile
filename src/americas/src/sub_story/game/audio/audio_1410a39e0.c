#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410a39e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1410944a0.h"
#include "americas/src/sub_story/game/system/system_1410a3c70.h"
#include "americas/src/sub_story/game/audio/audio_144ee12a0.h"
#include "americas/src/sub_story/game/audio/audio_144f29850.h"

void sub_1410a39e0(struct s_1410a39e0_0 *a1, struct s_1410a39e0_1 *a2, struct s_1410a39e0_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4, v8, v9, v13, v14, v18, v19, v23, v24;
    struct s_1410a39e0_32 *v5, *v10, *v15, *v20;
    uint8_t v6, v11, v16, v21;
    void *v7, *v12, *v17, *v22;

    v1 = sub_1410a3bf0(a1->f0x140_64, a4);
    a2->f0x0_64 = v1;
    v2 = sub_1410a3c10(a1->f0x140_64, a4);
    a2->f0x8_64 = v2;
    v3 = sub_1410a3c30(a1->f0x140_64, a4);
    a2->f0x10_64 = v3;
    v4 = sub_1410a3c50(a1->f0x140_64, a4);
    a2->f0x18_64 = v4;
    if (v1 == 0) {
        v5 = *(ptr_u *)a3->f0x0_64;
        v6 = (uint8_t)sub_144f29850(v5, 0x8adb8480, 0);
        if (v6 == 0) {
            v7 = (void *)&g_148d455a8;
        } else {
            v8 = v5->f0x50_64 + ((uint32_t)v6 << 4);
            if (*(uint8_t *)(v8 - 4) != 0) {
                v7 = (void *)&g_148d455a8;
            } else {
                v9 = sub_144ee12a0(a3->f0x10_64, *(uint16_u *)(v8 - 8));
                v7 = (void *)(v9 != 0 ? v9 + 8 : (uint64_t)&g_148d455a8);
            }
        }
        a2->f0x0_64 = *(uint64_u *)v7;
    }
    if (v2 == 0) {
        v10 = *(ptr_u *)a3->f0x0_64;
        v11 = (uint8_t)sub_144f29850(v10, 0xd7c38241, 0);
        if (v11 == 0) {
            v12 = (void *)&g_148d455b0;
        } else {
            v13 = v10->f0x50_64 + ((uint32_t)v11 << 4);
            if (*(uint8_t *)(v13 - 4) != 0) {
                v12 = (void *)&g_148d455b0;
            } else {
                v14 = sub_144ee12a0(a3->f0x10_64, *(uint16_u *)(v13 - 8));
                if (v14 == 0) {
                    v12 = (void *)&g_148d455b0;
                } else {
                    v12 = (void *)(v14 + 8);
                }
            }
        }
        a2->f0x8_64 = *(uint64_u *)v12;
    }
    if (v3 == 0) {
        v15 = *(ptr_u *)a3->f0x0_64;
        v16 = (uint8_t)sub_144f29850(v15, 0xc1c01cc4, 0);
        if (v16 == 0) {
            v17 = (void *)&g_148d455b8;
        } else {
            v18 = v15->f0x50_64 + ((uint32_t)v16 << 4);
            if (*(uint8_t *)(v18 - 4) != 0) {
                v17 = (void *)&g_148d455b8;
            } else {
                v19 = sub_144ee12a0(a3->f0x10_64, *(uint16_u *)(v18 - 8));
                if (v19 == 0) {
                    v17 = (void *)&g_148d455b8;
                } else {
                    v17 = (void *)(v19 + 8);
                }
            }
        }
        a2->f0x10_64 = *(uint64_u *)v17;
    }
    if (v4 != 0) {
        return;
    }
    v20 = *(ptr_u *)a3->f0x0_64;
    v21 = (uint8_t)sub_144f29850(v20, 0x149d3c3, 0);
    if (v21 == 0) {
        v22 = (void *)&g_148d455c0;
    } else {
        v23 = v20->f0x50_64 + ((uint32_t)v21 << 4);
        if (*(uint8_t *)(v23 - 4) != 0) {
            v22 = (void *)&g_148d455c0;
        } else {
            v24 = sub_144ee12a0(a3->f0x10_64, *(uint16_u *)(v23 - 8));
            if (v24 == 0) {
                v22 = (void *)&g_148d455c0;
            } else {
                v22 = (void *)(v24 + 8);
            }
        }
    }
    a2->f0x18_64 = *(uint64_u *)v22;
    return;
}

uint64_t sub_1410a3bf0(struct s_1410a3bf0_0 *a1, uint32_t a2)
{
    if (a1->f0x14_32 <= a2) {
        return 0;
    }
    return sub_1410a3c70(a1, *(uint64_u *)(a1->f0x18_64 + (uint64_t)a2 * 112 + 64));
}

uint64_t sub_1410a3c10(struct s_1410a3c10_0 *a1, uint32_t a2)
{
    if (a1->f0x14_32 <= a2) {
        return 0;
    }
    return sub_1410a3c70(a1, *(uint64_u *)(a1->f0x18_64 + (uint64_t)a2 * 112 + 72));
}

uint64_t sub_1410a3c30(struct s_1410a3c30_0 *a1, uint32_t a2)
{
    if (a1->f0x14_32 <= a2) {
        return 0;
    }
    return sub_1410a3c70(a1, *(uint64_u *)(a1->f0x18_64 + (uint64_t)a2 * 112 + 80));
}

uint64_t sub_1410a3c50(struct s_1410a3c50_0 *a1, uint32_t a2)
{
    if (a1->f0x14_32 <= a2) {
        return 0;
    }
    return sub_1410a3c70(a1, *(uint64_u *)(a1->f0x18_64 + (uint64_t)a2 * 112 + 88));
}
