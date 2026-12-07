#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14224cc60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_1406699b0.h"
#include "americas/src/sub_story/game/control/control_14224cc10.h"
#include "americas/src/sub_story/game/control/control_1423c2100.h"
#include "americas/src/sub_story/game/control/control_1423c21c0.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"

int8_t class_14619a670__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224ced0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_14619a670__vf1(uint64_t a1, void *a2)
{
    sub_14224ced0(a2);
    return a2;
}

int32_t class_14619a670__vf4(void)
{
    return *(uint32_u *)&g_1474556b8;
}

uint64_t class_14619a670::vf7(struct s_140231120_60 *a2)
{
    struct s_14224cd60_0 *v1;
    uint8_t local_38[32];

    sub_144ec8b40();
    v1 = (struct s_14224cd60_0 *)sub_1458a6500();
    ((struct class_1461ca560 *)((struct class_1461ca560 *)local_38))->ctor(a2->f0x140_32, this->f0x8_8, this->f0xc_32);
    return sub_14224cd60(v1, ((struct s_140004ce0_1 *)(local_38)));
}

uint64_t class_14619a670::sub_14224cd10(struct s_140231120_60 *a2)
{
    struct s_14224cd60_0 *v1;
    uint8_t local_28[24];

    sub_144ec8b40();
    v1 = (struct s_14224cd60_0 *)sub_1458a6500();
    ((struct class_1461ca5a0 *)((struct class_1461ca5a0 *)local_28))->ctor(a2->f0x140_32);
    return sub_14224cd60(v1, ((struct s_140004ce0_1 *)(local_28)));
}

struct class_14659e650 *class_14619a670__vf16(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684be58));
}

uint64_t sub_14224cd60(struct s_14224cd60_0 *a1, struct s_14224cd60_1 *a2)
{
    struct s_14224cd60_33 *v1;
    void *v2, *v3;
    uint64_t v4, v8, v9, v10, v13, v14;
    uint32_t v5, v6;
    struct s_14224cd60_32 *v7;
    uint8_t v11;
    struct s_14224cd60_34 *v12;
    uint8_t local_50[41];

    v1 = (struct s_14224cd60_33 *)sub_144de8620();
    if ((uint64_t)v1 != a1->f0x10_64) {
        v2 = ((char *)((void *)a1)) + 152;
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        v3 = ((char *)((void *)a1)) + 120;
        sub_140004b40(((struct s_140004b40_0 *)(v3)));
        v4 = sub_1406699b0(((struct s_1406699b0_0 *)(((char *)((void *)a1)) + 64)), a2, VCALL(a2, 3)(a2));
        sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
        if ((uint8_t)v4 != 0) {
            VCALL(a2, 5)(a2);
        }
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
    }
    v5 = a1->f0x28_32;
    if (v5 == 0) {
        return (uint64_t)v1;
    }
    v6 = a2->f0x8_32;
    v1 = (struct s_14224cd60_33 *)(uint64_t)(v6 / v5);
    v7 = ((struct s_14224cd60_32 *)(*(ptr_u *)(a1->f0x20_64 + ((uint64_t)(v6 % v5) << 3))));
    for (;;) {
        if (v7 == NULL) break;
        if (v6 != v7->f0x0_32) goto continue_14224ce07;
        v1 = (struct s_14224cd60_33 *)v7->f0x8_64;
        *(ptr_u *)&local_50[8] = v1;
        *(ptr_u *)&local_50[16] = ((char *)((void *)v7)) + 8;
        *(uint64_u *)&local_50[24] = 0;
        *(ptr_u *)&local_50[32] = ((char *)((void *)v7)) + 8;
        *(uint8_t *)&local_50[40] = 255;
        v8 = v7->f0x20_64;
        *(uint64_u *)local_50 = v8;
        v7->f0x20_64 = (uint64_t)local_50;
        if (v1 != NULL) {
            do {
                v9 = v1->f0x0_64;
                v10 = v1->f0x8_64;
                if (v9 == 0) {
                    ((fn_t)v10)(a2);
                } else {
                    ((fn_t)v10)(v9, a2);
                }
                v11 = *(uint8_t *)&local_50[40];
                if ((v11 & 1) == 0) {
                    *(uint8_t *)&local_50[40] = v11 | 1;
                    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_50[8]));
                } else {
                    v12 = ((struct s_14224cd60_34 *)(*(ptr_u *)&local_50[8]));
                    if (v12 == NULL) {
                        v13 = *(uint64_u *)&local_50[16];
                        if (((((uint8_t)v13 & 1) == 0) | (v13 < 2)) != 0) {
                            v1 = NULL;
                            continue;
                        }
                        v14 = v13 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_50[16] = v14;
                        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)v14));
                    } else {
                        v1 = (struct s_14224cd60_33 *)v12->f0x10_64;
                    }
                    *(ptr_u *)&local_50[8] = v1;
                }
            } while ((uint64_t)v1 != *(uint64_u *)&local_50[24]);
            v1 = (struct s_14224cd60_33 *)v7->f0x20_64;
            v8 = v1->f0x0_64;
        }
        v7->f0x20_64 = v8;
        return (uint64_t)v1;
    continue_14224ce07:
        v7 = (struct s_14224cd60_32 *)v7->f0x28_64;
    }
    return (uint64_t)v1;
}

void sub_14224ced0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684be68;
    return;
}
