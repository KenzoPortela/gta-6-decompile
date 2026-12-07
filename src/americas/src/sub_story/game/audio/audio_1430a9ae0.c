#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1430a9ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/peds/peds_141042590.h"
#include "americas/src/sub_story/game/frontend/frontend_141207c50.h"
#include "americas/src/sub_story/game/renderer/renderer_14249f9f0.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

void *sub_1430a9ae0(struct s_1430a9ae0_0 *a1)
{
    void *v1, *v9, *v10;
    struct s_1430a9ae0_32 *v2;
    struct s_1430a9ae0_33 *v3;
    uint32_t v4, v7, v8;
    uint64_t v5;
    struct s_1430a9ae0_34 *v6;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = (struct s_1430a9ae0_32 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a1, 0);
        if (v2 == NULL) {
            return NULL;
        }
        if ((v2->f0xa3_8 & 0x10) == 0) {
            v1 = NULL;
        } else {
            v3 = (struct s_1430a9ae0_33 *)sub_144fa4e80(a1->f0x9c_32);
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                v4 = v3->f0x3d0_32;
                v5 = (uint64_t)v4 & 0x1ffff;
                if (v5 != 0x1ffff) {
                    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                    if (v6 == NULL) {
                        v1 = NULL;
                    } else {
                        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                        if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
                            v1 = NULL;
                        } else {
                            v8 = v6->f0x30_32;
                            if ((v7 & v8) != v8) {
                                v1 = NULL;
                            } else {
                                v9 = (void *)v6->f0x0_64;
                                if (v9 == NULL) {
                                    v1 = NULL;
                                } else {
                                    v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
                                    v1 = (uint8_t)sub_1430a9bb0(*(uint32_u *)(v10 + 156)) != 0 ? v10 : NULL;
                                }
                            }
                        }
                    }
                } else {
                    v1 = NULL;
                }
            }
        }
    }
    return v1;
}

int8_t sub_1430a9bb0(uint32_t a1)
{
    return sub_144f51b50(a1);
}

void *sub_1430a9bc0(struct s_1430a9bc0_0 *a1)
{
    uint32_t v1, v3, v6, v7;
    struct s_1430a9bc0_32 *v2;
    uint64_t v4;
    struct s_1430a9bc0_33 *v5;
    void *v8, *v9;
    struct s_1430a9bc0_34 *v10;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1430a9bb0(v1) == 0) {
        return NULL;
    }
    v2 = (struct s_1430a9bc0_32 *)sub_144fa4e80(v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x3d0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return NULL;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return NULL;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) {
            return NULL;
        }
        v9 = v8 + (uint32_t)v4 * v5->f0x8_32;
        v10 = (struct s_1430a9bc0_34 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, v9, 0);
        if (v10 != NULL) {
            return (v10->f0xa3_8 & 0x10) == 0 ? NULL : v9;
        }
    }
    return NULL;
}

void *sub_1430a9c90(struct s_1430a9c90_0 *a1)
{
    uint32_t v1;
    struct s_1430a9c90_32 *v2;
    struct s_141207c50_1 *v3;
    struct s_1430a9c90_34 *v4;
    uint16_t v5, v7;
    uint64_t v6;
    void *v8, *v9;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1430a9bb0(v1) == 0) {
        return NULL;
    }
    v2 = (struct s_1430a9c90_32 *)sub_144fbbe70(v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_141207c50_1 *)sub_140c82270(*(uint64_u *)(v2->f0x40_64 + 24));
    v4 = (struct s_1430a9c90_34 *)sub_141207c50(a1->f0x9c_32, v3);
    if (v4 == NULL) {
        return NULL;
    }
    v5 = v4->f0x100_16;
    if (v5 == 0) {
        return NULL;
    }
    v6 = 0;
    v7 = v5;
    do {
        v8 = *(ptr_u *)(v4->f0xf8_64 + (v6 << 3));
        if (v8 == NULL) goto continue_b8;
        v9 = (void *)VCALL(v8, 71)(v8);
        if (v9 != NULL) {
            return v9;
        }
        v7 = v4->f0x100_16;
    continue_b8:
        v6 = v6 + 1;
    } while (v6 < v7);
    return NULL;
}

int32_t sub_1430a9d20(struct s_1430a9ae0_0 *a1)
{
    struct s_1430a9d20_32 *v1;
    struct s_1430a9d20_33 *v2;

    v1 = (struct s_1430a9d20_32 *)sub_1430a9ae0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1430a9d20_33 *)sub_144fbbe70(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_140e7c060(v2->f0x40_64);
        }
    }
    return 0;
}
