#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d8bf10.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"

int32_t sub_140d8bf10(struct s_140d8bf10_0 *a1, uint32_t a2)
{
    struct s_140d8bf10_32 *v1;
    uint64_t v2, v8, v9, v15, v16;
    struct s_140d8bf10_33 *v3;
    uint32_t v4, v5, v10, v17, v18, v19, v20;
    void *v6, *v7, *v13, *v14;
    struct s_140d8bf10_34 *v11;
    int32_t v12;
    uint32_t local_14;

    v1 = (struct s_140d8bf10_32 *)sub_144e68150(a2);
    if (v1 == NULL) {
    L_b9:
        if (a1 == NULL) {
            v2 = 0;
        } else {
            v2 = a1->f0x60_64;
        }
        return sub_140d8c020(v2);
    }
    v3 = *(ptr_u *)&g_14a922f20;
    if (v3 == NULL) {
        if (a1 == NULL) {
            v2 = 0;
        } else {
            v2 = a1->f0x60_64;
        }
        return sub_140d8c020(v2);
    }
    v4 = v1->f0x2e0_32;
    if (v4 == 0) {
        if (a1 == NULL) {
            v2 = 0;
        } else {
            v2 = a1->f0x60_64;
        }
        return sub_140d8c020(v2);
    }
    if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
        v5 = v3->f0x14_32;
        if (v5 == 0) {
            if (a1 == NULL) {
                v2 = 0;
            } else {
                v2 = a1->f0x60_64;
            }
            return sub_140d8c020(v2);
        }
        v6 = (void *)v3->f0x18_64;
        v7 = *(ptr_u *)&g_14ab83ec0;
        v8 = (uint64_t)v5 << 2;
        v9 = 0;
        for (;;) {
            v10 = *(uint32_u *)(v6 + v9);
            v11 = v7 + v10;
            if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v4) break;
            v9 = v9 + 4;
            if (v8 == v9) {
                if (a1 == NULL) {
                    v2 = 0;
                } else {
                    v2 = a1->f0x60_64;
                }
                return sub_140d8c020(v2);
            }
        }
    } else {
        v12 = v3->f0x14_32 - 1;
        if (v12 < 0) goto L_b9;
        v13 = (void *)v3->f0x18_64;
        v14 = *(ptr_u *)&g_14ab83ec0;
        v15 = 0;
        v16 = (uint32_t)v12;
        for (;;) {
            v17 = (uint32_t)(v15 + v16) >> 1;
            v18 = *(uint32_u *)(v13 + ((uint64_t)v17 << 2));
            v11 = v14 + v18;
            v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
            if (v19 == v4) break;
            if (v19 > v4) {
                v16 = v17 - 1;
            } else {
                v15 = v17 + 1;
            }
            if ((int32_t)v15 > (int32_t)v16) goto L_b9;
        }
    }
    if (v11 != NULL && v11->f0x19_8 == 1) {
        sub_140019da0(*(uint32_u *)(v11->f0x10_64 + 20), &local_14);
        v20 = local_14;
        if (v20 != 0) {
            return v20;
        }
    }
    if (a1 == NULL) {
        v2 = 0;
    } else {
        v2 = a1->f0x60_64;
    }
    return sub_140d8c020(v2);
}

int32_t sub_140d8c020(uint64_t a1)
{
    struct s_140d8c020_32 *v1;
    uint32_t v2, v7, v14, v15, v17, v22;
    void *v3, *v4, *v10, *v11, *v18;
    uint64_t v5, v6, v12, v13, v16, v19, v20;
    struct s_140d8c020_33 *v8;
    int32_t v9;
    struct s_140d8c020_34 *v21;
    uint32_t local_24;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a922f30;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v3 + v6);
            v8 = v4 + v7;
            if (*(uint64_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return 0;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return 0;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return 0;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return 0;
    }
    v17 = v8->f0x44_32;
    if (v17 == 0) {
        return 0;
    }
    v18 = (void *)v8->f0x48_64;
    v19 = (uint64_t)v17 << 3;
    v20 = 0;
    do {
        v21 = *(ptr_u *)(v18 + v20);
        if (v21 != NULL) {
            sub_140019da0(*(uint32_u *)(v21->f0x10_64 + 20), &local_24);
            v22 = local_24;
            if (v22 != 0) {
                return v22;
            }
        }
        v20 = v20 + 8;
    } while (v19 != v20);
    return 0;
}
