#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402a4a80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140039c50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/140225b60.h"
#include "unsorted/1402a4600.h"
#include "unsorted/1402e72c0.h"
#include "unsorted/144e3ad10.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144f80f00.h"
#include "unsorted/144fde830.h"
#include "unsorted/14509f620.h"
#include "unsorted/145162130.h"
#include "unsorted/145171220.h"
#include "unsorted/145171a00.h"

void sub_1402a4a80(struct class_14646f9d0 *a1, struct s_1402a4a80_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    void *v1, *v5, *v8, *v12, *v16;
    uint32_t v2, v3, v7, v15, v17, v18, v24;
    uint64_t v4, v9, v11, v13, v22;
    struct s_1402a4a80_1 *v6;
    int8_t v10;
    struct s_1402a4a80_32 *v14;
    struct s_1402a4a80_33 *v19;
    struct s_1402a4a80_34 *v20;
    uint128_t v21;
    struct s_1402a4a80_35 *v23;
    v256_t v25, v26, v27, v28;
    uint8_t local_559;
    uint64_t local_558;
    uint64_t local_550;
    uint8_t local_544[76];
    uint8_t local_4f8[128];
    uint8_t local_478[64];
    uint8_t local_438[208];
    uint8_t local_368[492];
    uint8_t local_178[140];

    *(uint64_u *)&local_544[28] = a3;
    v1 = (void *)a1->f0x158_64;
    memset(v1, 0, (uint64_t)a1->f0x164_32 << 7);
    v2 = a1->f0x164_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)&g_148770140;
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 116) = v3;
            *(uint32_u *)(v5 + 120) = v3;
            v4 = v4 + 128;
        } while ((uint64_t)v2 << 7 != v4);
    }
    v6 = (struct s_1402a4a80_1 *)a2->f0x100_64;
    v7 = a5;
    v8 = (void *)a2->f0xf8_64;
    local_550 = (uint64_t)a2;
    *(ptr_u *)&local_544[12] = v6;
    if (v6 == NULL) {
        local_558 = 0;
        local_559 = a2->f0xb0_8 >> 7;
    } else {
        v9 = sub_145162130(v6->f0x9c_32);
        v10 = a2->f0xb0_8;
        local_558 = v9;
        local_559 = 1;
        if (v10 > -1) {
            local_559 = v6->f0xb0_8 >> 7;
        }
    }
    if (v7 + a4 <= a4) {
        return;
    }
    v11 = a4;
    *(uint64_u *)&local_544[20] = v11;
    *(uint64_u *)&local_544[36] = v7;
    *(v256_u *)&local_544[44] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    v12 = v8 + v11 * 80;
    v13 = 0;
    do {
        if (a6 == 0) {
            if ((uint16_t)((uint32_t)*(uint16_u *)(v12 + 68) & 0x18) == 8) goto continue_b25;
        }
        v14 = (struct s_1402a4a80_32 *)local_550;
        v15 = v14->f0xe4_32;
        v16 = (void *)v14->f0xe8_64;
        v17 = *(uint32_u *)(*(uint64_u *)&local_544[28] + (v13 << 2));
        v18 = *(uint64_u *)&local_544[20] + v13;
        v19 = (struct s_1402a4a80_33 *)sub_144fdebb0(v15, v16, v18);
        if (((v19 == NULL) | (v17 < 0xffff0000)) != 0) goto continue_b25;
        if ((uint8_t)sub_145171a00(v15, v16, v18) == 0) goto continue_b25;
        v20 = (struct s_1402a4a80_34 *)local_550;
        v21 = sub_14509f620(0, local_559, v19, local_558, v20->f0xbc_32);
        if ((~v20->f0x10d_8 & 0x22) == 0) {
            v22 = sub_1451716a0(v20);
            v21 = insert128(v21, as_u32(as_f32((uint32_t)v21) * (float)(int64_t)(uint64_t)(uint32_t)v22 / (float)(int64_t)(uint64_t)v20->f0xf4_32), 0, 32);
        }
        v23 = *(ptr_u *)&local_544[12];
        if (v23 == NULL || v23->f0x30_8 != 2 || (int32_t)v19->f0xf0_32 < 0) {
            v24 = (v20->f0xb4_32 >> 1) & 0x1f;
            if (v24 == 15 || v24 == 12) {
                v21 = insert128(v21, as_u32(as_f32((uint32_t)v21) * *(float_u *)&g_14ab491b8), 0, 32);
            }
        } else {
            v21 = insert128(v21, as_u32(as_f32((uint32_t)v21) * *(float_u *)&g_14ab49318), 0, 32);
        }
        if ((v19->f0xf0_8 & 4) != 0) {
            v21 = insert128(v21, as_u32(as_f32((uint32_t)v21) * *(float_u *)&g_14ab49218), 0, 32);
        }
        *(uint32_u *)&local_544[4] = 0;
        *(uint8_t *)&local_544[8] = *(uint8_t *)&local_544[8] & 0xf8;
        *(uint32_u *)local_544 = v21;
        memset(local_368, 0, 336);
        v25 = *(v256_u *)&local_544[44];
        *(v256_u *)&local_368[336] = v25;
        *(v256_u *)&local_368[368] = v25;
        *(v256_u *)&local_368[400] = v25;
        *(uint64_u *)&local_368[432] = 0x1ffff00000000;
        *(uint32_u *)&local_368[488] = 0;
        *(uint32_u *)local_178 = 0x80000000;
        *(uint128_u *)&local_178[12] = 0;
        *(uint32_u *)&local_178[72] = 0xffffffff;
        *(uint32_u *)&local_178[136] = 0xfffcffff;
        sub_144e3ad10(local_438);
        sub_144f81250(v12, local_478);
        sub_14013b5a0(v20, v20->f0x100_64, local_438, local_544, v19, local_478);
        sub_1402e72c0(local_438, local_4f8);
        v26 = *(v256_u *)local_4f8;
        v27 = *(v256_u *)&local_4f8[32];
        v28 = *(v256_u *)&local_4f8[64];
        *(v256_u *)(v1 + 96) = *(v256_u *)&local_4f8[96];
        *(v256_u *)(v1 + 64) = v28;
        *(v256_u *)(v1 + 32) = v27;
        *(v256_u *)v1 = v26;
        sub_144e3af50(local_178);
    continue_b25:
        v13 = v13 + 1;
        v12 = v12 + 80;
        v1 = v1 + 128;
    } while (*(uint32_u *)&local_544[36] != (uint32_t)v13);
    return;
}
