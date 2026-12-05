#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a90200.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14545bbf0.h"

int16_t sub_140a90200(void)
{
    struct s_140a90200_32 *v1;
    uint16_t v2, v11, v19, v26;
    uint32_t v3, v4, v5, v8, v9, v10, v12, v13, v16, v17, v18, v20, v21, v24, v25;
    uint64_t v6, v7, v14, v15, v22, v23;

    v1 = *(ptr_u *)&g_14ab83db8;
    v2 = v1->f0x16_16;
    v3 = v1->f0x10_32;
    v4 = ((uint32_t)v1->f0x1a_16 >> 2) + v3;
    if (v2 != (uint16_t)(v3 >> 16)) {
        v5 = ((uint64_t)v4 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v4 - v1->f0x4_16);
        v6 = 0;
        v7 = v1->f0x14_16;
    } else {
        sub_14545bbf0(v1, 0, v1->f0x14_16, v4);
        v8 = (uint16_t)v4;
        v1->f0x14_32 = (v3 & 0xffff0000) | v8;
        v9 = v1->f0x4_32;
        if (v9 >= v8) goto L_140a9025a;
        v1->f0x14_16 = 0;
        v1->f0x16_16 = v2 + 1;
        v5 = v4 - v9;
        v6 = 0;
        v7 = 0;
    }
    sub_14545bbf0(v1, v6, v7, v5);
    v1->f0x14_16 = v5;
L_140a9025a:
    v1->f0x18_16 = 0;
    v10 = v1->f0x30_32;
    v11 = v1->f0x36_16;
    v12 = ((uint32_t)v1->f0x3a_16 >> 2) + v10;
    if (v11 != (uint16_t)(v10 >> 16)) {
        v13 = ((uint64_t)v12 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v12 - v1->f0x24_16);
        v14 = 1;
        v15 = v1->f0x34_16;
    } else {
        sub_14545bbf0(v1, 1, v1->f0x34_16, v12);
        v16 = (uint16_t)v12;
        v1->f0x34_32 = (v10 & 0xffff0000) | v16;
        v17 = v1->f0x24_32;
        if (v17 >= v16) goto L_140a902ac;
        v1->f0x34_16 = 0;
        v1->f0x36_16 = v11 + 1;
        v13 = v12 - v17;
        v14 = 1;
        v15 = 0;
    }
    sub_14545bbf0(v1, v14, v15, v13);
    v1->f0x34_16 = v13;
L_140a902ac:
    v1->f0x38_16 = 0;
    v18 = v1->f0x50_32;
    v19 = v1->f0x56_16;
    v20 = ((uint32_t)v1->f0x5a_16 >> 2) + v18;
    if (v19 != (uint16_t)(v18 >> 16)) {
        v21 = ((uint64_t)v20 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v20 - v1->f0x44_16);
        v22 = 2;
        v23 = v1->f0x54_16;
    } else {
        sub_14545bbf0(v1, 2, v1->f0x54_16, v20);
        v24 = (uint16_t)v20;
        v1->f0x54_32 = (v18 & 0xffff0000) | v24;
        v25 = v1->f0x44_32;
        if (v25 >= v24) {
            v26 = v1->f0x58_16;
            v1->f0x58_16 = 0;
            return v26;
        }
        v1->f0x54_16 = 0;
        v1->f0x56_16 = v19 + 1;
        v21 = v20 - v25;
        v22 = 2;
        v23 = 0;
    }
    sub_14545bbf0(v1, v22, v23, v21);
    v1->f0x54_16 = v21;
    v26 = v1->f0x58_16;
    v1->f0x58_16 = 0;
    return v26;
}
