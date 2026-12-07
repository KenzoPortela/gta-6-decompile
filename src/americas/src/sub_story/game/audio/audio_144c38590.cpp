#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c38590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/camera/camera_140b37f20.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ee70.h"
#include "americas/src/sub_story/game/animation/animation_141d57d90.h"
#include "americas/src/sub_story/game/peds/peds_141d8e300.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_1427a5390.h"
#include "americas/src/sub_story/game/peds/peds_1427a53e0.h"
#include "americas/src/sub_story/game/peds/peds_1427a55a0.h"
#include "americas/src/sub_story/game/peds/peds_1427a56a0.h"
#include "americas/src/sub_story/game/peds/peds_1427c5450.h"
#include "americas/src/sub_story/game/animation/animation_143c43d80.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/audio/audio_144c383d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_145b76850.h"
#include "americas/src/sub_story/game/peds/peds_145ccc070.h"
#include "americas/src/sub_story/game/peds/peds_145ebef80.h"

int32_t class_146717bd0::vf15(struct s_14023cbc0_0 *a2)
{
    void *v1;
    struct s_144c38590_32 *v2;
    uint64_t v3, v8;
    struct s_144c38590_33 *v4;
    struct s_144c38590_34 *v5;
    uint8_t v6;
    uint32_t v7;
    uint8_t local_35[1];
    uint8_t local_34[4];
    uint64_t local_30;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        return 5;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_30);
    v2 = (struct s_144c38590_32 *)local_30;
    if (v2 == NULL) {
        return 5;
    }
    v3 = sub_14023f610(v2, ((struct s_140069d60_32 *)(this)), 0);
    if ((uint32_t)v3 != 0) {
        return v3;
    }
    v4 = (struct s_144c38590_33 *)sub_1450fb340(v2->f0x110_32);
    if (this->f0x9a_8 == 1 && this->f0x98_8 == 1) {
        if ((uint8_t)this->sub_144c38b90(v4) != 0) {
            this->sub_144c38af0();
            this->f0x8b_8 = this->f0x8b_8 & 0xfe;
        }
    }
    if (__builtin_expect(!!(this->f0x99_8 == 0), 0)) {
        this->f0x98_8 = 0;
        v5 = (struct s_144c38590_34 *)sub_1450a16e0(v4->f0x9c_32);
        if (v5 == NULL) {
            return 5;
        }
        if (v5->f0x154_32 == 0) {
            return 1;
        }
        v6 = (uint8_t)sub_140abf950(v5);
        this->f0x98_8 = v6;
        if (v6 == 0) {
            return this->sub_144c39110();
        }
        v7 = this->f0x9c_32;
        if ((uint16_t)v7 == 0xffff) {
            if (__builtin_expect(!!(this->f0xa0_16 == 0xffff), 0)) {
                sub_141ad8d40(local_34, local_35, 29);
                sub_141d4ee70(((char *)((void *)this)) + 160, local_34);
                if (__builtin_expect(!!((uint8_t)sub_145ccc070(v4, this->f0xa0_32) == 0), 1)) {
                    return 5;
                }
            }
            return this->sub_144c38c50(a2);
        }
        v8 = v7;
    } else {
        if (__builtin_expect(!!((this->f0x98_8 & 1) == 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_1419e4dd0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 164))) == 0), 1)) {
                return 2;
            }
            this->f0x9a_8 = 1;
            return 0;
        }
        v8 = this->f0x9c_32;
    }
    if (__builtin_expect(!!((uint8_t)sub_1427a53e0(v8) == 0), 0)) {
        return 2;
    }
    this->f0x9a_8 = 1;
    this->f0x8b_8 = this->f0x8b_8 | 1;
    return 1;
}

void class_146717bd0::vf16()
{
    void *v1;
    struct s_14062a410_0 *v2;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        v2 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_14062a410_0 *)local_20;
    }
    sub_14062a3f0(this, v2);
    this->sub_144c38af0(); return;
}

void class_146717bd0::vf40(struct s_140b37f20_1 *a2, uint32_t a3)
{
    void *v1, *v13, *v15, *v17;
    float v2;
    struct s_144c387b0_32 *v3;
    struct s_144c387b0_33 *v4;
    uint8_t v5, v7;
    uint32_t v6, v10, v14, v16, v18;
    uint64_t v8, v19, v20, v21, v22;
    struct s_144c387b0_35 *v9;
    struct s_145ebef80_0 *v11;
    struct s_144c387b0_34 *v12;
    uint8_t local_1b8[12];
    uint8_t local_1a8[32];
    uint8_t local_188[12];
    uint8_t local_178[32];
    uint64_t local_150;
    uint8_t local_141[265];

    if (__builtin_expect(!!(a3 != 0), 0)) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    v2 = a2->f0x474_f32 * a2->f0x470_f32;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_150);
    v3 = (struct s_144c387b0_32 *)local_150;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144c387b0_33 *)sub_144eae890(v3->f0x110_32);
    if (0.0f > v2 || v4 == NULL) {
        return;
    }
    if (this->f0x98_8 != 1) {
        *(uint32_u *)&local_1b8[8] = this->f0xac_32;
        *(uint64_u *)local_1b8 = this->f0xa4_64;
    } else {
        sub_142778aa0(((struct s_14001b020_1 *)(local_1b8)), this->f0x9c_32);
    }
    v5 = *(uint8_t *)(this->f0x8_64 + 80);
    *(uint128_u *)&local_141[241] = 0;
    *(uint64_u *)&local_141[257] = 0;
    v6 = this->f0xb0_32;
    v7 = v5 | 2;
    if (v6 == 0) {
        *(v256_u *)local_178 = v256(0, 0, 0, 0);
        *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
    } else {
        v8 = (uint64_t)local_141 & 0xfffffffffffffff0;
        if (v8 != 0) {
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = (uint32_t)(((uint64_t)v4 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            *(uint32_u *)v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            *(uint32_u *)(((char *)((void *)v8)) + 4) = v6;
        }
        *(uint64_u *)local_1a8 = v8;
        *(ptr_u *)&local_141[241] = (void *)sub_144c38a60;
        *(ptr_u *)&local_141[249] = (void *)sub_1401167b0;
        *(ptr_u *)&local_1a8[8] = (void *)sub_144c38a60;
        *(ptr_u *)&local_1a8[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_141[257] = (void *)sub_140004380;
        *(v256_u *)local_178 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_1a8[24] = (void *)sub_140004380;
    }
    if ((uint8_t)sub_1419e4e60(v4, ((struct s_14001b020_1 *)(local_1b8)), v7, 0, ((uint64_t)(local_1a8)), ((uint64_t)(local_178))) != 0 && this->f0x98_8 == 1) {
        v11 = (struct s_145ebef80_0 *)sub_144eda820(v4->f0x9c_32);
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            sub_145ebef80(v11);
        }
        v12 = (struct s_144c387b0_34 *)this->f0x8_64;
        v13 = (void *)v12->f0x48_64;
        v14 = v12->f0x44_32;
        if (v14 != 0) {
            v15 = ((char *)(v13)) + ((uint64_t)v14 << 2);
            for (;;) {
                sub_143e4c1a0(((struct s_140004ce0_1 *)(local_188)));
                v16 = *(uint32_u *)&local_188[8];
                if (v16 == 0) goto continue_b22;
                v17 = *(ptr_u *)local_188;
                v18 = *(uint32_u *)v13;
                v19 = (uint64_t)v16 << 2;
                v20 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v17)) + v20) == v18) goto break_b24;
                    v20 = v20 + 4;
                } while (v19 != v20);
            continue_b22:
                v13 = ((char *)(v13)) + 4;
                if (v13 == v15) {
                    v13 = v15;
                    break;
                }
            }
        }
    break_b24:
        v21 = v12->f0x48_64;
        if ((uint64_t)v13 != v21 + ((uint64_t)v12->f0x44_32 << 2) && (((uint64_t)v13 - v21) & 0x3fffffffc) != 0x3fffffffc) {
            v3->f0x563_8 = v3->f0x563_8 | 0x10;
        }
    }
    v22 = *(uint64_u *)&local_141[257];
    if (__builtin_expect(!!(v22 != 0), 0)) {
        ((fn_t)v22)((uint64_t)local_141 & 0xfffffffffffffff0);
    }
    return;
}

void sub_144c38a60(struct s_144c38a60_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9;
    struct s_144c38a60_32 *v2;
    void *v6, *v8;
    struct s_144c38a60_33 *v7;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 != (v1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_144c38a60_33 *)sub_144e59150(*(uint32_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 156));
    if (v7 != NULL) {
        v8 = (void *)v7->f0x58_64;
        if (v8 != NULL) {
            v9 = *(uint32_u *)v8;
            if (v9 != 0) {
                sub_142771980(v9, a1->f0x4_32, 0, ((uint64_t)v5 & 0xffffffffffffff00) | 29); return;
            }
        }
    }
    return;
}

void class_146717bd0::sub_144c38af0()
{
    uint32_t v1, v2, v3;

    if (this->f0xa4_32 != 0) {
        sub_140c3c670(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 164)));
        sub_1451e8820(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 164)));
    }
    v1 = this->f0xa0_32;
    if ((uint16_t)v1 != 0xffff) {
        sub_141ad8a70(v1);
        this->f0xa0_32 = 0xffff;
    }
    v2 = this->f0x9c_32;
    if ((uint16_t)v2 != 0xffff) {
        sub_141ad8a70(v2);
        this->f0x9c_32 = 0xffff;
    }
    v3 = this->f0xb4_32;
    if ((uint16_t)v3 != 0xffff) {
        sub_141ad8a70(v3);
        this->f0xb4_32 = 0xffff;
    }
    this->f0x98_16 = 0;
    this->f0x9a_8 = 0;
    this->f0xb0_32 = 0;
    return;
}

int8_t class_146717bd0::sub_144c38b90(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v8, v9;
    uint8_t v6;
    struct s_144c38b90_32 *v7;
    uint8_t local_2a[1];
    uint8_t local_29[1];
    uint8_t local_28[4];
    uint8_t local_24[4];

    v1 = this->f0xb4_32;
    if ((uint16_t)v1 != 0xffff) {
        v2 = sub_1427a5390(v1);
        v3 = this->f0xb4_32;
        if ((uint8_t)v2 != 0) {
            sub_1427750b0(v3);
            goto L_b6;
        }
        sub_141ad8a70(v3);
        v4 = (uint64_t)local_28;
        v5 = (uint64_t)local_29;
    } else {
        v4 = (uint64_t)local_24;
        v5 = (uint64_t)local_2a;
    }
    sub_141ad8d40(((void *)(v4)), ((void *)(v5)), 29);
    sub_141d4ee70(((char *)((void *)this)) + 180, ((void *)(v4)));
L_b6:
    if ((uint8_t)sub_145ccc070(a2, this->f0xb4_32) == 0) {
        v6 = 0;
    } else {
        v7 = (struct s_144c38b90_32 *)this->f0x8_64;
        if (v7->f0x44_32 != 0) {
            sub_1427a56a0(this->f0xb4_32, ((struct s_1400095e0_32 *)(((char *)((void *)v7)) + 64)), v7->f0x38_32, *(uint32_u *)(a2->f0x20_64 + 92));
            v7 = (struct s_144c38b90_32 *)__clobbered_rdx;
        }
        v8 = sub_142773ea0(__noarg, ((uint64_t)(v7)));
        v9 = sub_1427a55a0(this->f0xa0_32, this->f0xb4_32, (uint32_t)v8);
        v6 = (uint8_t)v9 ^ 1;
    }
    return v6;
}

int32_t class_146717bd0::sub_144c38c50(struct s_14023cbc0_0 *a2)
{
    void *v1, *v8, *v25;
    struct s_144c38c50_32 *v2;
    struct s_144c38c50_33 *v3;
    struct s_144c38c50_35 *v4, *v22;
    uint32_t v5, v6, v7, v9, v10, v12, v13, v14, v17, v20, v24, v26;
    uint64_t v11, v29;
    struct s_144c38c50_39 *v15;
    struct s_144c38c50_40 *v16;
    struct s_141d8e3b0_1 *v18;
    struct s_144c38c50_36 *v19;
    uint8_t v21;
    struct s_141d8e3b0_1 *v23;
    double v27;
    uint128_t v28;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[12];
    uint32_t local_dc;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        return 5;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), local_108);
    v2 = ((struct class_1466857a0 *)(*(ptr_u *)local_108));
    if (v2 == NULL) {
        return 5;
    }
    v3 = (struct s_144c38c50_33 *)sub_144eae890(v2->f0x110_32);
    v4 = (struct s_144c38c50_35 *)this->f0x8_64;
    v5 = *(uint32_u *)(v3->f0x20_64 + 92);
    v6 = v4->f0x38_32;
    this->f0xb0_32 = 0;
    if (v6 == 0) {
        v7 = *(uint32_u *)(sub_144eae890(v2->f0x110_32) + 156);
        v8 = *(ptr_u *)(sub_144e59150(v7) + 88);
        if (v8 == NULL) goto L_b34;
        v9 = *(uint32_u *)v8;
        if (v9 == 0) goto L_b34;
        if (__builtin_expect(!!(v4->f0x51_8 != 1), 0)) {
            v10 = v4->f0x54_32;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                this->f0xb0_32 = v10;
                v11 = v10;
                goto L_b23;
            }
            v12 = v4->f0x58_32;
            if (v12 == 0) goto L_b34;
            sub_1427c5450(local_108, v9, v12);
        } else {
            sub_141aaa7a0(local_108, v9, 1);
        }
        v13 = *(uint32_u *)local_108;
        this->f0xb0_32 = v13;
        if (v13 == 0) goto L_b34;
        v11 = v13;
    L_b23:
        sub_141143180(local_e8, v9, v11);
        v14 = *(uint32_u *)local_e8;
        if ((uint16_t)v14 == 0xffff) goto L_b34;
        v15 = (struct s_144c38c50_39 *)sub_141143140(v14);
        if (v15 == NULL) goto L_b34;
        if (v15->f0x4_32 == 0) {
            if ((uint8_t)sub_142776cf0(this->f0xb0_32) == 0) goto L_b34;
        }
        sub_141ad8d40(local_108, local_f8, 29);
        sub_141d4ee70(((char *)((void *)this)) + 156, local_108);
        sub_142772700(&local_dc);
        sub_141143180(&local_10c, v9, local_dc);
        v16 = (struct s_144c38c50_40 *)sub_141143140(local_10c);
        if (__builtin_expect(!!(v16 == NULL || v16->f0x4_32 == 0), 0)) {
            sub_141ad8d40(local_108, local_f8, 29);
            sub_141d4ee70(&local_10c, local_108);
            v17 = local_10c;
            sub_145ccc070(((struct s_1400016d0_33 *)(sub_144eae890(v2->f0x110_32))), v17);
        }
        if (__builtin_expect(!!(*(uint8_t *)(this->f0x8_64 + 82) == 1), 0)) {
            v18 = (struct s_141d8e3b0_1 *)sub_144eae890(v2->f0x110_32);
            sub_145b76850(local_10c, 1, v18);
        }
        *(uint128_t *)local_108 = 0;
        v19 = (struct s_144c38c50_36 *)sub_144d9c140(4, 8);
        *(ptr_u *)&local_f8[8] = v19;
        v20 = local_10c;
        v19->f0x0_32 = v20;
        *(uint64_u *)local_f8 = 0x200000002;
        v19->f0x4_32 = v14;
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        *(v256_u *)local_d8 = v256(0, 0, 0, 0);
        v21 = (uint8_t)sub_142773c10(this->f0x9c_32, ((struct s_1400095e0_32 *)(local_f8)), ((struct s_1423642a0_32 *)(local_108)), 29, 0, ((uint64_t)(local_d8)), ((uint64_t)(local_b8)));
    } else {
        sub_14075e940(((struct s_1405e81e0_0 *)(local_e8)), v5, v6);
        if ((uint8_t)sub_140662aa0(v2) != 0) {
            *(uint8_t *)&local_e8[10] = 15;
        }
        sub_141ad8d40(local_108, local_f8, 29);
        sub_141d4ee70(((char *)((void *)this)) + 156, local_108);
        v22 = (struct s_144c38c50_35 *)this->f0x8_64;
        if (v22->f0x44_32 != 0) {
            sub_1427a56a0(this->f0xa0_32, ((struct s_1400095e0_32 *)(((char *)((void *)v22)) + 64)), v6, v5);
            v22 = (struct s_144c38c50_35 *)this->f0x8_64;
        }
        if (__builtin_expect(!!(v22->f0x52_8 == 1), 0)) {
            v23 = (struct s_141d8e3b0_1 *)sub_144eae890(v2->f0x110_32);
            sub_145b76850(this->f0xa0_32, 1, v23);
        }
        v19 = (struct s_144c38c50_36 *)sub_144d9c140(4, 12);
        *(ptr_u *)&local_108[8] = v19;
        *(uint32_u *)local_108 = 1;
        if (v19 != NULL) {
            sub_1451e87f0(v19);
        }
        v24 = *(uint32_u *)&local_e8[8];
        *(uint32_u *)&local_108[4] = 1;
        v19->f0x8_32 = v24;
        v19->f0x0_64 = *(uint64_u *)local_e8;
        v25 = (void *)sub_144d9c140(4, 4);
        *(ptr_u *)&local_f8[8] = v25;
        *(uint32_u *)local_f8 = 1;
        if (v25 != NULL) {
            *(uint32_u *)v25 = 0xffff;
        }
        *(uint32_u *)&local_f8[4] = 1;
        *(uint32_u *)v25 = this->f0xa0_32;
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        v21 = (uint8_t)sub_142773c10(this->f0x9c_32, ((struct s_1400095e0_32 *)(local_f8)), ((struct s_1423642a0_32 *)(local_108)), 29, 1, ((uint64_t)(local_98)), ((uint64_t)(local_78)));
        sub_144d9c130(((uint64_t)(v25)));
    }
    sub_144d9c130(((uint64_t)(v19)));
    if (v21 == 0) {
        return 5;
    }
L_b34:
    if ((uint8_t)sub_141d57d90(this->f0x9c_32) == 0) {
        v26 = 5;
    } else {
        v27 = (double)as_f32((uint32_t)sub_1450fe0a0(a2));
        v28 = sub_140a22eb0(((struct class_146707380 *)(this)));
        v29 = sub_1450fe2d0(insert128(v28, as_u64((double)as_f32((uint32_t)v28)), 0, 64), v27);
        sub_145227d40(((struct class_1463cda20 *)(this->f0x48_64)), local_108);
        sub_143c43d80(((struct s_143c43d80_0 *)(*(uint64_u *)local_108 + 768)), (uint32_t)v29, v2);
        this->f0x99_8 = 1;
        v26 = 2;
    }
    return v26;
}

int32_t class_146717bd0::sub_144c39110()
{
    void *v1;
    uint32_t v2, v4, v5;
    struct s_144c39110_33 *v3;
    uint8_t local_88[16];
    uint8_t local_74[12];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = ((char *)((void *)this)) + 80;
    sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
    sub_145100600(((struct s_1403805c0_0 *)(v1)), local_88);
    v2 = *(uint32_u *)(this->f0x8_64 + 56);
    if (v2 != 0) {
        v3 = ((struct class_1466857a0 *)(*(ptr_u *)local_88));
        v4 = *(uint32_u *)(*(uint64_u *)(sub_144eae890(v3->f0x110_32) + 32) + 92);
        sub_14075e940(((struct s_1405e81e0_0 *)(local_88)), v4, v2);
        this->f0xa4_64 = *(uint64_u *)local_88;
        this->f0xac_32 = *(uint32_u *)&local_88[8];
        if ((uint8_t)sub_140662aa0(v3) != 0) {
            this->f0xae_8 = 15;
        }
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(uint128_t *)local_88 = 0;
        sub_1407a0e80(((struct s_14001b020_1 *)(local_74)), ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 164)), 29, local_88, ((uint64_t)(local_68)), ((uint64_t)(local_48)));
    }
    if (__builtin_expect(!!((uint8_t)sub_140369730(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 164))) == 0), 1)) {
        v5 = 5;
    } else {
        this->f0x99_8 = 1;
        v5 = 2;
    }
    return v5;
}
