#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d6e760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452051f0.h"

int8_t sub_140d6e760(void *a1)
{
    uint64_t v1, v13, v14, v23;
    void *v2, *v12, *v15;
    uint8_t v3, v4, v5, v6, v7, v8, v9, v10, v16, v17, v18, v19, v20, v21, v22, v24;
    struct s_140d6e760_32 *v11;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39d98 << 1) * 3;
    v2 = a1 + v1;
    v3 = *(uint8_t *)(v2 + 24);
    if (v3 == 30) {
        v4 = *(uint8_t *)(v2 + 25);
        if (v4 != 30) {
            v5 = v4;
        } else {
            v6 = *(uint8_t *)(v2 + 26);
            if (v6 != 30) {
                v5 = v6;
            } else {
                v7 = *(uint8_t *)(v2 + 27);
                if (v7 != 30) {
                    v5 = v7;
                } else {
                    v8 = *(uint8_t *)(v2 + 28);
                    if (v8 != 30) {
                        v5 = v8;
                    } else {
                        v9 = *(uint8_t *)(v2 + 29);
                        v5 = v9;
                        if (v9 == 30) {
                            v10 = 0;
                            return v10 & v5;
                        }
                    }
                }
            }
        }
    } else {
        v5 = v3;
    }
    v11 = *(ptr_u *)(a1 + ((uint64_t)v5 << 3) + 160);
    if (v11 == NULL) {
        v10 = 0;
        return v10 & v5;
    }
    v12 = (void *)v11->f0x8_64;
    v13 = sub_140d6e8d0(v12);
    if ((uint8_t)v13 != 0) {
        v10 = 1;
        v5 = 0;
        return v10 & v5;
    }
    v14 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v15 = a1 + v14;
    v16 = *(uint8_t *)(v15 + 24);
    if (v16 == 30) {
        v17 = *(uint8_t *)(v15 + 25);
        if (v17 != 30) {
            v18 = v17;
        } else {
            v19 = *(uint8_t *)(v15 + 26);
            if (v19 != 30) {
                v18 = v19;
            } else {
                v20 = *(uint8_t *)(v15 + 27);
                if (v20 != 30) {
                    v18 = v20;
                } else {
                    v21 = *(uint8_t *)(v15 + 28);
                    if (v21 != 30) {
                        v18 = v21;
                    } else {
                        v22 = *(uint8_t *)(v15 + 29);
                        if (v22 == 30) {
                            sub_140d6e8f0(v12);
                            v23 = __clobbered_rcx;
                            v10 = 1;
                            v5 = 1;
                            return v10 & v5;
                        }
                        v18 = v22;
                    }
                }
            }
        }
    } else {
        v18 = v16;
    }
    v23 = *(uint64_u *)(a1 + ((uint64_t)v18 << 3) + 160);
    if (v23 == 0) {
        sub_140d6e8f0(v12);
        v23 = __clobbered_rcx;
        v10 = 1;
        v5 = 1;
        return v10 & v5;
    }
    v24 = *(uint8_t *)(v23 + 281);
    if ((v24 & 0x10) != 0) {
        v10 = 1;
        v5 = 1;
        return v10 & v5;
    }
    if (*(uint8_t *)(v23 + 278) == 0 && (*(uint8_t *)(v23 + 282) & 8) != 0) {
        sub_140d6e8f0(v12);
        v23 = __clobbered_rcx;
        v10 = 1;
        v5 = 1;
        return v10 & v5;
    }
    if ((v24 & 8) == 0) {
        v10 = 1;
        v5 = 1;
        return v10 & v5;
    }
    sub_140d6e8f0(v12);
    v23 = __clobbered_rcx;
    v10 = 1;
    v5 = 1;
    return v10 & v5;
}

int8_t sub_140d6e8d0(void *a1)
{
    uint8_t v1;

    v1 = (*(uint8_t *)(sub_1452051f0(a1) + 144) & 0x10) >> 4;
    return v1;
}

void sub_140d6e8f0(void *a1)
{
    uint128_t xmm1;

    sub_14435c890(sub_1452051f0(a1), xmm1); return;
}
