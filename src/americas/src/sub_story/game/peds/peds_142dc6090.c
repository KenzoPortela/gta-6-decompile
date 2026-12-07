#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dc6090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/scene/scene_1409c9560.h"
#include "americas/src/sub_story/game/streaming/streaming_140c79e00.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146400.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/system/system_141d723f0.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/peds/peds_142d757f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/network/network_1452da600.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142dc6090(void *a1)
{
    struct s_142dc6090_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_64;
    v1->f0x180c_8 = 1;
    return sub_142dc60b0(v1, v2 & 0xfffffffffffffff0);
}

uint64_t sub_142dc60b0(struct s_142dc60b0_0 *a1, struct s_142dc60b0_1 *a2)
{
    struct s_142dc60b0_32 *v1;
    uint64_t v2, v7, v10;
    uint32_t v3, v5, v6, v9, v11;
    struct s_142dc61e0_2 *v4;
    struct s_142dc61e0_1 *v8;
    uint32_t local_34;

    v1 = (struct s_142dc60b0_32 *)sub_1450e1520(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x17f8_32;
        v4 = (struct s_142dc61e0_2 *)v1->f0x90_64;
        if (v3 == 0x8451f94f) {
            v5 = 0x8451f94f;
        } else {
            if ((uint8_t)sub_145315c50(v4) == 0) {
                if ((uint8_t)sub_145315c50(v1->f0x88_64) == 0) {
                    a1->f0x17f8_64 = 0x8451f94f8451f94f;
                    return 0x8451f94f8451f901;
                }
            }
            if (a1->f0x180c_8 != 1) {
                v6 = v3;
                goto L_b9;
            }
            v5 = v3;
        }
        v7 = sub_145315c50(v4);
        v8 = (struct s_142dc61e0_1 *)v1->f0x88_64;
        if ((uint8_t)v7 == 0) {
            if ((uint8_t)sub_145315c50(v8) == 0) {
                v6 = v5;
                goto L_b9;
            }
        }
        v9 = (uint32_t)sub_142dc61e0(a1->f0x8_64, v8, v4);
        a1->f0x17f8_32 = v9;
        a1->f0x180c_8 = 0;
        if (__builtin_expect(!!(v9 == 0x8451f94f), 0)) {
            a1->f0x17f8_32 = 0xfe490b92;
            a1->f0x180c_8 = 1;
            v6 = v5;
        } else {
            v6 = v5;
        }
    L_b9:
        local_34 = 0xffffffff;
        v10 = sub_142dc6450(a1, a2, &local_34);
        v11 = local_34;
        if (a1->f0x17fc_32 != (uint32_t)v10 || a1->f0x1808_32 != v11) {
            a1->f0x17fc_32 = v10;
            a1->f0x1808_32 = v11;
        }
        v2 = (v10 & 0xffffffffffffff00) | (uint8_t)(a1->f0x17f8_32 != v6);
    }
    return v2;
}

uint64_t sub_142dc61e0(uint64_t a1, struct s_142dc61e0_1 *a2, struct s_142dc61e0_2 *a3)
{
    struct s_142dc61e0_32 *v1;
    struct s_142dc61e0_33 *v2;
    struct s_142dc61e0_34 *v3;
    void *v4, *v5, *v19, *v20;
    uint32_t v6, v10, v14, v16;
    struct s_142dc61e0_35 *v7;
    struct s_142dc61e0_36 *v8;
    uint16_t v9, v13;
    uint64_t v11, v12, v15, v24, v25, v27;
    struct s_142dc61e0_38 *v17;
    struct s_142dc61e0_40 *v18;
    struct s_142dc61e0_41 *v21;
    struct class_146600350 *v22;
    struct class_146600350 *v23;
    struct s_140fc68c0_1 *v26;
    uint32_t local_12c;
    uint8_t local_128[258];

    if (__builtin_expect(!!(a3 != NULL), 1)) {
        v1 = (struct s_142dc61e0_32 *)a3->f0x20_64;
        if (v1 != NULL) {
            v2 = (struct s_142dc61e0_33 *)v1->f0x28_64;
            if (v2 != NULL) goto L_b6;
        }
    }
    if (a2 == NULL) {
        return 0xfe490b92;
    }
    v3 = (struct s_142dc61e0_34 *)a2->f0x20_64;
    if (v3 == NULL) {
        return 0xfe490b92;
    }
    v2 = (struct s_142dc61e0_33 *)v3->f0x28_64;
    if (v2 == NULL) {
        return 0xfe490b92;
    }
L_b6:
    v4 = (void *)(a1 & 0xfffffffffffffff0);
    sub_1409c9560(&local_12c, v4, v2, 0);
    v5 = v4 + 156;
    v6 = *(uint32_u *)v5;
    v7 = (struct s_142dc61e0_35 *)sub_144fa1860(v6);
    if (v7 != NULL) {
        v8 = (struct s_142dc61e0_36 *)v7->f0x1568_64;
        if (v8 != NULL) {
            v9 = v8->f0x1e8_16;
            if (v9 != 0) {
                v11 = v8->f0x1e0_64;
                v10 = local_12c;
                v12 = (uint64_t)((uint32_t)v9 << 2) * 5;
                do {
                    if (*(uint32_u *)v11 == v10) goto L_b17;
                    v11 = v11 + 20;
                    v12 = v12 - 20;
                } while (v12 != 0);
            }
        }
    }
    v13 = *(uint16_u *)&g_147ed56b0;
    if (v13 == 0) {
        v11 = 0;
    } else {
        v14 = local_12c;
        v11 = *(uint64_u *)&g_147ed56a8;
        v15 = (uint64_t)((uint32_t)v13 << 2) * 5;
        while (*(uint32_u *)v11 != v14) {
            if (v15 == 20) {
                v11 = 0;
                break;
            }
            v11 = v11 + 20;
            v15 = v15 - 20;
        }
    }
L_b17:
    v16 = *(uint32_u *)(v2->f0x10_64 + 840);
    if ((~v16 & 0x410) == 0) {
        if (__builtin_expect(!!(v11 != 0), 1)) {
            return *(uint32_u *)(v11 + 4);
        }
        return 0xfe490b92;
    }
    if (v2->f0x118_16 != 0) {
        v17 = *(ptr_u *)v2->f0x110_64;
        if (v17 != NULL && (v16 >> 10) & 1 && (*(uint32_u *)(v17->f0x10_64 + 28) & 0xfffffffe) == 2) {
            if (v11 != 0) {
                return *(uint32_u *)(v11 + 4);
            }
            return 0xfe490b92;
        }
    }
    v18 = (struct s_142dc61e0_40 *)sub_14526f770(v6);
    v19 = *(ptr_u *)&g_147c332e8;
    if (v19 != NULL) {
        v20 = *(ptr_u *)v19;
        if (v20 != NULL) {
            v21 = *(ptr_u *)v20;
            if (v21 != NULL) {
                *(uint16_u *)local_128 = 0;
                *(uint8_t *)&local_128[2] = 1;
                *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_128[72] = 0;
                *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_128[112] = 0;
                *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_128, 0, v4);
                v22 = (struct class_146600350 *)v21->f0x0_64;
                if (v22 != NULL) {
                    if (__builtin_expect(!!((uint8_t)sub_14519fae0(v22, local_128) != 0), 0)) {
                        return 0xfe490b92;
                    }
                }
                v23 = (struct class_146600350 *)v21->f0x8_64;
                if (v23 != NULL) {
                    if ((uint8_t)sub_14519fae0(v23, local_128) != 0) {
                        return 0x621cb850;
                    }
                }
            }
            if (v18 == NULL) {
                v24 = 0;
            } else {
                v24 = (uint32_t)sub_142786380(v18->f0x15d8_32);
            }
            v25 = sub_142dc66f0(v24);
            if ((uint32_t)v25 != 0x8451f94f) {
                return v25;
            }
        }
    }
    if (v11 != 0) {
        return *(uint32_u *)(v11 + 4);
    }
    if (v18 == NULL) {
        v26 = (struct s_140fc68c0_1 *)sub_140c7a060(*(uint32_u *)v5);
        v27 = (uint32_t)sub_140fc68c0(*(uint16_u *)(v4 + 248), v26);
    } else {
        v27 = v18->f0x1824_32;
    }
    v25 = sub_142dc66f0(v27);
    return v25;
}

uint64_t sub_142dc6450(void *a1, struct s_142dc6450_1 *a2, void *a3)
{
    uint64_t v1, v9, v10, v12;
    void *v2;
    struct s_142dc6450_33 *v3, *v11;
    uint32_t v4, v8, v13, v14;
    struct s_142dc6450_36 *v5;
    uint8_t v6, v7;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[258];

    v1 = sub_144e72580(a2->f0x9c_32);
    v2 = *(ptr_u *)&g_147c332e8;
    if ((uint8_t)v1 != 0) {
        v3 = *(ptr_u *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = v3->f0x10_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                local_140 = v4;
                v6 = v5->f0x8_8;
                v7 = (uint8_t)sub_142dc6660(a1, 1, &local_140);
                if (v6 != 0) {
                    v8 = v4;
                    goto L_b5;
                }
                sub_1455db994();
                v8 = v4;
                goto L_b5;
            }
            v8 = v4;
        } else {
            v8 = v3->f0x10_32;
        }
        local_140 = v8;
        v7 = (uint8_t)sub_142dc6660(a1, 1, &local_140);
    L_b5:
        local_13c = v8;
        v9 = sub_142dc6660(a1, 0, &local_13c);
        v10 = sub_144ef6800(a2->f0x9c_32, 0);
        if (v7 != 0 || (uint8_t)v9 != 0 || (uint8_t)v10 != 0) {
            *(uint32_u *)a3 = 0;
            return 0x621cb850;
        }
        v2 = *(ptr_u *)&g_147c332e8;
    }
    v11 = *(ptr_u *)v2;
    if (v11 != NULL) {
        if (v11->f0x8_64 != 0) {
            *(uint16_u *)local_138 = 0;
            *(uint8_t *)&local_138[2] = 1;
            *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_138[72] = 0;
            *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_138[112] = 0;
            *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_138, 0, a2);
            v12 = sub_142dc66a0(v11->f0x8_64, local_138);
            if ((uint32_t)v12 != 0x8451f94f) {
                *(uint32_u *)a3 = 1;
                return v12;
            }
        }
    }
    *(uint32_u *)local_138 = 0;
    if ((uint8_t)sub_141059730(a2, 0x8cfa884c, local_138) != 0) {
        v13 = *(uint32_u *)local_138;
        if (v13 == 0xfe490b92 || v13 == 0x621cb850) {
            v14 = 2;
            *(uint32_u *)a3 = v14;
            v12 = v13;
            return v12;
        }
    }
    v14 = 0xffffffff;
    v12 = 0x8451f94f;
    *(uint32_u *)a3 = v14;
    return v12;
}

int8_t sub_142dc6660(void *a1, uint32_t a2, void *a3)
{
    uint8_t v1;
    uint32_t v2;

    if ((uint8_t)sub_1452da600(a1, a2) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 2224);
        v1 = (*(uint32_u *)(a3 + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1;
    }
    return v1;
}

int32_t sub_142dc66a0(struct s_142dc66a0_0 *a1, struct s_144e6e530_1 *a2)
{
    struct class_146600350 *v1;

    if (a1 == NULL) {
        return 0x8451f94f;
    }
    for (;;) {
        v1 = (struct class_146600350 *)a1->f0x0_64;
        if (v1 == NULL) break;
        a1 = *(ptr_u *)((void *)a1 + ((uint64_t)((uint8_t)sub_14519fae0(v1, a2) ^ 1) << 3) + 8);
        if (a1 == NULL) {
            return 0x8451f94f;
        }
    }
    return a1->f0x18_32;
}

int32_t sub_142dc66f0(uint32_t a1)
{
    return a1 != 1 ? (a1 == 2 ? (uint32_t)0xfe490b92 : 0x8451f94f) : 0x621cb850;
}
