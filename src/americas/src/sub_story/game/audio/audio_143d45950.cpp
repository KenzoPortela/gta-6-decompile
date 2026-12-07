#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d45950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/audio/audio_1407ca350.h"
#include "americas/src/sub_story/game/physics/physics_14082c960.h"
#include "americas/src/sub_story/game/animation/animation_140cfe960.h"
#include "americas/src/sub_story/game/animation/animation_140cfe990.h"
#include "americas/src/sub_story/game/network/network_140d475f0.h"
#include "americas/src/sub_story/game/task/ai_1411e1d70.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea6d0.h"
#include "americas/src/sub_story/game/peds/peds_1437e5810.h"
#include "americas/src/sub_story/game/audio/audio_143815550.h"
#include "americas/src/sub_story/game/audio/audio_143819010.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144edd980.h"
#include "americas/src/sub_story/game/audio/audio_144edda80.h"
#include "americas/src/sub_story/game/control/control_1454b8d30.h"

void sub_143d45950(struct s_143d45950_0 *a1, struct s_143d45950_1 *a2)
{
    uint32_t v1, v2, v4, v13, v16, v17;
    uint64_t v3, v6, v7, v10, v11, v14, v15, v19, v20;
    void *v5, *v8, *v9, *v18, *v21, *v22, *v23;
    struct s_143d45950_32 *v12;

    v1 = a2->f0x4_32;
    if (a1->f0x478_32 >= v1) {
        v2 = v1;
    } else {
        v3 = sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
        v4 = a1->f0x47c_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x480_64;
            v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
            v7 = 0;
            do {
                v8 = (void *)(v3 + v7);
                if (v8 != NULL) {
                    v9 = ((char *)(v5)) + v7;
                    *(uint64_u *)v8 = *(uint64_u *)v9;
                    *(uint32_u *)(((char *)(v8)) + 8) = *(uint32_u *)(((char *)(v9)) + 8);
                    *(uint32_u *)(((char *)(v8)) + 16) = *(uint32_u *)(((char *)(v9)) + 16);
                }
                v7 = v7 + 24;
            } while (v6 != v7);
        }
        v10 = a1->f0x480_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x480_64 = v3;
        a1->f0x478_32 = v1;
        v2 = a2->f0x4_32;
    }
    if (v2 == 0) {
        a1->f0x4ee_8 = a1->f0x47c_32 != 0;
        return;
    }
    v11 = (uint64_t)a2 + (uint64_t)v2 * 24 + 8;
    v12 = ((struct s_14121e480_32 *)(((char *)((void *)a2)) + 8));
    do {
        v13 = a1->f0x47c_32;
        if (v13 != a1->f0x478_32) {
            v14 = v13;
            v15 = a1->f0x480_64;
        } else {
            v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
            v15 = sub_144d9c140(8, ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4));
            v17 = a1->f0x47c_32;
            v18 = (void *)a1->f0x480_64;
            if (v17 != 0) {
                v19 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4);
                v20 = 0;
                do {
                    v21 = (void *)(v15 + v20);
                    if (v21 != NULL) {
                        v22 = ((char *)(v18)) + v20;
                        *(uint64_u *)v21 = *(uint64_u *)v22;
                        *(uint32_u *)(((char *)(v21)) + 8) = *(uint32_u *)(((char *)(v22)) + 8);
                        *(uint32_u *)(((char *)(v21)) + 16) = *(uint32_u *)(((char *)(v22)) + 16);
                    }
                    v20 = v20 + 24;
                } while (v19 != v20);
                v18 = (void *)a1->f0x480_64;
            }
            if (v18 != NULL) {
                sub_144d9c130(((uint64_t)(v18)));
            }
            a1->f0x480_64 = v15;
            a1->f0x478_32 = v16;
            v14 = a1->f0x47c_32;
        }
        a1->f0x47c_32 = v14 + 1;
        if (v15 != 0) {
            v23 = (void *)(v15 + (uint64_t)(uint32_t)v14 * 24);
            *(uint64_u *)v23 = v12->f0x0_64;
            *(uint32_u *)(((char *)(v23)) + 8) = v12->f0x8_32;
            *(uint32_u *)(((char *)(v23)) + 16) = v12->f0x10_32;
        }
        v12 = ((struct s_14121e480_32 *)(((char *)((void *)v12)) + 24));
    } while ((uint64_t)v12 != v11);
    a1->f0x4ee_8 = a1->f0x47c_32 != 0;
    return;
}

int8_t sub_143d45b20(struct s_143d45b20_0 *a1, struct s_143d45b20_1 *a2, struct s_143d45b20_2 *a3)
{
    void *v1, *v7, *v12, *v15, *v20, *v25, *v26, *v32, *v33, *v41;
    uint64_t v2, v6, v8, v11, v16, v19, v27, v28, v34, v35, v42, v43;
    uint32_t v3, v5, v9, v10, v13, v14, v17, v22, v24, v29, v36, v37, v38, v40;
    struct s_143d45b20_32 *v4;
    struct s_143d45b20_34 *v18;
    uint8_t v21;
    struct s_143d45b20_35 *v23;
    struct s_143d45b20_36 *v30;
    int32_t v31;
    struct s_143d45b20_37 *v39;
    struct s_143d1e560_1 *v44;
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_10c[20];
    uint32_t local_f8;
    uint8_t local_c0[40];
    uint8_t local_78[56];

    sub_143d45950(((struct s_143d45950_0 *)(a1)), a3);
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((uint64_t)(sub_144e34680(*(uint32_u *)(((char *)(v1)) + 156))));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 0;
    }
    sub_1437e5810(((void *)(v2 + 16)), ((struct s_1400016d0_33 *)(v1)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_1407ca350)), ((uint64_t)(sub_140d475f0)), ((uint64_t)(sub_1411e1d70)), ((uint64_t)(sub_143815550)), (uint16_t)(((uint64_t)((*(uint32_u *)(((char *)(v1)) + 180) & 0x3e) == 24) << 1) + 33));
    v3 = a2->f0x9c_32;
    *(ptr_u *)&local_10c[12] = a2;
    v4 = (struct s_143d45b20_32 *)sub_144e681d0(v3);
    v5 = v4->f0x46c_32;
    *(ptr_u *)&local_10c[4] = v4;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 2;
        v7 = *(ptr_u *)(*(uint64_u *)&local_10c[4] + 1136);
        v8 = 0;
        do {
            v9 = *(uint32_u *)(((char *)(v7)) + v8);
            v10 = a1->f0x46c_32;
            if (v10 != a1->f0x468_32) {
                v11 = v10;
                v12 = (void *)a1->f0x470_64;
            } else {
                v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
                v14 = a1->f0x46c_32;
                if (__builtin_expect(!!(v14 != 0), 0)) {
                    v15 = (void *)a1->f0x470_64;
                    local_118 = (uint64_t)v12;
                    memcpy(v12, v15, (uint64_t)v14 << 2);
                    v12 = (void *)local_118;
                }
                v16 = a1->f0x470_64;
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    local_118 = (uint64_t)v12;
                    sub_144d9c130(v16);
                    v12 = (void *)local_118;
                }
                a1->f0x470_64 = (uint64_t)v12;
                a1->f0x468_32 = v13;
                v11 = a1->f0x46c_32;
            }
            v8 = v8 + 4;
            a1->f0x46c_32 = v11 + 1;
            *(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 2)) = v9;
        } while (v6 != v8);
    }
    v17 = a3->f0x4_32;
    if (v17 == 0) {
        return 0;
    }
    v18 = ((struct s_140001440_32 *)(*(ptr_u *)&local_10c[12]));
    v19 = (uint64_t)a3 + (uint64_t)v17 * 24 + 8;
    v20 = ((char *)((void *)a3)) + 8;
    v21 = 0;
    do {
        v22 = *(uint32_u *)(((char *)(v20)) + 16);
        if (v22 == 0) goto continue_b38;
        sub_143d1e490(a1, v22);
        v23 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
        v21 = 1;
        if (v23 == NULL) goto continue_b38;
        if (v23->f0x20_8 != 1 || v23->f0x21_8 == 1) {
            v24 = v23->f0x14_32;
            if (v24 == 0) goto continue_b38;
            v25 = (void *)v23->f0x18_64;
            v26 = *(ptr_u *)&g_14ab83ec0;
            v27 = (uint64_t)v24 << 2;
            v28 = 0;
            for (;;) {
                v29 = *(uint32_u *)(((char *)(v25)) + v28);
                v30 = ((struct class_1463e2310 *)(((char *)(v26)) + v29));
                if (*(uint32_u *)((v29 != 0 ? (uint64_t)v30 : (uint64_t)v29) + 32) == v22) break;
                v28 = v28 + 4;
                if (v27 == v28) goto continue_b38;
            }
        } else {
            v31 = v23->f0x14_32 - 1;
            if (v31 < 0) goto continue_b38;
            v32 = (void *)v23->f0x18_64;
            v33 = *(ptr_u *)&g_14ab83ec0;
            v34 = 0;
            v35 = (uint32_t)v31;
            for (;;) {
                v36 = (uint32_t)(v34 + v35) >> 1;
                v37 = *(uint32_u *)(((char *)(v32)) + ((uint64_t)v36 << 2));
                v30 = ((struct class_1463e2310 *)(((char *)(v33)) + v37));
                v38 = *(uint32_u *)((v37 != 0 ? (uint64_t)v30 : (uint64_t)v37) + 32);
                if (v38 == v22) break;
                if (v38 > v22) {
                    v35 = v36 - 1;
                } else {
                    v34 = v36 + 1;
                }
                if ((int32_t)v34 > (int32_t)v35) goto continue_b38;
            }
        }
        if (v30 == NULL || v30->f0x19_8 != 1) goto continue_b38;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_c0))->ctor_87();
        if ((uint8_t)sub_144e682e0(v30, ((struct s_144e68240_1 *)(local_c0))) == 0) goto continue_b38;
        sub_1432ea6b0(((void *)(*(uint64_u *)&local_c0[32])), &local_f8);
        if (local_f8 != 0) {
            sub_1432ea6b0(((void *)(*(uint64_u *)&local_c0[32])), local_10c);
            ((struct class_146505540 *)(&local_f8))->sub_143819010(v18->f0x9c_32, *(uint32_u *)local_10c);
            sub_143d1e490(a1, local_f8);
        }
        sub_1432ea6d0(((void *)(*(uint64_u *)&local_c0[32])), &local_f8);
        if (local_f8 != 0) {
            sub_1432ea6d0(((void *)(*(uint64_u *)&local_c0[32])), &local_110);
            ((struct class_146505540 *)(&local_f8))->sub_143819010(v18->f0x9c_32, local_110);
            sub_143d1e490(a1, local_f8);
        }
    continue_b38:
        v20 = ((char *)(v20)) + 24;
    } while ((uint64_t)v20 != v19);
    if (__builtin_expect(!!((v21 & 1) == 0), 0)) {
        return 0;
    }
    v39 = ((struct s_14021f5d0_32 *)(*(ptr_u *)&local_10c[4]));
    v40 = v39->f0x304_32;
    if (v40 == 0) {
        return 1;
    }
    v41 = (void *)v39->f0x308_64;
    v42 = (uint64_t)v40 << 3;
    v43 = 0;
    do {
        v44 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v41)) + v43)));
        ((struct class_146505540 *)((struct class_146505540 *)&local_f8))->ctor_2();
        if ((uint8_t)sub_144edd980(v44, ((struct s_1400fcfb0_32 *)(&local_f8))) == 0) {
            ((struct class_146505540 *)((struct class_146505540 *)local_78))->ctor_3();
            if ((uint8_t)sub_144edd980(v44, ((struct s_1400fcfb0_32 *)(local_78))) == 0) {
                ((struct class_146505740 *)((struct class_146505740 *)local_c0))->ctor();
                v39 = (struct s_143d45b20_37 *)sub_144edd980(v44, ((struct s_1400fcfb0_32 *)(local_c0)));
                if ((uint8_t)(uint64_t)v39 == 0) goto continue_b46;
            }
        }
        ((void (*)(FD_ANYARGS))sub_143d1e560)(a1, v44, 0, 1,   &v39);
    continue_b46:
        v43 = v43 + 8;
    } while (v42 != v43);
    return 1;
}
