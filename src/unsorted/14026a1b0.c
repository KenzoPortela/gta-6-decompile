#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14026a1b0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140269d30.h"
#include "unsorted/140467f00.h"
#include "unsorted/140467f40.h"
#include "unsorted/14068df40.h"
#include "unsorted/141a93200.h"
#include "unsorted/141d2e500.h"
#include "unsorted/14221f1a0.h"
#include "unsorted/143dd5800.h"
#include "unsorted/143dd5860.h"
#include "unsorted/143ebd2a0.h"
#include "unsorted/143ebf7b0.h"
#include "unsorted/143ebf8b0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fb0ea0.h"
#include "unsorted/14512a480.h"
#include "unsorted/145534890.h"
#include "unsorted/145647140.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/14581fe40.h"
#include "unsorted/14581ff70.h"
#include "unsorted/14581ff90.h"
#include "unsorted/145b233d0.h"
#include "unsorted/145bae390.h"
#include "unsorted/145bae930.h"

void sub_14026a1b0(void *a1)
{
    void *v1, *v2, *v17;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint64_t v5, v6, v7, v19, v22, v24, v25, v26;
    struct class_14633d7c0 *v8;
    uint32_t v9, v10, v12, v13, v15, v16, v18, v20, v21, v23, v28, v29;
    struct class_14633d7c0 *v11;
    struct s_14026a1b0_32 *v14;
    struct class_14633d7c0 *v27;
    uint8_t local_1358[48];
    uint8_t local_1328[32];
    uint8_t local_1308[16];
    uint8_t local_12b8[32];
    uint8_t local_1298[80];
    uint8_t local_1248[64];
    uint8_t local_1208[384];
    uint8_t local_1088[16];

    __chkstk();
    if ((uint32_t)VCALL(a1, 1)(a1)   != 14) {
        return;
    }
    v1 = a1 + 256;
    if ((uint8_t)sub_145bae390(v1) == 0) {
        if ((uint8_t)sub_145bae930(v1) == 0) {
            return;
        }
        v2 = a1 + 264;
        if ((uint8_t)sub_145b233d0(a1 + 4360, 1, v2) == 0) {
            v3 = (struct s_1457d1ec0_0 *)&g_146c699c8;
            v4 = 1;
            v5 = 2263;
            v6 = 0xf1df4955;
            sub_1457d1ec0(v3, v4, v5, v6);
            return;
        }
        sub_14581feb0(local_1088, v2, (uint32_t)strlen(v2));
        sub_140467f00(local_1308);
        if ((uint8_t)sub_14581ff70(local_1088) == 0) {
            sub_140468000(local_1088, local_1088);
        }
        v7 = sub_143dd5860(local_1208, local_1088);
        v8 = *(ptr_u *)&local_1308[8];
        if (v8 != NULL) {
            v9 = v8->f0x8_32;
            v8->f0x8_32 = v9 - 1;
            if (v9 == 1) {
                v8->vt->vf1(v8);
                v10 = v8->f0xc_32;
                v8->f0xc_32 = v10 - 1;
                if (v10 == 1) {
                    v8->vt->vf2(v8);
                }
            }
        }
        v11 = *(ptr_u *)&local_1088[8];
        if (v11 != NULL) {
            v12 = v11->f0x8_32;
            v11->f0x8_32 = v12 - 1;
            if (v12 == 1) {
                v11->vt->vf1(v11);
                v13 = v11->f0xc_32;
                v11->f0xc_32 = v13 - 1;
                if (v13 == 1) {
                    v11->vt->vf2(v11);
                }
            }
        }
        if ((uint8_t)v7 == 0) {
            v3 = (struct s_1457d1ec0_0 *)&g_146c699c8;
            v4 = 1;
            v5 = 2263;
            v6 = 0xf1df4955;
            sub_1457d1ec0(v3, v4, v5, v6);
            return;
        }
        sub_140004b40(&g_1498f8610);
        sub_14068df40(local_12b8);
        v14 = *(ptr_u *)&g_1498f8558;
        if (v14 == NULL) {
            sub_144d9dab0(&g_1498f8610);
            return;
        }
        v15 = 0xffffffff;
        v16 = 0xffffffff;
        do {
            if ((uint8_t)sub_144fb0ea0(v14->f0x10_32, __noarg, __noarg)   == 0) goto continue_b38;
            v17 = (void *)v14 + 24;
            if ((uint8_t)sub_14221f3b0(local_1208, v17) == 0) goto continue_b38;
            v18 = v14->f0x14_32;
            if (v18 == 1) {
                v19 = (uint64_t)"sc";
            } else {
                v19 = (uint64_t)"xbl";
            }
            v20 = v14->f0x10_32;
            if (v20 != v15 || v18 != v16) {
                if ((uint8_t)sub_143ebdd00(v20, v18, local_12b8) == 0) goto continue_b38;
                v15 = v14->f0x10_32;
                v16 = v14->f0x14_32;
            }
            sub_145534890(local_1298, "/members/%s/%s", v19, sub_143ebe610(local_12b8));
            sub_143ebf7b0(local_1088, __noarg, local_1298, v17);
            if ((uint8_t)sub_14221f3b0(local_1208, local_1088) == 0) goto continue_b38;
            if ((uint8_t)sub_14512a480(v14->f0x129_8) == 0) {
                *(uint32_u *)&local_1358[44] = v14->f0x12c_32;
                v21 = (uint32_t)strlen(local_1298);
                v22 = v21 > 62 ? 63 : (int64_t)(int32_t)v21;
                memcpy(local_1248, local_1298, v22);
                v23 = *(uint32_u *)&local_1358[44];
                *(ptr_u *)local_1308 = v14;
                v24 = (uint64_t)local_1358 + v22;
                *(uint8_t *)(v24 + 272) = 0;
                *(uint16_u *)&local_1298[78] = v22;
                *(uint32_u *)&local_1308[8] = v23;
                memcpy(&local_1308[14], local_1248, v22);
                *(uint8_t *)(v24 + 94) = 0;
                *(uint16_u *)&local_1308[12] = v22;
                *(ptr_u *)local_1328 = local_1308;
                *(ptr_u *)&local_1328[8] = (void *)sub_143ebf7f0;
                *(ptr_u *)&local_1328[16] = (void *)sub_143ebf8b0;
                *(ptr_u *)&local_1328[24] = (void *)sub_140004380;
                sub_141d2e500(v14->f0x129_8, local_1328);
                v15 = v15;
                v16 = v16;
            } else {
                v25 = v14->f0x0_64;
                v26 = v14->f0x8_64;
                if (v25 == 0) {
                    ((fn_t)v26)(v17, local_1088);
                } else {
                    ((fn_t)v26)(v25, v17, local_1088);
                }
            }
        continue_b38:
            v14 = (struct s_14026a1b0_32 *)v14->f0x118_64;
        } while (v14 != NULL);
        sub_144d9dab0(&g_1498f8610);
        return;
    }
    sub_143dd5800(local_1088);
    if ((uint8_t)sub_14323a5e0(local_1088, a1 + 264, a1 + 4360) != 0) {
        *(uint128_t *)local_1308 = 0;
        sub_141a93200(local_1308, local_1088, 4095);
        if ((uint8_t)sub_140468000(local_1308, local_1308) != 0) {
            if ((uint8_t)sub_14581ff90(local_1308, "ros.cloud.file.changed") != 0) {
                if ((uint8_t)sub_143dd5860(local_1208, local_1308) == 0) {
                    sub_1457d1ec0(&g_146c699c8, 1, 2243, 0xbe410bcc);
                }
            }
        }
        v27 = *(ptr_u *)&local_1308[8];
        if (v27 == NULL) {
            return;
        }
        v28 = v27->f0x8_32;
        v27->f0x8_32 = v28 - 1;
        if (v28 != 1) {
            return;
        }
        v27->vt->vf1(v27);
        v29 = v27->f0xc_32;
        v27->f0xc_32 = v29 - 1;
        if (v29 != 1) {
            return;
        }
        v27->vt->vf2(v27);
        return;
    }
    v3 = (struct s_1457d1ec0_0 *)&g_146c699c8;
    v4 = 1;
    v5 = 2234;
    v6 = 0x17080d07;
    sub_1457d1ec0(v3, v4, v5, v6);
    return;
}
