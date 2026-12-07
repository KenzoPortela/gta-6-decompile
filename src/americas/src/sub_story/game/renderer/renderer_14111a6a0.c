#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14111a6a0.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void sub_14111a6a0(struct s_14111a6a0_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    uint8_t v5;
    uint32_t local_24;

    v1 = a1->f0x3c_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 64;
        v3 = 0;
        v4 = v1;
        do {
            if ((*(uint8_t *)(v2 + 1) & 0x40) == 0) {
                sub_1452578d0(v2, &local_24);
                sub_145308100(5, local_24);
                v4 = a1->f0x3c_32;
            }
            v3 = v3 + 1;
            v2 = v2 + 2;
        } while (v3 < v4);
    }
    v5 = a1->f0x2c20_8;
    if ((v5 & 1) != 0) {
        a1->f0x2c20_8 = v5 & 0xfe;
        sub_14111a730(a1);
        sub_14111a7c0(a1); return;
    }
    return;
}

void sub_14111a730(struct s_14111a730_0 *a1)
{
    uint32_t v1, v4, v8;
    struct s_14501e9e0_0 *v2;
    uint64_t v3, v7, v9;
    struct s_1452d56f0_0 *v5, *v6;

    v1 = a1->f0x6c_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 112;
        v3 = (uint64_t)v1 << 4;
        do {
            sub_14501e9e0(v2);
            v2 = (void *)v2 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x68_64 = 16;
    v4 = a1->f0x3c_32;
    if (v4 == 0) {
        a1->f0x38_64 = 20;
        return;
    }
    v5 = (void *)a1 + 64;
    v6 = v5;
    v7 = (uint64_t)v4 << 1;
    do {
        sub_1452d56f0(v6);
        v6 = (void *)v6 + 2;
        v7 = v7 - 2;
    } while (v7 != 0);
    v8 = a1->f0x3c_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 1;
        do {
            sub_1452d56f0(v5);
            v5 = (void *)v5 + 2;
            v9 = v9 - 2;
        } while (v9 != 0);
    }
    a1->f0x38_64 = 20;
    return;
}

void sub_14111a7c0(struct s_14111a7c0_0 *a1)
{
    void *v1, *v2, *v5, *v6, *v12;
    uint64_t v3, v4, v8, v9, v10;
    uint16_t v7;
    uint32_t v11;
    uint8_t local_58[24];

    v1 = (void *)a1->f0x2ab8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1 + 16;
    *(ptr_u *)&local_58[16] = a1;
    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    v3 = 0;
    v4 = 0;
    v5 = NULL;
    do {
        v6 = v2 + (v3 << 4);
        v7 = *(uint16_u *)(v6 + 8);
        if (v7 == 0) goto continue_b10;
        v8 = (uint64_t)((uint32_t)v7 << 4) * 5;
        v9 = 0;
        do {
            v10 = sub_1407f5bc0(*(uint64_u *)(*(uint64_u *)v6 + v9 + 32));
            if (v10 == 0) goto continue_b7;
            if ((uint16_t)v4 == *(uint16_u *)&local_58[10]) {
                sub_14582c260(local_58, (uint64_t)(uint16_t)v4 + 16, (uint16_t)v4);
                v4 = *(uint16_u *)&local_58[8];
                v5 = *(ptr_u *)local_58;
            }
            v11 = v4 + 1;
            *(uint16_u *)&local_58[8] = v11;
            *(uint64_u *)(v5 + ((uint64_t)(uint16_t)v4 << 3)) = v10;
            v4 = v11;
        continue_b7:
            v9 = v9 + 80;
        } while (v8 != v9);
    continue_b10:
        v3 = v3 + 1;
    } while (v3 != 14);
    v12 = *(ptr_u *)local_58;
    sub_142f3fa20(*(uint64_u *)&local_58[16], v12, (uint16_t)v4);
    if (((v12 == NULL) | (*(uint16_u *)&local_58[10] == 0)) == 0) {
        sub_144d9c130(v12);
    }
    return;
}
