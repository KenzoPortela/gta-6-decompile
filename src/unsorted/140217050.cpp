#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140217050.h"
#include "unsorted/140004380.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402a23d0.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1403c8dd0.h"
#include "unsorted/140a0d650.h"
#include "unsorted/140c8e030.h"
#include "unsorted/1417fb820.h"
#include "unsorted/14203c650.h"
#include "unsorted/143668dc0.h"
#include "unsorted/1442bcb80.h"
#include "unsorted/1442bcc00.h"
#include "unsorted/144f96a30.h"
#include "unsorted/1453de320.h"
#include "unsorted/145f070d0.h"

void class_1465d81b0__vf1(uint64_t a1, struct s_140217050_1 *a2, struct s_140217050_2 *a3, struct s_140217050_3 *a4)
{
    struct s_140217050_32 *v1;
    uint16_t v2;
    struct s_140217050_33 *v3, *v5;
    uint64_t v4, v6, v16, v23;
    void *v7, *v9, *v10, *v11, *v22;
    uint32_t v8, v13, v15, v17, v21;
    struct s_140217050_34 *v12;
    struct s_140210950_0 *v14;
    struct s_1453de340_3 *v18;
    struct s_140217050_41 *v19;
    struct s_140217050_42 *v20;
    struct s_1442bcc00_0 *v24;
    uint64_t local_c0;
    uint64_t local_b4;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = ((struct s_140217050_32 *)(*(ptr_u *)&g_14a952388));
    local_b4 = 5;
    local_c0 = 0;
    v2 = v1->f0x88_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140217050_33 *)v1->f0x80_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 > 0xa6585a58 ? v6 : ~v6 + v4;
        v5 = (struct s_140217050_33 *)(v8 < 0xa6585a59 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 4) || v5->f0x0_32 != 0xa6585a59) {
        return;
    }
    v9 = (void *)v5->f0x8_64;
    if ((uint8_t)VCALL(v9, 5)(v9, 0x326d421a, v4, v6)   == 0) {
        return;
    }
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    v10 = (void *)sub_143669d50(v9, ((struct s_140001550_33 *)(&local_b4)), ((struct s_1400763f0_34 *)(a2)), local_58);
    if (v10 == NULL) {
        return;
    }
    *(ptr_u *)local_78 = local_98;
    *(ptr_u *)&local_78[8] = (void *)sub_1442bcb80;
    *(ptr_u *)local_98 = a4;
    *(ptr_u *)&local_98[8] = a3;
    *(ptr_u *)&local_98[16] = &local_c0;
    *(ptr_u *)&local_98[24] = a2;
    *(ptr_u *)&local_78[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    v11 = *(ptr_u *)v10;
    VTCALL(v11, 15)(v10, local_78, v11, sub_1403a85f0);
    v12 = (struct s_140217050_34 *)local_c0;
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x20_32;
    ((struct class_14647d560 *)((struct class_14647d560 *)local_78))->ctor();
    *(uint8_t *)&local_78[8] = v12->f0x13_8;
    ((struct class_14647d560 *)((struct class_14647d560 *)local_78))->vf2(((struct s_14004dc20_0 *)(a2)), a4);
    ((struct class_14647d560 *)((struct class_14647d560 *)local_98))->ctor();
    *(uint8_t *)&local_98[8] = *(uint8_t *)(local_c0 + 18);
    ((struct class_14647d560 *)((struct class_14647d560 *)local_98))->vf1(((struct s_14004dc20_0 *)(a2)), a4);
    v14 = (struct s_140210950_0 *)a4->f0x50_64;
    v15 = a3->f0x1c_32;
    if (*(uint8_t *)(local_c0 + 16) != 1) {
        v16 = 0x6ce70741;
    } else {
        v16 = 0xe5a5390e;
    }
    sub_140210950(v14, v15, v16);
    sub_140210950(((struct s_1400199d0_0 *)(a4->f0x50_64)), 0x4576a052, v13 != 1 ? (v13 == 2 ? (uint32_t)0x1aecde4d : 0xbee46552) : 0x9284a36);
    sub_140210950(((struct s_1400199d0_0 *)(a4->f0x50_64)), 0x75adb9c3, *(uint32_u *)(local_c0 + 20));
    sub_140210950(((struct s_1400199d0_0 *)(a4->f0x50_64)), 0xd4ece65e, *(uint32_u *)(local_c0 + 24));
    v17 = *(uint32_u *)(local_c0 + 28);
    v18 = (struct s_1453de340_3 *)sub_1402a23d0(v17 != 0 ? v17 : 0x9746f072, 0x6f0783f5);
    sub_140a0d870(((struct s_1400199d0_0 *)(a4->f0x50_64)), 0xc6380e97, v18);
    if (*(uint32_u *)(local_c0 + 36) == 1) {
        sub_140210950(((struct s_1400199d0_0 *)(a4->f0x50_64)), 0x4984365c, 0x3ae81bdf);
    }
    v19 = (struct s_140217050_41 *)sub_144f96a30(a2->f0x80_64);
    if (v19 == NULL) {
        return;
    }
    v20 = (struct s_140217050_42 *)v19->f0x8_64;
    v21 = v20->f0x4_32;
    if (v21 == 0) {
        return;
    }
    v22 = (void *)v20->f0x8_64;
    v23 = 0;
    for (;;) {
        v24 = (struct s_1442bcc00_0 *)sub_145f070d0(((struct s_145f070d0_0 *)(*(uint64_u *)(((char *)(v22)) + v23))));
        if (v24 != NULL) break;
        v23 = v23 + 8;
        if ((uint64_t)v21 << 3 == v23) {
            return;
        }
    }
    sub_1442bcc00(v24, local_c0);
    return;
}
