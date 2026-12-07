#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141174950.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14031e9d0.h"
#include "americas/src/sub_story/game/scene/scene_1404a98e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/camera/camera_143d20bd0.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"

void class_1465441a0::sub_141174950()
{
    uint64_t v1, v2, v3, v6, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v26, v28, v30, v32, v34;
    void *v4;
    struct s_141174950_32 *v5;
    struct s_141174950_44 *v8;
    struct s_141174950_46 *v10;
    struct s_141174950_48 *v12;
    struct s_141174950_50 *v14;
    struct s_141174950_42 *v16;
    struct s_141174950_52 *v18;
    struct s_141174950_54 *v20;
    struct s_141174950_56 *v22;
    struct s_141174950_58 *v24;
    struct s_141174950_34 *v27;
    struct s_141174950_36 *v29;
    struct s_141174950_38 *v31;
    struct s_141174950_40 *v33;
    uint32_t local_104;
    uint8_t local_100[15];
    uint8_t local_f1[89];
    uint8_t local_98[15];
    uint8_t local_89[89];

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    sub_1404a9aa0(((void *)(*(uint64_u *)(v1 + 32))), &local_104);
    if (local_104 == 0) {
        return;
    }
    v2 = (uint64_t)local_89 & 0xfffffffffffffff0;
    v3 = sub_14031e9d0(83);
    v4 = (void *)(v1 + 156);
    v5 = (struct s_141174950_32 *)sub_1411756d0(*(uint32_u *)v4, (uint32_t)v3);
    v6 = (uint64_t)local_f1 & 0xfffffffffffffff0;
    if (v6 == 0) {
        if (v5 != NULL) {
            if ((uint8_t)sub_1409014c0(v5, 0) != 0) {
                this->f0x4d7_8 = 1;
                this->f0x4cb_8 = (uint8_t)sub_141175780(*(uint32_u *)(v5->f0x10_64 + 44), v5->f0xfc_32);
                *(ptr_u *)&local_f1[65] = (void *)sub_143d20d50;
                *(ptr_u *)&local_f1[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
                sub_141175850(v5, ((struct s_14006be10_32 *)(local_100)));
                if (v2 != 0) {
                    *(uint32_u *)v2 = 83;
                }
                *(ptr_u *)&local_89[65] = (void *)sub_143d20d60;
                *(ptr_u *)&local_89[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_89[81] = (void *)sub_140004380;
                sub_1411757b0(((struct s_1411757b0_0 *)(v5)), ((struct s_14006be10_32 *)(local_98)), ((uint64_t)(sub_1413b41f0)));
            }
        }
        v7 = sub_14031e9d0(84);
        v8 = (struct s_141174950_44 *)sub_1411756d0(*(uint32_u *)v4, (uint32_t)v7);
        if (v8 != NULL) {
            if ((uint8_t)sub_1409014c0(v8, 0) != 0) {
                this->f0x4d6_8 = 1;
                this->f0x4ca_8 = (uint8_t)sub_141175780(*(uint32_u *)(v8->f0x10_64 + 44), v8->f0xfc_32);
                *(ptr_u *)&local_f1[65] = (void *)sub_143d20d50;
                *(ptr_u *)&local_f1[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
                sub_141175850(v8, ((struct s_14006be10_32 *)(local_100)));
                if (v2 != 0) {
                    *(uint32_u *)v2 = 84;
                }
                *(ptr_u *)&local_89[65] = (void *)sub_143d20d60;
                *(ptr_u *)&local_89[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_89[81] = (void *)sub_140004380;
                sub_1411757b0(((struct s_1411757b0_0 *)(v8)), ((struct s_14006be10_32 *)(local_98)), ((uint64_t)(sub_1413b41f0)));
            }
        }
        v9 = sub_14031e9d0(85);
        v10 = (struct s_141174950_46 *)sub_1411756d0(*(uint32_u *)v4, (uint32_t)v9);
        if (v10 != NULL) {
            if ((uint8_t)sub_1409014c0(v10, 0) != 0) {
                this->f0x4d5_8 = 1;
                this->f0x4c9_8 = (uint8_t)sub_141175780(*(uint32_u *)(v10->f0x10_64 + 44), v10->f0xfc_32);
                *(ptr_u *)&local_f1[65] = (void *)sub_143d20d50;
                *(ptr_u *)&local_f1[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
                sub_141175850(v10, ((struct s_14006be10_32 *)(local_100)));
                if (v2 != 0) {
                    *(uint32_u *)v2 = 85;
                }
                *(ptr_u *)&local_89[65] = (void *)sub_143d20d60;
                *(ptr_u *)&local_89[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_89[81] = (void *)sub_140004380;
                sub_1411757b0(((struct s_1411757b0_0 *)(v10)), ((struct s_14006be10_32 *)(local_98)), ((uint64_t)(sub_1413b41f0)));
            }
        }
        v11 = sub_14031e9d0(86);
        v12 = (struct s_141174950_48 *)sub_1411756d0(*(uint32_u *)v4, (uint32_t)v11);
        if (v12 != NULL) {
            if ((uint8_t)sub_1409014c0(v12, 0) != 0) {
                this->f0x4d4_8 = 1;
                this->f0x4c8_8 = (uint8_t)sub_141175780(*(uint32_u *)(v12->f0x10_64 + 44), v12->f0xfc_32);
                *(ptr_u *)&local_f1[65] = (void *)sub_143d20d50;
                *(ptr_u *)&local_f1[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
                sub_141175850(v12, ((struct s_14006be10_32 *)(local_100)));
                if (v2 != 0) {
                    *(uint32_u *)v2 = 86;
                }
                *(ptr_u *)&local_89[65] = (void *)sub_143d20d60;
                *(ptr_u *)&local_89[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_89[81] = (void *)sub_140004380;
                sub_1411757b0(((struct s_1411757b0_0 *)(v12)), ((struct s_14006be10_32 *)(local_98)), ((uint64_t)(sub_1413b41f0)));
            }
        }
        v13 = sub_14031e9d0(87);
        v14 = (struct s_141174950_50 *)sub_1411756d0(*(uint32_u *)v4, (uint32_t)v13);
        if (v14 != NULL) {
            if ((uint8_t)sub_1409014c0(v14, 0) != 0) {
                this->f0x4d3_8 = 1;
                this->f0x4c7_8 = (uint8_t)sub_141175780(*(uint32_u *)(v14->f0x10_64 + 44), v14->f0xfc_32);
                *(ptr_u *)&local_f1[65] = (void *)sub_143d20d50;
                *(ptr_u *)&local_f1[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
                sub_141175850(v14, ((struct s_14006be10_32 *)(local_100)));
                if (v2 != 0) {
                    *(uint32_u *)v2 = 87;
                }
                *(ptr_u *)&local_89[65] = (void *)sub_143d20d60;
                *(ptr_u *)&local_89[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_89[81] = (void *)sub_140004380;
                sub_1411757b0(((struct s_1411757b0_0 *)(v14)), ((struct s_14006be10_32 *)(local_98)), ((uint64_t)(sub_1413b41f0)));
            }
        }
        v15 = sub_14031e9d0(88);
        v16 = (struct s_141174950_42 *)sub_1411756d0(*(uint32_u *)v4, (uint32_t)v15);
        if (v16 == NULL) {
            return;
        }
        if ((uint8_t)sub_1409014c0(v16, 0) == 0) {
            return;
        }
        this->f0x4d2_8 = 1;
        this->f0x4c6_8 = (uint8_t)sub_141175780(*(uint32_u *)(v16->f0x10_64 + 44), v16->f0xfc_32);
        *(ptr_u *)&local_f1[65] = (void *)sub_143d20d50;
        *(ptr_u *)&local_f1[73] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
        sub_141175850(v16, ((struct s_14006be10_32 *)(local_100)));
        if (v2 != 0) {
            *(uint32_u *)v2 = 88;
        }
    } else if (v2 == 0) {
        if (v5 != NULL) {
            if ((uint8_t)sub_1409014c0(v5, 0) != 0) {
                this->f0x4d7_8 = 1;
                this->f0x4cb_8 = (uint8_t)sub_141175780(*(uint32_u *)(v5->f0x10_64 + 44), v5->f0xfc_32);
                *(uint32_u *)v6 = 83;
                *(ptr_u *)&local_f1[65] = (void *)sub_143d20d50;
                *(ptr_u *)&local_f1[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
                sub_141175850(v5, ((struct s_14006be10_32 *)(local_100)));
                *(ptr_u *)&local_89[65] = (void *)sub_143d20d60;
                *(ptr_u *)&local_89[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_89[81] = (void *)sub_140004380;
                sub_1411757b0(((struct s_1411757b0_0 *)(v5)), ((struct s_14006be10_32 *)(local_98)), ((uint64_t)(sub_1413b41f0)));
            }
        }
        v17 = sub_14031e9d0(84);
        v18 = (struct s_141174950_52 *)sub_1411756d0(*(uint32_u *)v4, (uint32_t)v17);
        if (v18 != NULL) {
            if ((uint8_t)sub_1409014c0(v18, 0) != 0) {
                this->f0x4d6_8 = 1;
                this->f0x4ca_8 = (uint8_t)sub_141175780(*(uint32_u *)(v18->f0x10_64 + 44), v18->f0xfc_32);
                *(uint32_u *)v6 = 84;
                *(ptr_u *)&local_f1[65] = (void *)sub_143d20d50;
                *(ptr_u *)&local_f1[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
                sub_141175850(v18, ((struct s_14006be10_32 *)(local_100)));
                *(ptr_u *)&local_89[65] = (void *)sub_143d20d60;
                *(ptr_u *)&local_89[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_89[81] = (void *)sub_140004380;
                sub_1411757b0(((struct s_1411757b0_0 *)(v18)), ((struct s_14006be10_32 *)(local_98)), ((uint64_t)(sub_1413b41f0)));
            }
        }
        v19 = sub_14031e9d0(85);
        v20 = (struct s_141174950_54 *)sub_1411756d0(*(uint32_u *)v4, (uint32_t)v19);
        if (v20 != NULL) {
            if ((uint8_t)sub_1409014c0(v20, 0) != 0) {
                this->f0x4d5_8 = 1;
                this->f0x4c9_8 = (uint8_t)sub_141175780(*(uint32_u *)(v20->f0x10_64 + 44), v20->f0xfc_32);
                *(uint32_u *)v6 = 85;
                *(ptr_u *)&local_f1[65] = (void *)sub_143d20d50;
                *(ptr_u *)&local_f1[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
                sub_141175850(v20, ((struct s_14006be10_32 *)(local_100)));
                *(ptr_u *)&local_89[65] = (void *)sub_143d20d60;
                *(ptr_u *)&local_89[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_89[81] = (void *)sub_140004380;
                sub_1411757b0(((struct s_1411757b0_0 *)(v20)), ((struct s_14006be10_32 *)(local_98)), ((uint64_t)(sub_1413b41f0)));
            }
        }
        v21 = sub_14031e9d0(86);
        v22 = (struct s_141174950_56 *)sub_1411756d0(*(uint32_u *)v4, (uint32_t)v21);
        if (v22 != NULL) {
            if ((uint8_t)sub_1409014c0(v22, 0) != 0) {
                this->f0x4d4_8 = 1;
                this->f0x4c8_8 = (uint8_t)sub_141175780(*(uint32_u *)(v22->f0x10_64 + 44), v22->f0xfc_32);
                *(uint32_u *)v6 = 86;
                *(ptr_u *)&local_f1[65] = (void *)sub_143d20d50;
                *(ptr_u *)&local_f1[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
                sub_141175850(v22, ((struct s_14006be10_32 *)(local_100)));
                *(ptr_u *)&local_89[65] = (void *)sub_143d20d60;
                *(ptr_u *)&local_89[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_89[81] = (void *)sub_140004380;
                sub_1411757b0(((struct s_1411757b0_0 *)(v22)), ((struct s_14006be10_32 *)(local_98)), ((uint64_t)(sub_1413b41f0)));
            }
        }
        v23 = sub_14031e9d0(87);
        v24 = (struct s_141174950_58 *)sub_1411756d0(*(uint32_u *)v4, (uint32_t)v23);
        if (v24 != NULL) {
            if ((uint8_t)sub_1409014c0(v24, 0) != 0) {
                this->f0x4d3_8 = 1;
                this->f0x4c7_8 = (uint8_t)sub_141175780(*(uint32_u *)(v24->f0x10_64 + 44), v24->f0xfc_32);
                *(uint32_u *)v6 = 87;
                *(ptr_u *)&local_f1[65] = (void *)sub_143d20d50;
                *(ptr_u *)&local_f1[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
                sub_141175850(v24, ((struct s_14006be10_32 *)(local_100)));
                *(ptr_u *)&local_89[65] = (void *)sub_143d20d60;
                *(ptr_u *)&local_89[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_89[81] = (void *)sub_140004380;
                sub_1411757b0(((struct s_1411757b0_0 *)(v24)), ((struct s_14006be10_32 *)(local_98)), ((uint64_t)(sub_1413b41f0)));
            }
        }
        v25 = sub_14031e9d0(88);
        v16 = (struct s_141174950_42 *)sub_1411756d0(*(uint32_u *)v4, (uint32_t)v25);
        if (v16 == NULL) {
            return;
        }
        if ((uint8_t)sub_1409014c0(v16, 0) == 0) {
            return;
        }
        this->f0x4d2_8 = 1;
        this->f0x4c6_8 = (uint8_t)sub_141175780(*(uint32_u *)(v16->f0x10_64 + 44), v16->f0xfc_32);
        *(uint32_u *)v6 = 88;
        *(ptr_u *)&local_f1[65] = (void *)sub_143d20d50;
        *(ptr_u *)&local_f1[73] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
        sub_141175850(v16, ((struct s_14006be10_32 *)(local_100)));
    } else {
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            if ((uint8_t)sub_1409014c0(v5, 0) != 0) {
                this->f0x4d7_8 = 1;
                this->f0x4cb_8 = (uint8_t)sub_141175780(*(uint32_u *)(v5->f0x10_64 + 44), v5->f0xfc_32);
                *(uint32_u *)v6 = 83;
                *(ptr_u *)&local_f1[65] = (void *)sub_143d20d50;
                *(ptr_u *)&local_f1[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
                sub_141175850(v5, ((struct s_14006be10_32 *)(local_100)));
                *(uint32_u *)v2 = 83;
                *(ptr_u *)&local_89[65] = (void *)sub_143d20d60;
                *(ptr_u *)&local_89[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_89[81] = (void *)sub_140004380;
                sub_1411757b0(((struct s_1411757b0_0 *)(v5)), ((struct s_14006be10_32 *)(local_98)), ((uint64_t)(sub_1413b41f0)));
            }
        }
        v26 = sub_14031e9d0(84);
        v27 = (struct s_141174950_34 *)sub_1411756d0(*(uint32_u *)v4, (uint32_t)v26);
        if (v27 != NULL) {
            if ((uint8_t)sub_1409014c0(v27, 0) != 0) {
                this->f0x4d6_8 = 1;
                this->f0x4ca_8 = (uint8_t)sub_141175780(*(uint32_u *)(v27->f0x10_64 + 44), v27->f0xfc_32);
                *(uint32_u *)v6 = 84;
                *(ptr_u *)&local_f1[65] = (void *)sub_143d20d50;
                *(ptr_u *)&local_f1[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
                sub_141175850(v27, ((struct s_14006be10_32 *)(local_100)));
                *(uint32_u *)v2 = 84;
                *(ptr_u *)&local_89[65] = (void *)sub_143d20d60;
                *(ptr_u *)&local_89[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_89[81] = (void *)sub_140004380;
                sub_1411757b0(((struct s_1411757b0_0 *)(v27)), ((struct s_14006be10_32 *)(local_98)), ((uint64_t)(sub_1413b41f0)));
            }
        }
        v28 = sub_14031e9d0(85);
        v29 = (struct s_141174950_36 *)sub_1411756d0(*(uint32_u *)v4, (uint32_t)v28);
        if (v29 != NULL) {
            if ((uint8_t)sub_1409014c0(v29, 0) != 0) {
                this->f0x4d5_8 = 1;
                this->f0x4c9_8 = (uint8_t)sub_141175780(*(uint32_u *)(v29->f0x10_64 + 44), v29->f0xfc_32);
                *(uint32_u *)v6 = 85;
                *(ptr_u *)&local_f1[65] = (void *)sub_143d20d50;
                *(ptr_u *)&local_f1[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
                sub_141175850(v29, ((struct s_14006be10_32 *)(local_100)));
                *(uint32_u *)v2 = 85;
                *(ptr_u *)&local_89[65] = (void *)sub_143d20d60;
                *(ptr_u *)&local_89[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_89[81] = (void *)sub_140004380;
                sub_1411757b0(((struct s_1411757b0_0 *)(v29)), ((struct s_14006be10_32 *)(local_98)), ((uint64_t)(sub_1413b41f0)));
            }
        }
        v30 = sub_14031e9d0(86);
        v31 = (struct s_141174950_38 *)sub_1411756d0(*(uint32_u *)v4, (uint32_t)v30);
        if (v31 != NULL) {
            if ((uint8_t)sub_1409014c0(v31, 0) != 0) {
                this->f0x4d4_8 = 1;
                this->f0x4c8_8 = (uint8_t)sub_141175780(*(uint32_u *)(v31->f0x10_64 + 44), v31->f0xfc_32);
                *(uint32_u *)v6 = 86;
                *(ptr_u *)&local_f1[65] = (void *)sub_143d20d50;
                *(ptr_u *)&local_f1[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
                sub_141175850(v31, ((struct s_14006be10_32 *)(local_100)));
                *(uint32_u *)v2 = 86;
                *(ptr_u *)&local_89[65] = (void *)sub_143d20d60;
                *(ptr_u *)&local_89[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_89[81] = (void *)sub_140004380;
                sub_1411757b0(((struct s_1411757b0_0 *)(v31)), ((struct s_14006be10_32 *)(local_98)), ((uint64_t)(sub_1413b41f0)));
            }
        }
        v32 = sub_14031e9d0(87);
        v33 = (struct s_141174950_40 *)sub_1411756d0(*(uint32_u *)v4, (uint32_t)v32);
        if (v33 != NULL) {
            if ((uint8_t)sub_1409014c0(v33, 0) != 0) {
                this->f0x4d3_8 = 1;
                this->f0x4c7_8 = (uint8_t)sub_141175780(*(uint32_u *)(v33->f0x10_64 + 44), v33->f0xfc_32);
                *(uint32_u *)v6 = 87;
                *(ptr_u *)&local_f1[65] = (void *)sub_143d20d50;
                *(ptr_u *)&local_f1[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
                sub_141175850(v33, ((struct s_14006be10_32 *)(local_100)));
                *(uint32_u *)v2 = 87;
                *(ptr_u *)&local_89[65] = (void *)sub_143d20d60;
                *(ptr_u *)&local_89[73] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_89[81] = (void *)sub_140004380;
                sub_1411757b0(((struct s_1411757b0_0 *)(v33)), ((struct s_14006be10_32 *)(local_98)), ((uint64_t)(sub_1413b41f0)));
            }
        }
        v34 = sub_14031e9d0(88);
        v16 = (struct s_141174950_42 *)sub_1411756d0(*(uint32_u *)v4, (uint32_t)v34);
        if (v16 == NULL) {
            return;
        }
        if ((uint8_t)sub_1409014c0(v16, 0) == 0) {
            return;
        }
        this->f0x4d2_8 = 1;
        this->f0x4c6_8 = (uint8_t)sub_141175780(*(uint32_u *)(v16->f0x10_64 + 44), v16->f0xfc_32);
        *(uint32_u *)v6 = 88;
        *(ptr_u *)&local_f1[65] = (void *)sub_143d20d50;
        *(ptr_u *)&local_f1[73] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
        sub_141175850(v16, ((struct s_14006be10_32 *)(local_100)));
        *(uint32_u *)v2 = 88;
    }
    *(ptr_u *)&local_89[65] = (void *)sub_143d20d60;
    *(ptr_u *)&local_89[73] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_89[81] = (void *)sub_140004380;
    sub_1411757b0(((struct s_1411757b0_0 *)(v16)), ((struct s_14006be10_32 *)(local_98)), ((uint64_t)(sub_1413b41f0)));
    return;
}

void *sub_1411756d0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_141175710(a1, a2);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 8))(v1, 0x4e711233)   != 0 ? v1 : 0);
    }
    return v2;
}

uint64_t sub_141175710(uint32_t a1, uint32_t a2)
{
    struct s_141175750_0 *v1;

    v1 = (struct s_141175750_0 *)sub_144fcff50(a1);
    if (__builtin_expect(!!(((a2 == 0) | (v1 == NULL)) != 0), 0)) {
        return 0;
    }
    return sub_141175750(v1, a2);
}

uint64_t sub_141175750(struct s_141175750_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_141175750_32 *v4;

    v1 = a1->f0x170_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = ((struct s_141175750_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v3 + 112)));
            if (*(uint32_u *)(v4->f0x10_64 + 16) == a2) {
                return (uint64_t)v4;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return 0;
}

uint64_t sub_141175780(float a1, uint128_t a2)
{
    uint64_t rax;
    float v1;

    v1 = as_f32((uint32_t)a2) - a1;
    return (rax & 0xffffffffffffff00) | (uint8_t)(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(a2, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v1));
}

uint64_t sub_1411757b0(struct s_1411757b0_0 *a1, struct s_1411757b0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!((uint64_t)a1 + 136 == (uint64_t)a2), 0)) {
        v1 = a2->f0x60_64;
    } else {
        v2 = a1->f0xe8_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)a1 + 151) & 0xfffffffffffffff0, v2, a3);
        }
        v3 = a2->f0x58_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)a1 + 151) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        a1->f0xd8_64 = a2->f0x50_64;
        a1->f0xe0_64 = v3;
        v1 = a2->f0x60_64;
        a1->f0xe8_64 = v1;
    }
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    return ((fn_t)v1)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
}

void sub_141175850(struct s_141175850_0 *a1, struct s_141175850_1 *a2)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!((uint64_t)a1 + 32 == (uint64_t)a2), 0)) {
        v1 = a2->f0x60_64;
    } else {
        v2 = a1->f0x80_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)a1 + 47) & 0xfffffffffffffff0);
        }
        v3 = a2->f0x58_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)a1 + 47) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        a1->f0x70_64 = a2->f0x50_64;
        a1->f0x78_64 = v3;
        v1 = a2->f0x60_64;
        a1->f0x80_64 = v1;
    }
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)(((uint64_t)a2 + 15) & 0xfffffffffffffff0); return;
}
