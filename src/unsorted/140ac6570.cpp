#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ac6570.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004c030.h"
#include "unsorted/140077680.h"
#include "unsorted/14013ff80.h"
#include "unsorted/1402ad250.h"
#include "unsorted/14031a840.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140487e50.h"
#include "unsorted/14053ef00.h"
#include "unsorted/143b66cb0.h"
#include "unsorted/143b77910.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14504c250.h"
#include "unsorted/14517d7a0.h"
#include "unsorted/1452a1d80.h"
#include "unsorted/1455c4ab0.h"

void sub_140ac6570(uint64_t a1, struct s_140ac6570_1 *a2)
{
    uint8_t v1;

    if ((uint8_t)sub_14053ef00() == 0) {
        return;
    }
    v1 = a2->f0x8_8;
    if (v1 == 0) {
        sub_140ac6640(a2); return;
    }
    if (v1 == 1) {
        sub_140ac65b0(a2); return;
    }
    return;
}

void sub_140ac65b0(void *a1)
{
    uint64_t v1, v2;
    struct s_140ac65b0_32 *v3;
    uint32_t local_18;
    uint32_t local_14;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14926a768)));
    v1 = *(uint64_u *)a1;
    v2 = sub_14504c7d0(v1);
    if (sub_14031a8f0((uint32_t)v2) == 0 || *(uint64_u *)&g_14926aa18 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768))); return;
    }
    if ((uint8_t)sub_14031a840(v1, &local_14, &local_18) != 0) {
        v3 = (struct s_140ac65b0_32 *)sub_1455c4ab0(local_14, local_18, v1);
        if (v3 != NULL && v3->f0x74_32 == (uint32_t)v2) {
            sub_143b77910(v3);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768))); return;
}

void sub_140ac6640(void *a1)
{
    uint64_t v1, v4, v9, v15, v16, v17, v19;
    uint32_t v2, v3, v7, v12;
    struct s_140ac6640_32 *v5;
    struct s_140ac6640_33 *v6;
    void *v8, *v20, *v21;
    struct s_140ac6640_34 *v10;
    struct s_140ac6640_35 *v11;
    struct s_140ac6640_36 *v13;
    struct s_140488300_0 *v14;
    bool v18, v22;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[8];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14926a768)));
    v1 = *(uint64_u *)a1;
    if ((uint8_t)sub_14031a840(v1, &local_3c, &local_40) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768))); return;
    }
    v2 = local_3c;
    v3 = local_40;
    *(uint32_u *)local_38 = v2;
    *(uint32_u *)&local_38[4] = v3;
    v4 = sub_14504c7d0(v1);
    v5 = (struct s_140ac6640_32 *)sub_14031a8f0((uint32_t)v4);
    if (v5 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768))); return;
    }
    if (sub_1455c4ab0(v2, v3, v1) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768))); return;
    }
    v6 = (struct s_140ac6640_33 *)sub_1452a1d80(((struct s_1400f4bb0_1 *)(local_38)));
    if (v6 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768))); return;
    }
    v7 = v6->f0x1c_32;
    if (v7 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768))); return;
    }
    v8 = (void *)v6->f0x20_64;
    v9 = 0;
    do {
        v10 = ((struct s_140ac6640_34 *)(*(ptr_u *)(((char *)(v8)) + v9)));
        if (v10 == NULL) goto continue_140ac670f;
        v11 = (struct s_140ac6640_35 *)v10->f0x50_64;
        if (v11 == NULL || (v12 = v11->f0x4c_32, (v12 == 0 ? 0x3a3a575e : v12) != (uint32_t)v4)) goto continue_140ac670f;
        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa18));
        if (v13 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768))); return;
        }
        v14 = (struct s_140488300_0 *)sub_14517d7a0(v5->f0x110_32, ((void *)(v5->f0x118_64)), v2, (uint16_t)v3);
        if (v14 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768))); return;
        }
        v15 = v13->f0x20_64;
        for (;;) {
            if ((uint32_t)v15 == 0x1fffe) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768))); return;
            }
            v16 = (uint64_t)(uint32_t)v15 << 2;
            v17 = v13->f0x20_64;
            v18 = v15 == v17;
            v13->f0x20_64 = v18 ? (*(uint32_u *)(v13->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000) : v17;
            if (v15 != v17) {
                v15 = v18 ? v15 : v17;
            } else {
                break;
            }
        }
        v13->f0x10_32 = v13->f0x10_32 + 1;
        v19 = v13->f0x28_64 + v16;
        *(uint32_u *)v19 = *(uint32_u *)v19 | v13->f0x30_32;
        v20 = (void *)v13->f0x0_64;
        v21 = ((char *)(v20)) + v13->f0x8_32 * (uint32_t)v15;
        v22 = v20 == NULL;
        if (v22 || v13->f0x18_64 == 0) {
            if (v22) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768))); return;
            }
        } else {
            sub_14004c030(v13, v21);
        }
        ((struct class_14652b9b0 *)((struct class_14652b9b0 *)v21))->ctor_2(v1, ((struct s_140d72a80_0 *)(v6)));
        sub_140488300(v14, ((struct s_140488300_1 *)(v21)));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768))); return;
    continue_140ac670f:
        v9 = v9 + 8;
    } while ((uint64_t)v7 << 3 != v9);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768))); return;
}
