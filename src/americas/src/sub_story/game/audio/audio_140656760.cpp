#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140656760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/system/system_140685d30.h"
#include "americas/src/sub_story/game/peds/peds_140a01db0.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/script/script_141793980.h"
#include "americas/src/sub_story/game/scene/scene_1418414b0.h"
#include "americas/src/sub_story/game/task/ai_14201f2e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0880.h"
#include "americas/src/sub_story/game/audio/audio_1451dbce0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"
#include "americas/src/sub_story/game/control/control_145357620.h"

int32_t sub_140656760(struct class_1463fc300 *a1)
{
    struct s_140656760_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_1dc[4];
    uint8_t local_1d8[128];
    uint8_t local_130[258];

    if (__builtin_expect(!!(a1->f0x7d0_64 != 0), 0)) {
        return 0;
    }
    v1 = (struct s_140656760_32 *)a1->f0x780_64;
    if (v1 != NULL) {
        if (v1->f0x4_32 != 0) {
            *(uint16_u *)local_130 = 0;
            *(uint8_t *)&local_130[2] = 1;
            *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_130[72] = 0;
            *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_130[112] = 0;
            *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
            ((struct class_146713e68 *)((struct class_146713e68 *)local_1d8))->ctor(((struct s_1453576a0_0 *)(local_130)));
            sub_140656850(((struct s_140321750_0 *)(a1)), ((struct s_14002fbc0_0 *)(local_130)));
            v2 = (uint32_t)sub_140656900(((struct s_1404a5530_0 *)(((char *)((void *)a1)) + 1920)), ((struct s_14000b830_32 *)(local_130)), local_1dc);
            *(ptr_u *)local_1d8 = (void *)&g_146713e68;
            *(uint32_u *)&local_1d8[116] = 0;
            v3 = *(uint64_u *)&local_1d8[120];
            if (__builtin_expect(!!(v3 != 0), 0)) {
                sub_144d9c130(v3);
            }
            return v2;
        }
    }
    return 0;
}

void sub_140656850(struct s_140656850_0 *a1, struct s_140656850_1 *a2)
{
    struct s_140656850_32 *v1;
    struct s_140656850_33 *v2;
    struct s_140656850_34 *v3;
    uint32_t v4, v6;
    struct s_140656850_35 *v5;

    if (sub_1451f5350(a2->f0xc0_64) == 0) {
        return;
    }
    v1 = (struct s_140656850_32 *)a1->f0x10_64;
    sub_144ed0120(a2, 0, v1);
    v2 = (struct s_140656850_33 *)((void * (*)(FD_ANYARGS))sub_1451f5350)(a2->f0xc0_64, 0);
    v3 = (struct s_140656850_34 *)((uint64_t (*)(FD_ANYARGS))sub_1406568d0)(v1->f0x9c_32, 0);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x48_32;
        v2->f0x4c_32 = v4;
        v5 = (struct s_140656850_35 *)sub_140a01db0(v4);
        if (v5 != NULL) {
            v2->f0x6c_32 = v5->f0x1c_32;
        }
    }
    v6 = a1->f0x658_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v2->f0x6c_32 = v6;
    }
    return;
}

uint64_t sub_1406568d0(uint32_t a1)
{
    struct s_1406568d0_32 *v1;
    struct s_1451dbce0_0 *v2;

    v1 = (struct s_1406568d0_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1451dbce0_0 *)v1->f0x1db0_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            return ((uint64_t)(sub_1451dbce0(v2)));
        }
    }
    return 0;
}

int32_t sub_140656900(struct s_140656900_0 *a1, struct s_140656900_1 *a2, void *a3)
{
    int32_t v1, v2, v3, v6, v10, v13, v18, v20, v22, v24, v26, v28;
    void *v4;
    uint64_t v5, v7, v11, v12, v14, v16, v17, v19, v21, v35;
    struct s_140656900_32 *v8;
    struct s_140656900_33 *v9;
    struct s_140656900_34 *v15;
    bool v23, v25, v30, v34;
    uint64_t v27, v29, v31, v32, v33;
    struct s_140685d30_0 *v36;
    uint8_t local_79;
    uint64_t local_78;
    uint32_t local_6c;
    uint8_t local_68[32];
    uint32_t local_44;

    v1 = (uint32_t)sub_1404a5560(a1, ((struct s_1400704c0_1 *)(a2)));
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(((v1 < v2) & ((int32_t)v1 > -1)) != 1), 0)) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x10_64;
        v5 = (uint64_t)v1 << 3;
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v4)) + v5) != 1), 0)) {
            v6 = v1;
            v7 = v1;
        } else {
            v8 = (struct s_140656900_32 *)a1->f0x0_64;
            *(ptr_u *)&local_68[24] = a3;
            local_6c = v1;
            v9 = ((struct s_140567160_44 *)(*(ptr_u *)(v8->f0x8_64 + v5)));
            v10 = v9->f0x18_32;
            v11 = sub_14201f2e0(v10);
            v12 = sub_1404a56a0(v10);
            local_79 = v11;
            *(ptr_u *)&local_68[16] = a2;
            *(uint64_u *)&local_68[8] = v1;
            if (__builtin_expect(!!((uint8_t)v11 == 0), 1)) {
                local_78 = (uint64_t)v9;
                v13 = v9->f0x1c_32;
                v6 = local_6c;
                if (v13 == 0) {
                    v14 = 0;
                    v9 = (struct s_140656900_33 *)local_78;
                } else {
                    v15 = (struct s_140656900_34 *)sub_144f1b9b0((uint16_t)v12);
                    if (v15 == NULL) {
                        v14 = 0;
                    } else {
                        v14 = ((uint64_t)(sub_140bb9320(((void *)(v15->f0x70_64)), v15->f0x78_16, v13)));
                    }
                    v9 = (struct s_140656900_33 *)local_78;
                }
            } else {
                v14 = 0;
                v6 = local_6c;
            }
            v16 = (uint64_t)v2 << 3;
            local_78 = (uint64_t)v9 + 16;
            v17 = 0;
            for (;;) {
                v18 = *(uint32_u *)(((char *)(v4)) + v17 + 4);
                if ((uint8_t)sub_1410dadd0(v18, (uint16_t)v12, v14) != 0) {
                    v19 = v18;
                    break;
                }
                v17 = v17 + 8;
                if (v16 == v17) {
                    v19 = 0x1ffff;
                    break;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_1450c0880((uint32_t)v19) == 0), 0)) {
                sub_141793980(a1, &local_44, ((struct s_1401a3360_32 *)(local_78)), local_79);
                v19 = local_44;
            }
            v20 = a1->f0x18_32;
            for (;;) {
            continue_b17:
                v21 = v20;
                if (__builtin_expect(!!((v20 & 0x10000ff) == 0), 1)) {
                    v22 = atomic_cas32((uint64_t)&a1->f0x18_32, v20, v20 | 0x1000000);
                    v23 = v20 == v22;
                    if (v20 == v22) break;
                    v20 = v23 ? v21 : (uint64_t)v22;
                } else {
                    v24 = atomic_cas32((uint64_t)&a1->f0x18_32, v20, v20 + 0x10000);
                    v25 = v20 == v24;
                    if (v20 != v24) {
                        v20 = v25 ? v21 : (uint64_t)v24;
                        continue;
                    }
                    v26 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
                    v27 = a1->f0x28_64;
                    v28 = v26;
                    while (v28 != 0) {
                        if (__builtin_expect(!!(v27 < 4294967296), 0)) {
                            pause();
                            v27 = a1->f0x28_64;
                        } else {
                            v29 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                            v30 = v27 == v29;
                            v31 = v30 ? v27 : v29;
                            if (v27 == v31) {
                                v20 = v21;
                                goto continue_b17;
                            }
                            v27 = v31;
                        }
                        v28 = v28 - 1;
                    }
                    v32 = a1->f0x28_64;
                    do {
                        *(uint64_u *)local_68 = v32;
                        for (; v32 <= 4294967295; v32 = *(uint64_u *)local_68) {
                            if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 40, 1, local_68) != 0) {
                                v20 = v21;
                                goto continue_b17;
                            }
                        }
                        v33 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                        v34 = v32 == v33;
                        v32 = v34 ? v32 : v33;
                    } while (*(uint64_u *)local_68 != (uint64_t)v32);
                    v20 = v21;
                }
            }
            v7 = *(uint64_u *)&local_68[8];
            *(uint64_u *)(a1->f0x10_64 + (v7 << 3)) = v19 << 32;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 24)));
            a2 = ((struct s_14000b830_32 *)(*(ptr_u *)&local_68[16]));
            a3 = *(ptr_u *)&local_68[24];
        }
        v35 = a2->f0x60_64;
        v36 = (struct s_140685d30_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
        sub_1418414b0(a1->f0xc_32, ((void *)(a1->f0x10_64)), v6, v36, v35);
        if ((uint8_t)sub_140e35940(*(uint32_u *)(a1->f0x10_64 + (v7 << 3) + 4)) == 0) {
            v3 = 0;
        } else {
            *(uint32_u *)a3 = v6;
            v3 = 1;
        }
    }
    return v3;
}
