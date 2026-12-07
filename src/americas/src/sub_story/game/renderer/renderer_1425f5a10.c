#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f5a10.h"
#include "americas/src/sub_story/game/audio/audio_1401f01a0.h"
#include "americas/src/sub_story/game/audio/audio_1411bb060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c92a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1425f5a10(void)
{
    uint32_t v1, v2, v4, v8, v12, v16, v20, v23;
    void *v3, *v7, *v11, *v15, *v19, *v22;
    uint64_t v5, v6, v9, v10, v13, v14, v17, v18, v21, v24;

    v1 = *(uint32_u *)&g_14957f1ac;
    if (*(uint32_u *)&g_14765a6e4 >= v1) {
        v2 = v1;
    } else if (*(uint32_u *)&g_14765a6e0 >= v1) {
        v2 = v1;
    } else {
        v3 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        v4 = *(uint32_u *)&g_14765a6e4;
        if (v4 != 0) {
            memcpy(v3, *(uint64_u *)&g_14765a6e8, (uint64_t)v4 << 3);
        }
        v5 = *(uint64_u *)&g_14765a6e8;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v2 = *(uint32_u *)&g_14957f1ac;
        *(ptr_u *)&g_14765a6e8 = v3;
        *(uint32_u *)&g_14765a6e0 = v1;
    }
    *(uint32_u *)&g_14765a6e4 = v1;
    v6 = v2;
    if (*(uint32_u *)&g_14765a6f4 < v2) {
        if (*(uint32_u *)&g_14765a6f0 < v2) {
            v7 = (void *)sub_144d9c140(4, v6 << 3);
            v8 = *(uint32_u *)&g_14765a6f4;
            if (v8 != 0) {
                memcpy(v7, *(uint64_u *)&g_14765a6f8, (uint64_t)v8 << 3);
            }
            v9 = *(uint64_u *)&g_14765a6f8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            v6 = *(uint32_u *)&g_14957f1ac;
            *(ptr_u *)&g_14765a6f8 = v7;
            *(uint32_u *)&g_14765a6f0 = v2;
        }
    }
    *(uint32_u *)&g_14765a6f4 = v2;
    v10 = (uint32_t)v6;
    if (*(uint32_u *)&g_14765a704 < (uint32_t)v6) {
        if (*(uint32_u *)&g_14765a700 < (uint32_t)v6) {
            v11 = (void *)sub_144d9c140(4, v10 << 2);
            v12 = *(uint32_u *)&g_14765a704;
            if (v12 != 0) {
                memcpy(v11, *(uint64_u *)&g_14765a708, (uint64_t)v12 << 2);
            }
            v13 = *(uint64_u *)&g_14765a708;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v10 = *(uint32_u *)&g_14957f1ac;
            *(ptr_u *)&g_14765a708 = v11;
            *(uint32_u *)&g_14765a700 = v6;
        }
    }
    *(uint32_u *)&g_14765a704 = v6;
    v14 = (uint32_t)v10;
    if (*(uint32_u *)&g_14765a714 < (uint32_t)v10) {
        if (*(uint32_u *)&g_14765a710 < (uint32_t)v10) {
            v15 = (void *)sub_144d9c140(4, v14 << 2);
            v16 = *(uint32_u *)&g_14765a714;
            if (v16 != 0) {
                memcpy(v15, *(uint64_u *)&g_14765a718, (uint64_t)v16 << 2);
            }
            v17 = *(uint64_u *)&g_14765a718;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            v14 = *(uint32_u *)&g_14957f1ac;
            *(ptr_u *)&g_14765a718 = v15;
            *(uint32_u *)&g_14765a710 = v10;
        }
    }
    *(uint32_u *)&g_14765a714 = v10;
    v18 = (uint32_t)v14;
    if (*(uint32_u *)&g_14765a724 < (uint32_t)v14) {
        if (*(uint32_u *)&g_14765a720 < (uint32_t)v14) {
            v19 = (void *)sub_144d9c140(4, v18 << 2);
            v20 = *(uint32_u *)&g_14765a724;
            if (v20 != 0) {
                memcpy(v19, *(uint64_u *)&g_14765a728, (uint64_t)v20 << 2);
            }
            v21 = *(uint64_u *)&g_14765a728;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            v18 = *(uint32_u *)&g_14957f1ac;
            *(ptr_u *)&g_14765a728 = v19;
            *(uint32_u *)&g_14765a720 = v14;
        }
    }
    *(uint32_u *)&g_14765a724 = v14;
    if (*(uint32_u *)&g_14765a734 < (uint32_t)v18) {
        if (*(uint32_u *)&g_14765a730 < (uint32_t)v18) {
            v22 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)v18 << 2);
            v23 = *(uint32_u *)&g_14765a734;
            if (v23 != 0) {
                memcpy(v22, *(uint64_u *)&g_14765a738, (uint64_t)v23 << 2);
            }
            v24 = *(uint64_u *)&g_14765a738;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(ptr_u *)&g_14765a738 = v22;
            *(uint32_u *)&g_14765a730 = v18;
        }
    }
    *(uint32_u *)&g_14765a734 = v18;
    *(uint32_u *)&g_14765a740 = 0;
    return;
}
