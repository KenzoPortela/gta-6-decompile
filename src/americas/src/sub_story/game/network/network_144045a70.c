#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144045a70.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_144045a70(void *a1, void *a2)
{
    struct s_144045a70_32 *v1;
    uint8_t v2, v3;
    void *v4, *v6, *v9, *v18, *v21, *v22, *v23, *v27, *v28, *v29, *v31;
    uint64_t v5, v8, v11, v12, v13, v14, v15, v16, v17, v20, v24, v26, v30;
    bool v7;
    struct s_144045a70_33 *v10;
    struct s_144045a70_34 *v19, *v25;
    uint8_t local_51;
    uint8_t local_50[8];
    uint8_t local_48[8];

    v1 = (struct s_144045a70_32 *)sub_14375c390(a1);
    if (v1 != NULL) {
        *(uint8_t *)local_50 = 0;
        *(uint16_u *)local_48 = 0;
        *(uint8_t *)&local_48[2] = 0;
        if ((uint8_t)sub_14375c520(v1, local_50, local_48) != 0) {
            v2 = *(uint8_t *)local_50;
            v3 = v1->f0x3_8;
            memcpy(v1, local_48, v2);
            v4 = (void *)v1 + v2;
            if (v3 == 0) {
                *(uint8_t *)v4 = 0;
            } else if (v2 <= 2) {
                v5 = strlen(v4);
                strncpy(v4, v4 + 1, v5 + 1);
            }
        }
    }
    v6 = (void *)strstr(a1, "~strike~");
    v7 = v6 == NULL;
    if (__builtin_expect(!!(v7), 0)) {
        v8 = 0;
    } else {
        if (v6 != a1) {
            return 0;
        }
        v9 = v6 + 8;
        v10 = (struct s_144045a70_33 *)strstr(v9, "~strike~");
        if (((v10 == v9) | (v10 == NULL)) != 0 || v10->f0x8_8 != 0) {
            return 0;
        }
        v8 = 8;
    }
    v11 = strlen(a1);
    v12 = v8 + (uint64_t)a1;
    v13 = v7 ? v11 : v11 - 16;
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)local_50 = 0;
    local_51 = 0;
    sub_144045d60(v12, v13, local_48, local_50, &local_51);
    v14 = *(uint64_u *)local_48;
    v15 = *(uint64_u *)local_50;
    if (__builtin_expect(!!(((v15 != 0) & (v14 != 0)) != 1), 1)) {
        return 0;
    }
    if (local_51 != 1) {
        return 0;
    }
    v16 = v15 + 1;
    v17 = (uint32_t)v16 - (uint32_t)v14;
    if (v12 >= v14) {
        v18 = (void *)(v12 + v13 - v16);
        v19 = (struct s_144045a70_34 *)sub_144f97130(v18 + ((uint32_t)(v6 != NULL) << 4) + v17 + 26);
        *(ptr_u *)a2 = v19;
        if (!v7) {
            v19->f0x0_64 = 0x7e656b697274737e;
            v19->f0x8_8 = 0;
            v19 = (void *)v19 + 8;
        }
        v20 = *(uint64_u *)strncpy;
        ((fn_t)v20)(v19, v14, v17);
        v21 = (void *)v19 + v17;
        *(uint64_u *)(v21 + 14) = 0x7e3432746e6f66;
        *(uint64_u *)v21 = 0x746e6f467c6f667e;
        *(uint64_u *)(v21 + 8) = 0x6f66243d656d614e;
        ((fn_t)v20)(v21 + 21, v16, v18);
        v22 = v18 + (uint64_t)v21;
        v23 = v22 + 25;
        *(uint32_u *)(v22 + 21) = 0x7e6f667e;
        *(uint8_t *)v23 = 0;
        if (!v7) {
            *(uint64_u *)v23 = 0x7e656b697274737e;
            v23 = v22 + 33;
            *(uint8_t *)v23 = 0;
        }
    } else {
        v24 = v14 - v12;
        v25 = (struct s_144045a70_34 *)sub_144f97130(v17 + (((uint32_t)(v6 != NULL) << 4) + v24) + 26);
        *(ptr_u *)a2 = v25;
        if (!v7) {
            v25->f0x8_8 = 0;
            v25->f0x0_64 = 0x7e656b697274737e;
            v25 = (void *)v25 + 8;
        }
        v26 = *(uint64_u *)strncpy;
        v25->f0x0_64 = 0x746e6f467c6f667e;
        *(uint64_u *)((void *)v25 + 8) = 0x6f66243d656d614e;
        v25->f0xe_64 = 0x7e3432746e6f66;
        ((fn_t)v26)((void *)v25 + 21, v12, v24);
        v27 = (void *)v25 + v24;
        v28 = v27 + 25;
        v29 = v27 + 21;
        *(uint32_u *)v29 = 0x7e6f667e;
        *(uint8_t *)v28 = 0;
        ((fn_t)v26)(v28, v14, v17);
        v30 = v17 + (uint64_t)v29;
        v23 = (void *)(v30 + 4);
        if (__builtin_expect(!!(!v7), 1)) {
            v31 = (void *)(v30 + 12);
            *(uint8_t *)v31 = 0;
            *(uint64_u *)v23 = 0x7e656b697274737e;
            v23 = v31;
        }
    }
    *(uint8_t *)v23 = 0;
    return (v17 & 0xffffffffffffff00) | 1;
}

void sub_144045d60(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint8_t v2, v4;
    uint32_t v3;

    v1 = (void *)a5;
    if (a1 == NULL) {
        return;
    }
    *(uint64_u *)a3 = 0;
    *(uint64_u *)a4 = 0;
    *(uint8_t *)v1 = 1;
    if (a2 == 0) {
        return;
    }
    v2 = 0;
    v3 = 1;
    for (;;) {
        v4 = *(uint8_t *)a1;
        if ((uint8_t)(v4 - 48) > 9) {
            if (((uint32_t)v4 | 2) != 46) {
                v2 = (v2 & 1) != 0 ? 0 : (uint32_t)v2;
            }
        } else {
            if (*(uint64_u *)a3 == 0) {
                *(ptr_u *)a3 = a1;
                v2 = 1;
            } else if ((v2 & 1) == 0) {
                *(uint8_t *)v1 = 0;
            }
            *(ptr_u *)a4 = a1;
        }
        if (v3 < a2) {
            a1 = a1 + 1;
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    return;
}
