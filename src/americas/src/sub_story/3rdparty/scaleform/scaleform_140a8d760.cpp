#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d760.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8dc90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6bb0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451ea970.h"
#include "americas/src/sub_story/game/task/ai_1453bc1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14545ba30.h"

uint64_t class_1466cce70::vf5()
{
    struct s_140a8d760_32 *v1, *v10;
    struct s_140a8d760_33 *v2;
    int32_t v3, v12;
    uint64_t v4, v8;
    int8_t v5, v6, v9, v11;
    void *v7;
    uint8_t local_44[16];

    v1 = (struct s_140a8d760_32 *)this->f0x10_64;
    v2 = (struct s_140a8d760_33 *)sub_1451af120((uint16_t)v1->f0x0_32, v1->f0x50_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)(this->f0x8_64 + 156);
    v4 = sub_144e24670(v3);
    v5 = this->f0x30_8;
    v6 = v2->f0x131_8;
    v7 = (void *)(v4 + 1488);
    v8 = sub_14545ba30(v3, ((struct s_14000e2a0_36 *)(v7)));
    if ((uint8_t)v8 == 0) {
        if (v6 == 255 || v6 != v5 || v2->f0x30_32 != 4) {
            v9 = this->f0x30_8;
            if (v9 != 255) {
                sub_140a8dc90(v2, v9);
            }
            return sub_140a8d900(((void *)(this->f0x10_64)));
        }
        v2 = (struct s_140a8d760_33 *)v8;
    } else {
        v10 = (struct s_140a8d760_32 *)this->f0x10_64;
        v11 = v10->f0x0_32;
        if ((int8_t)v11 < 0) {
            v12 = *(uint32_u *)(((char *)(sub_144f581d0(v11, v10->f0x48_64))) + 52) - 9;
            if (v12 < 0xfffffffe) {
                return v12;
            }
        }
        *(uint32_u *)&local_44[12] = 0xffffffff;
        v2 = (struct s_140a8d760_33 *)sub_140a8d910(this, ((struct s_14007bb30_1 *)(local_44)));
        if ((uint8_t)(uint64_t)v2 != 0) {
            v2 = (struct s_140a8d760_33 *)sub_140a8d890(this, v7, ((struct s_140063cc0_0 *)(local_44)));
        }
    }
    return (uint64_t)v2;
}

int8_t sub_140a8d850(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    void *v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = v1 * 176;
    v3 = 0;
    do {
        v4 = ((char *)(a2)) + v3;
        if (*(uint8_t *)(((char *)(v4)) + 171) == 1) {
            v1 = (v1 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v4)) + 120) == a3), 1)) {
                return v1;
            }
        }
        v3 = v3 + 176;
    } while (v2 != v3);
    return 0;
}

uint64_t sub_140a8d890(struct class_1466cce70 *a1, void *a2, struct s_140a8d890_2 *a3)
{
    int32_t v1;
    void *v2, *v3;
    uint8_t v4, v7, v8;
    int8_t v5, v6;
    uint64_t v9;
    uint32_t v10, v11;
    uint32_t local_4;

    v1 = a3->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    v2 = ((char *)(a2)) + ((int64_t)v1 << 3);
    v3 = ((char *)(v2)) - 8;
    if (*(uint16_u *)v3 == 0xffff) {
        v4 = a3->f0x4_8;
        v5 = v4;
        if (v4 == 0) {
            return v1;
        }
        v6 = 0;
    } else {
        v7 = *(uint8_t *)(((char *)(v2)) - 2);
        v8 = a3->f0x4_8;
        if (v7 == v8) {
            return v1;
        }
        v6 = v7;
        v5 = v8;
    }
    if (v6 == v5 || a3->f0x5_8 != 1) {
        v9 = v1;
    } else {
        v10 = *(uint32_u *)v3;
        v11 = *(uint32_u *)(((char *)(v2)) + 8);
        local_4 = v6 < v5 ? (uint32_t)32 : 8;
        v9 = sub_140a8dc10(a1, &local_4, v10, v11);
    }
    return v9;
}

uint64_t sub_140a8d900(void *a1)
{
    return sub_144dc1d10(a1, 2);
}

int32_t sub_140a8d910(struct class_1466cce70 *a1, struct s_140a8d910_1 *a2)
{
    struct s_140a8d910_33 *v1;
    void *v2, *v19, *v25;
    uint64_t v3, v5, v15, v16, v26;
    int32_t v4, v7, v11, v29;
    struct s_140a8d910_34 *v6;
    struct s_140a8d910_35 *v8;
    uint32_t v9, v12, v17, v18, v20, v22, v23, v30, v31;
    struct s_140a8d910_37 *v10;
    uint16_t v13;
    struct s_140a8d910_36 *v14, *v24;
    uint8_t v21, v28;
    uint8_t v27, v32;
    uint8_t local_5d[29];

    v1 = (struct s_140a8d910_33 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    v2 = ((char *)((void *)v1)) + 1488;
    a2->f0x5_8 = 0;
    v3 = sub_144eb6c10(((struct s_14000e2a0_36 *)(v2)));
    v4 = (int32_t)(int16_t)v1->f0x6e8_16 + 15;
    *(uint32_u *)&local_5d[5] = v4 >= (int32_t)v3 ? (uint32_t)v3 : (uint32_t)v4;
    v5 = sub_144eb6c10(((struct s_14000e2a0_36 *)(v2)));
    v6 = (struct s_140a8d910_34 *)a1->f0x10_64;
    v7 = (uint32_t)v5 - 1;
    v8 = (struct s_140a8d910_35 *)sub_1451af120((uint16_t)v6->f0x0_32, v6->f0x50_64);
    if (__builtin_expect(!!(v8 == NULL || v8->f0x30_32 != 4), 1)) {
        v9 = v7;
    } else {
        v10 = (struct s_140a8d910_37 *)sub_144f589c0(v8->f0x18_32, ((struct s_1414e0810_1 *)(v8->f0x20_64)));
        if (__builtin_expect(!!(v10 == NULL), 0)) {
            v11 = 0;
        } else {
            v11 = (int16_t)v10->f0x6_16 + v8->f0x38_32;
        }
        v9 = v7 >= v11 ? v11 : v7;
    }
    v12 = v1->f0x6e8_32;
    v13 = (int16_t)v12 > 1 ? v12 : 1;
    if (__builtin_expect(!!((int32_t)v9 <= v13), 0)) {
        v14 = (struct s_140a8d910_36 *)(uint64_t)v12;
        v15 = 0;
        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & (uint8_t)(uint64_t)v14);
    }
    *(ptr_u *)&local_5d[13] = a2;
    *(uint32_u *)&local_5d[1] = 0;
    v16 = v13;
    v17 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    do {
        v14 = (struct s_140a8d910_36 *)sub_144eb7050(v2, (uint32_t)v16);
        if (v14 == NULL) goto continue_b6;
        if ((v14->f0xc_8 & 0x10) == 0) goto continue_b6;
        v18 = v14->f0x14_32;
        *(ptr_u *)&local_5d[21] = v14;
        v14 = (struct s_140a8d910_36 *)sub_144f4a800(v18);
        if (v14 == NULL) goto continue_b6;
        v19 = ((char *)((void *)v1)) + (v16 << 3);
        v20 = *(uint32_u *)(((char *)(v19)) + 1480);
        *(uint32_u *)&local_5d[9] = v17;
        if ((uint16_t)v20 == 0xffff) {
            v21 = 0;
        } else {
            v21 = *(uint8_t *)(((char *)(v19)) + 1486);
        }
        v22 = *(uint32_u *)(((char *)(v19)) + 1496);
        v23 = v21;
        v24 = (struct s_140a8d910_36 *)sub_1453bc1e0(((struct s_14018a690_0 *)(v14)), v20, v23);
        if (v24 == NULL) {
            v14 = v24;
            v15 = 0;
            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & (uint8_t)(uint64_t)v14);
        }
        if (__builtin_expect(!!(!((uint8_t)sub_140a8d850(v24->f0xc_32, ((void *)(v24->f0x10_64)), v22) == 0)), 1)) {
            v31 = (int16_t)v1->f0x6e8_16;
            v32 = (int32_t)((uint32_t)v16 - v31) > 4;
            if (((~(uint8_t)*(uint32_u *)&local_5d[9] | v32) & 1) != 0) {
                v14 = (struct s_140a8d910_36 *)(((uint64_t)v31 & 0xffffffffffffff00) | v32);
            } else {
                v14 = (struct s_140a8d910_36 *)sub_1451eb740(((struct s_14018a690_0 *)(v14)), v24->f0x44_16, v24->f0x4b_8);
                if ((uint32_t)(uint64_t)v14 == 3 || (uint32_t)(uint64_t)v14 == 0) {
                    v17 = 0;
                    goto continue_b6;
                }
                v14 = (struct s_140a8d910_36 *)(((uint64_t)v14 & 0xffffffffffffff00) | 1);
                *(uint32_u *)&local_5d[1] = (uint32_t)(uint64_t)v14;
            }
        } else {
            v14 = (struct s_140a8d910_36 *)sub_140a8db60(((struct s_14000e2a0_36 *)(v2)), (uint32_t)v16, local_5d);
            if ((uint8_t)(uint64_t)v14 != 0) {
                v25 = *(ptr_u *)&local_5d[13];
                v14 = (struct s_140a8d910_36 *)sub_144eb6bb0(((struct s_14000e2a0_36 *)(v2)), ((void *)(*(uint64_u *)&local_5d[21] + 20)), (uint32_t)(int16_t)v1->f0x6e8_16, v25);
                if ((uint8_t)(uint64_t)v14 == 0) {
                    v26 = __clobbered_rcx;
                    v15 = (v26 & 0xffffffffffffff00) | 1;
                    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & (uint8_t)(uint64_t)v14);
                }
                v27 = *(uint8_t *)&local_5d[1] & 1;
                v28 = *(uint8_t *)local_5d;
                *(uint8_t *)(((char *)(v25)) + 4) = v28;
                if (v27 != 0) {
                    v26 = 0;
                } else if (*(int32_u *)&local_5d[5] > (int32_t)v16) {
                    v26 = ((uint64_t)(uint32_t)v28 & 0xffffffffffffff00) | 1;
                } else {
                    v29 = v28 - v23;
                    v30 = v29 < 0 ? v23 - v28 : (uint32_t)v29;
                    v26 = ((uint64_t)v30 & 0xffffffffffffff00) | (uint8_t)(v30 > 1);
                }
                *(uint8_t *)(((char *)(v25)) + 5) = v26;
                v15 = (v26 & 0xffffffffffffff00) | 1;
                return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & (uint8_t)(uint64_t)v14);
            }
        }
        v17 = 0;
    continue_b6:
        v16 = v16 + 1;
    } while (v9 != v16);
    v15 = 0;
    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & (uint8_t)(uint64_t)v14);
}

int32_t sub_140a8db60(struct s_144eb6c10_0 *a1, int32_t a2, void *a3)
{
    struct s_14509a740_1 *v1;
    struct s_14509a740_2 *v2;
    uint32_t v3;
    struct s_144eb5520_2 *v4;
    void *v5;
    uint8_t v6;

    if (a2 < 1) {
        return 0;
    }
    if ((uint32_t)sub_144eb6c10(a1) - 1 == (uint32_t)a2) {
        return 0;
    }
    v1 = (struct s_14509a740_1 *)sub_144eb7050(a1, (uint32_t)(a2 - 1));
    v2 = (struct s_14509a740_2 *)sub_144eb7050(a1, (uint32_t)a2);
    v3 = a2 + 1;
    v4 = (struct s_144eb5520_2 *)sub_144eb7050(a1, v3);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL || v4 == NULL), 0)) {
        return 0;
    }
    v5 = ((char *)((void *)a1)) + ((uint64_t)v3 << 3);
    if (__builtin_expect(!!(*(uint16_u *)v5 == 0xffff), 0)) {
        v6 = 0;
    } else {
        v6 = *(uint8_t *)(((char *)(v5)) + 6);
    }
    *(uint8_t *)a3 = (uint8_t)sub_14509a740(((void *)(*(uint64_u *)&g_14a9e88c0)), v1, v2, v4, v6, 1);
    return (__clobbered_rcx & 0xffffffffffffff00) | 1;
}

uint64_t sub_140a8dc10(struct class_1466cce70 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_140a8dc10_32 *v1;
    struct s_140883a50_0 *v2;
    uint8_t v3;
    uint64_t v4;
    uint8_t local_40[24];

    v1 = (struct s_140a8dc10_32 *)a1->f0x10_64;
    v2 = (struct s_140883a50_0 *)sub_1451af120((uint16_t)v1->f0x0_32, v1->f0x50_64);
    if (v2 != NULL) {
        v3 = a1->f0x30_8;
        if (v3 != 255) {
            v4 = sub_140883a50(v2, v3);
            if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
                return v4;
            }
        }
        a1->f0x30_8 = 255;
        *(uint32_u *)&local_40[12] = 0;
        *(uint8_t *)&local_40[17] = 255;
        *(uint32_u *)&local_40[20] = 0;
        *(uint32_u *)local_40 = *(uint32_u *)a2;
        *(uint32_u *)&local_40[4] = a3;
        *(uint32_u *)&local_40[8] = a4;
        *(uint8_t *)&local_40[16] = 1;
        v2 = (struct s_140883a50_0 *)sub_140885680(v2, ((struct s_140885680_1 *)(local_40)));
        a1->f0x30_8 = (uint8_t)(uint64_t)v2;
    }
    return (uint64_t)v2;
}
