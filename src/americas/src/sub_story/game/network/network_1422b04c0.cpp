#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1422b04c0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_140572d80.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/control/control_1409ed740.h"
#include "americas/src/sub_story/game/audio/audio_140b1fd20.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/audio/audio_14129d040.h"
#include "americas/src/sub_story/game/audio/audio_14129d070.h"
#include "americas/src/sub_story/game/vfx/vfx_141af3910.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69710.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69740.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69770.h"
#include "americas/src/sub_story/game/audio/audio_14225c610.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vfx/vfx_145836d30.h"
#include "americas/src/sub_story/game/scene/scene_145852ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c9b0f0.h"
#include "americas/src/sub_story/game/audio/audio_145ea8890.h"

uint64_t sub_1422b04c0(struct s_1422b04c0_0 *a1)
{
    uint64_t v1, v7, v15, v16, v21, v26, v36, v38, v39, v43, v44, v45, v49, v52;
    uint8_t v2, v3, v27, v28, v55, v57;
    int32_t v4, v13, v22, v30, v31, v33, v42, v51;
    uint32_t v5, v34, v35, v37, v41, v46, v50;
    int64_t v6, v8, v11, v47;
    void *v9, *v10, *v12, *v14, *v17, *v18, *v23, *v24, *v29, *v32, *v40, *v53, *v56, *v58, *v59;
    uint128_t v19;
    struct s_140787a70_0 *v20;
    bool v25;
    struct s_14079e350_0 *v48;
    struct s_141af3910_3 *v54;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint32_t local_58;
    uint8_t local_54[20];

    sub_140572d80(a1);
    v1 = sub_1422b0f10(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v1;
    }
    v2 = a1->f0x34_8;
    v3 = v2;
    *(uint64_u *)local_60 = (int32_t)a1->f0x2c_32;
    if (__builtin_expect(!!(v2 == 1), 1)) {
        v4 = a1->f0x1c_32;
        if (__builtin_expect(!!(v4 < 1), 0)) {
            a1->f0x28_32 = v4;
            v5 = v4;
        } else {
            *(uint8_t *)local_70 = v2;
            v6 = v4;
            v5 = v4;
            v7 = (int64_t)v4 * 760 - 53;
            for (;;) {
                v8 = v6 - 1;
                v9 = (void *)a1->f0x20_64;
                v10 = ((char *)(v9)) + v8 * 760;
                if (*(uint32_u *)(((char *)(v10)) + 748) != -1 && (*(uint8_t *)(((char *)(v10)) + 754) & 1) != 0) goto continue_b12;
                v11 = v5 - 1;
                if ((uint64_t)v6 != v5) {
                    v12 = ((char *)(v9)) + v11 * 760;
                    memcpy(v10, v12, 704);
                    v13 = *(uint32_u *)(((char *)(v12)) + 728);
                    *(uint32_u *)(((char *)(v10)) + 728) = v13;
                    if (v13 != 0) {
                        v14 = ((char *)(v12)) + 706;
                        v15 = (int64_t)v13 << 2;
                        v9 = ((char *)(v9)) + v7;
                        v16 = 0;
                        do {
                            v17 = ((char *)(v14)) + v16;
                            v18 = ((char *)(v9)) + v16;
                            *(uint8_t *)(((char *)(v18)) - 1) = *(uint8_t *)v17;
                            *(uint16_u *)(((char *)(v18)) - 3) = *(uint16_u *)(((char *)(v17)) - 2);
                            *(uint8_t *)v18 = 0;
                            v16 = v16 + 4;
                        } while (v15 != v16);
                    }
                    v19 = *(uint128_u *)(((char *)(v12)) + 732);
                    *(uint128_u *)(((char *)(v10)) + 742) = *(uint128_u *)(((char *)(v12)) + 742);
                    *(uint128_u *)(((char *)(v10)) + 732) = v19;
                    v11 = a1->f0x1c_32 - 1;
                }
                a1->f0x1c_32 = v11;
                v5 = v11;
            continue_b12:
                if (v6 > 1) {
                    v6 = v8;
                    v7 = v7 - 760;
                } else {
                    break;
                }
            }
            a1->f0x28_32 = v5;
            if (__builtin_expect(!!((int32_t)v5 >= 1), 1)) {
                qsort(((void *)(a1->f0x20_64)), v5, 760, sub_1422b0f70);
                v5 = a1->f0x28_32;
            }
            v3 = *(uint8_t *)local_70;
        }
        a1->f0x2c_32 = v5;
    }
    sub_144ec8b40();
    v20 = (struct s_140787a70_0 *)sub_140787a40();
    v1 = sub_144de8620();
    v21 = a1->f0x8_64;
    local_68 = (uint64_t)v20;
    if (v1 == v21) {
        v22 = a1->f0x8a8_32;
        v23 = ((char *)((void *)a1)) + 2024;
        a1->f0x8a8_32 = v22 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v22 << 2) + 2024) = 0x975c7031;
        v1 = (int32_t)a1->f0x8a8_32;
        a1->f0x7d8_64 = (uint64_t)v23;
        a1->f0x7e0_64 = v1;
        if (v3 != 0 || (a1->f0x39_8 & 1) != 0) {
            v24 = ((char *)((void *)a1)) + 368;
            v25 = a1->f0x7cc_32 != -1;
            a1->f0x36_8 = v25;
            v1 = sub_141f69710(v24, v25, v20, ((struct s_1403873b0_32 *)(((char *)((void *)a1)) + 2008)));
            if (a1->f0x37_8 == 1) {
                v26 = sub_1422b0fb0(v24, a1->f0x7c0_64, v20, ((struct s_1403873b0_32 *)(((char *)((void *)a1)) + 2008)));
                v27 = a1->f0x7d5_8;
                a1->f0x7d5_8 = 0;
                v28 = ((v27 & 2) >> 1) | (uint8_t)v26;
                if ((((uint8_t)v26 | v27) & 1) != 0) {
                    sub_1422b0fe0(((struct s_140008d40_0 *)(v24)), ((char *)((void *)a1)) + 1248, ((struct s_140787a70_0 *)(local_68)), ((struct s_1403873b0_32 *)(((char *)((void *)a1)) + 2008)));
                }
                v20 = (struct s_140787a70_0 *)local_68;
                if (v28 != 0) {
                    sub_1422b1000(v24, ((char *)((void *)a1)) + 1760, v20, ((struct s_1403873b0_32 *)(((char *)((void *)a1)) + 2008)));
                }
                sub_1422b1030(v24, a1->f0x7d0_8, v20, ((struct s_1403873b0_32 *)(((char *)((void *)a1)) + 2008)));
                sub_1422b1060(v24, ~a1->f0x39_8 & ((int32_t)a1->f0x28_32 > 0), v20, ((struct s_1403873b0_32 *)(((char *)((void *)a1)) + 2008)));
                sub_1422b1090(v24, v20, ((struct s_1403873b0_32 *)(((char *)((void *)a1)) + 2008)));
                v1 = sub_1422b10d0(v24, v20, ((struct s_1403873b0_32 *)(((char *)((void *)a1)) + 2008)));
            }
            a1->f0x37_8 = 0;
        }
        if (a1->f0x36_8 != 1) {
            a1->f0x38_8 = 0;
        } else {
            v29 = ((char *)((void *)a1)) + 368;
            v1 = sub_1422b1100(v29, a1->f0x39_8, v20, ((struct s_1403873b0_32 *)(((char *)((void *)a1)) + 2008)));
            if (a1->f0x39_8 == 1) {
                sub_1422b1130(v29, a1->f0x8b0_8, v20, ((struct s_1403873b0_32 *)(((char *)((void *)a1)) + 2008)));
                sub_1422b11b0(v29, a1->f0x30_32, v20, ((struct s_1403873b0_32 *)(((char *)((void *)a1)) + 2008)));
                v1 = sub_1422b1060(v29, 0, v20, ((struct s_1403873b0_32 *)(((char *)((void *)a1)) + 2008)));
            }
        }
        if (a1->f0x7e0_64 != 0) {
            v1 = (int64_t)(int32_t)a1->f0x8a8_32 - 1;
            a1->f0x8a8_32 = v1;
            a1->f0x7d8_64 = (uint64_t)v23;
            a1->f0x7e0_64 = v1;
        }
    }
    if (__builtin_expect(!!(v3 == 0), 1)) {
        a1->f0x34_8 = 0;
        return v1;
    }
    v30 = *(uint64_u *)local_60;
    v31 = a1->f0x28_32;
    v32 = ((char *)((void *)a1)) + 2024;
    *(ptr_u *)local_70 = ((char *)((void *)a1)) + 2008;
    v33 = a1->f0x8a8_32;
    v34 = v31 > v30 ? v31 : v30;
    v35 = v31 < v30 ? v31 : v30;
    a1->f0x8a8_32 = v33 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v33 << 2) + 2024) = 0xba9e3380;
    v36 = (int32_t)a1->f0x8a8_32;
    v37 = v34 < 12 ? v34 : 12;
    a1->f0x7d8_64 = (uint64_t)v32;
    a1->f0x7e0_64 = v36;
    if (v35 < v37) {
        v38 = v35;
        v39 = (uint64_t)v35 * 760;
        v40 = ((char *)((void *)a1)) + ((uint64_t)v35 << 6) + 440;
        do {
            sub_141b19d80(local_54, (uint32_t)v38);
            v41 = *(uint32_u *)local_54;
            if (v41 != 0) {
                v42 = a1->f0x8a8_32;
                a1->f0x8a8_32 = v42 + 1;
                *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v42 << 2) + 2024) = v41;
                v43 = (int32_t)a1->f0x8a8_32;
                a1->f0x7d8_64 = (uint64_t)v32;
                a1->f0x7e0_64 = v43;
            }
            v44 = sub_141f69740(v40, v31 > *(int32_u *)local_60, v20, ((struct s_1403873b0_32 *)(*(uint64_u *)local_70)));
            if (a1->f0x7e0_64 != 0) {
                v45 = (int64_t)(int32_t)a1->f0x8a8_32 - 1;
                a1->f0x8a8_32 = v45;
                a1->f0x7d8_64 = (uint64_t)v32;
                a1->f0x7e0_64 = v45;
            }
            if (__builtin_expect(!!(((uint8_t)v44 & (v38 < a1->f0x28_32)) == 1), 0)) {
                sub_145ea8890(((struct s_145a3f950_33 *)(a1->f0x20_64 + v39)));
            }
            v38 = v38 + 1;
            v39 = v39 + 760;
            v40 = ((char *)(v40)) + 64;
        } while (v37 != (uint32_t)v38);
    }
    v46 = a1->f0x28_32;
    if (v46 == 0) {
        v1 = a1->f0x7e0_64;
    } else {
        *(ptr_u *)&local_54[12] = v32;
        *(uint64_u *)&local_54[4] = v46 < 12 ? v46 : 12;
        v47 = 0;
        v48 = ((struct s_140008d40_0 *)(((char *)((void *)a1)) + 440));
        v49 = 0;
        do {
            sub_141b19d80(&local_58, (uint32_t)v47);
            v50 = local_58;
            if (v50 != 0) {
                v51 = a1->f0x8a8_32;
                a1->f0x8a8_32 = v51 + 1;
                *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v51 << 2) + 2024) = v50;
                v52 = (int32_t)a1->f0x8a8_32;
                a1->f0x7d8_64 = (uint64_t)v32;
                a1->f0x7e0_64 = v52;
            }
            v53 = (void *)(a1->f0x20_64 + v49);
            if (__builtin_expect(!!((uint8_t)sub_14129d040(v48, *(uint64_u *)(((char *)(v53)) + 736), v20, ((struct s_1403873b0_32 *)(*(uint64_u *)local_70))) != 0 || v47 >= *(int64_u *)local_60), 1)) {
                v54 = ((struct s_1403873b0_32 *)(*(ptr_u *)local_70));
                *(uint8_t *)(((char *)(v53)) + 757) = 0;
                sub_145836d30(v48, v53, v20, v54);
                v55 = 1;
                sub_145c9b0f0(v48, ((char *)(v53)) + 512, v20, ((struct s_1403873b0_32 *)(*(uint64_u *)local_70)));
            } else {
                v56 = ((char *)(v53)) + 757;
                v57 = *(uint8_t *)v56;
                *(uint8_t *)v56 = 0;
                v55 = (v57 & 4) >> 2;
                if ((v57 & 1) != 0) {
                    v20 = (struct s_140787a70_0 *)local_68;
                    sub_145836d30(v48, v53, v20, ((struct s_1403873b0_32 *)(*(uint64_u *)local_70)));
                    if ((v57 & 2) != 0) {
                        sub_145c9b0f0(v48, ((char *)(v53)) + 512, v20, ((struct s_1403873b0_32 *)(*(uint64_u *)local_70)));
                    }
                } else {
                    v20 = (struct s_140787a70_0 *)local_68;
                    if ((v57 & 2) != 0) {
                        sub_145c9b0f0(v48, ((char *)(v53)) + 512, v20, ((struct s_1403873b0_32 *)(*(uint64_u *)local_70)));
                    }
                }
            }
            v58 = ((char *)(v53)) + 755;
            sub_1409ed740(v48, ~(a1->f0x34_8 | *(uint8_t *)v58) & 1, v20);
            *(uint8_t *)v58 = 0;
            sub_141f69770(v48, *(uint8_t *)(((char *)(v53)) + 752), v20, ((struct s_1403873b0_32 *)(*(uint64_u *)local_70)));
            v32 = *(ptr_u *)&local_54[12];
            if (__builtin_expect(!!(v55 != 0), 0)) {
                v59 = ((char *)(v53)) + 576;
                if (*(uint8_t *)v59 == 0) {
                    sub_145852ac0(v48, v20, ((struct s_1403873b0_32 *)(*(uint64_u *)local_70)));
                } else {
                    sub_1422b11e0(v48, v59, v20, ((struct s_1403873b0_32 *)(*(uint64_u *)local_70)));
                }
            }
            if (__builtin_expect(!!(a1->f0x7e0_64 == 0), 0)) {
                v1 = 0;
            } else {
                v1 = (int64_t)(int32_t)a1->f0x8a8_32 - 1;
                a1->f0x8a8_32 = v1;
                a1->f0x7d8_64 = (uint64_t)v32;
                a1->f0x7e0_64 = v1;
            }
            v47 = v47 + 1;
            v48 = ((struct s_140008d40_0 *)(((char *)((void *)v48)) + 64));
            v49 = v49 + 760;
        } while (*(uint64_u *)&local_54[4] != (uint64_t)v47);
    }
    if (v1 != 0) {
        v1 = (int64_t)(int32_t)a1->f0x8a8_32 - 1;
        a1->f0x8a8_32 = v1;
        a1->f0x7d8_64 = (uint64_t)v32;
        a1->f0x7e0_64 = v1;
    }
    a1->f0x34_8 = 0;
    return v1;
}

int32_t sub_1422b0b90(struct s_1422b0b90_0 *a1)
{
    int32_t v1, v2, v6, v14;
    uint32_t v3, v5, v8, v9, v10, v11, v13;
    bool v4;
    void *v7, *v12;

    v1 = a1->f0x4_32;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 != v1), 0)) {
        v3 = v2 < v1 ? v2 : v1;
        v4 = v2 > v1;
        v5 = v4 ? v2 : v1;
        if (v3 >= v5) {
            v6 = v2;
        } else {
            v7 = ((char *)((void *)a1)) + 321;
            v8 = v3;
            do {
                if (v2 <= v1) goto continue_b8;
                if (v8 == ((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0x10_64, 15))(((char *)((void *)a1)) + 16)) {
                    sub_1422b0ca0(((struct s_1422b0ca0_0 *)(a1)), v8);
                }
            continue_b8:
                sub_1422b0e70(((char *)(v7)) + ((int64_t)(int32_t)v8 << 1), v4);
                v9 = v8 + 1;
                v8 = v9;
            } while (v5 != v8);
            v6 = a1->f0xc_32;
        }
        a1->f0x4_32 = v6;
        sub_140b84c10(((char *)((void *)a1)) + 320, v6 > 1, 2);
    }
    v11 = a1->f0x8_32;
    v10 = a1->f0x0_32;
    if (__builtin_expect(!!(v11 == v10), 1)) {
        return v11;
    }
    v12 = ((char *)((void *)a1)) + 321;
    if (v10 > 5) {
        v13 = v11;
    } else {
        sub_1422b0e80(((char *)(v12)) + ((uint64_t)v10 << 1), 0);
        v13 = a1->f0x8_32;
    }
    v14 = (int32_t)v13 < 6 ? v13 : 6;
    a1->f0x0_32 = v14;
    if ((int32_t)v13 <= 5) {
        return sub_1422b0e80(((char *)(v12)) + ((int64_t)v14 << 1), 1);
    }
    return v13;
}

int8_t sub_1422b0c90(int32_t a1, uint8_t a2)
{
    return ((a1 > 0) | a2) & 1;
}

void sub_1422b0ca0(struct s_1422b0ca0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v8;
    int32_t v2, v4;
    struct s_1422b0ca0_32 *v6;
    struct s_141b19dd0_0 *v7;
    uint8_t local_140[12];
    uint8_t local_130[212];
    uint8_t local_58;

    local_58 = 0;
    sub_140b1fd20(&local_58, ((void *)("%d")), a2);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(8, &local_58,   &v1);
    if ((uint32_t)v1 != 0) {
        v2 = a1->f0x220_32;
        a1->f0x220_32 = v2 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v2 << 2) + 352) = v1;
        v3 = (int32_t)a1->f0x220_32;
        a1->f0x150_64 = (uint64_t)a1 + 352;
        a1->f0x158_64 = v3;
    }
    *(uint32_u *)&local_140[8] = 1;
    *(ptr_u *)local_140 = (void *)&g_146318d70;
    *(v256_u *)&local_130[160] = v256(0, 0, 0, 0);
    *(v256_u *)local_130 = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[180] = v256(0, 0, 0, 0);
    if ((void *)local_130 != &a1->f0x150_64) {
        v4 = a1->f0x220_32;
        *(uint32_u *)&local_130[208] = v4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            memcpy(&local_130[16], ((char *)((void *)a1)) + 352, (int64_t)v4 << 2);
            v5 = *(int32_u *)&local_130[208];
        }
        *(ptr_u *)local_130 = &local_130[16];
        *(uint64_u *)&local_130[8] = v5;
    }
    v6 = (struct s_1422b0ca0_32 *)sub_144f97130(48);
    if (v6 == NULL) {
        v7 = ((struct class_1463158c0 *)(((char *)((void *)a1)) + 16));
        v6 = NULL;
    } else {
        *(uint128_u *)v6 = 0;
        v6->f0x10_64 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)v6))->ctor_14();
        v6->f0x0_64 = (uint64_t)&g_1466259a0;
        v6->f0x10_64 = (uint64_t)&g_1466259f8;
        v6->f0x18_64 = 0;
        v6->f0x20_32 = 0;
        v6->f0x18_64 = VCALL(local_140, 1)(local_140);
        v6->f0x0_64 = (uint64_t)&g_146625940;
        v6->f0x10_64 = (uint64_t)&g_1461af828;
        v6->f0x28_8 = 0;
        v7 = ((struct class_1463158c0 *)(((char *)((void *)a1)) + 16));
    }
    sub_141b19dd0(v7, v6);
    if (a1->f0x158_64 != 0) {
        v8 = (int64_t)(int32_t)a1->f0x220_32 - 1;
        a1->f0x220_32 = v8;
        a1->f0x150_64 = (uint64_t)a1 + 352;
        a1->f0x158_64 = v8;
    }
    return;
}

int32_t sub_1422b0e70(void *a1, uint8_t a2)
{
    return sub_140b84c10(((char *)(a1)) + 1, a2, 2);
}

int32_t sub_1422b0e80(void *a1, uint8_t a2)
{
    return sub_140b84c10(a1, a2, 2);
}

struct class_146209118 *class_1466259f8::ctor_6(uint32_t a2)
{
    struct s_144faf870_0 *v1;
    void *v2;

    v1 = ((struct class_146209118 *)(((char *)((void *)this)) - 16));
    *(ptr_u *)v1 = (void *)&g_1466259a0;
    this->vt = ((struct class_1466259f8_vtbl *)((void *)&g_1466259f8));
    v2 = (void *)this->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    *(ptr_u *)v1 = (void *)&g_146209118;
    sub_144faf870(v1);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(v1)));
    }
    return v1;
}

struct class_14659e650 *sub_1422b0ef0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d31658));
}

struct class_14659e650 *class_146318d70__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146978148));
}

int8_t sub_1422b0f10(struct s_1422b0f10_0 *a1)
{
    uint32_t v1;
    bool v2;

    v1 = a1->f0x4d4_32;
    v2 = v1 != 0;
    if (__builtin_expect(!!(v2), 0)) {
        if ((int32_t)(*(uint32_u *)&g_14a943788 - v1) >= (int32_t)a1->f0x4d0_32) {
            sub_1422b1280(a1);
        }
    }
    if (__builtin_expect(!!(a1->f0x4d8_8 == 1), 0)) {
        sub_1422b12a0(a1, a1->f0x4cc_32, 0);
        a1->f0x4d8_8 = 0;
    }
    return v2;
}

int32_t sub_1422b0f70(struct s_1422b0f70_0 *a1, struct s_1422b0f70_1 *a2)
{
    int32_t v1, v2;
    uint32_t v3;
    uint8_t v4, v5;
    bool v6;

    v1 = a2->f0x2e8_32;
    v2 = a1->f0x2e8_32;
    if (v2 > v1) {
        v3 = 1;
    } else if (v2 < v1) {
        v3 = 0xffffffff;
    } else {
        v4 = a2->f0x2f1_8;
        v5 = a1->f0x2f1_8;
        v6 = v5 < v4;
        if (v5 > v4) {
            v3 = 1;
        } else {
            v3 = -(int32_t)v6;
        }
    }
    return v3;
}

int8_t sub_1422b0fb0(void *a1, uint64_t a2, struct s_140787a70_0 *a3, struct s_14129d070_3 *a4)
{
    uint64_t local_8;

    local_8 = a2;
    return sub_14129d070(((char *)(a1)) + 40, &local_8, a3, a4, 0xfd50b407);
}

void sub_1422b0fe0(struct s_14079e350_0 *a1, void *a2, struct s_140787a70_0 *a3, struct s_141af3910_3 *a4)
{
    uint32_t local_4;

    local_4 = 0xb5a7cd47;
    sub_141af3910(a1, a2, a3, a4, ((uint64_t)(&local_4)));
    return;
}

void sub_1422b1000(void *a1, void *a2, struct s_140787a70_0 *a3, struct s_141af3910_3 *a4)
{
    uint32_t local_4;

    local_4 = 0xcf9ccb40;
    sub_141af3910(((struct s_140008d40_0 *)(((char *)(a1)) + 16)), a2, a3, a4, ((uint64_t)(&local_4)));
    return;
}

void sub_1422b1030(void *a1, uint8_t a2, struct s_140787a70_0 *a3, struct s_140389260_3 *a4)
{
    uint8_t local_1;

    local_1 = a2;
    sub_140389260(((char *)(a1)) + 65, &local_1, a3, a4, 0x8a0d95ff);
    return;
}

int8_t sub_1422b1060(void *a1, uint8_t a2, struct s_140787a70_0 *a3, struct s_140389260_3 *a4)
{
    uint8_t local_1;

    local_1 = a2;
    return sub_140389260(((char *)(a1)) + 67, &local_1, a3, a4, 0xba97963f);
}

void sub_1422b1090(void *a1, struct s_140787a70_0 *a2, struct s_140388620_3 *a3)
{
    uint64_t local_8;

    local_8 = 0x2ebb4fbad3abf9c;
    sub_140388620(((char *)(a1)) + 32, &local_8, a2, a3, 0xfe9fd9dc);
    return;
}

int8_t sub_1422b10d0(void *a1, struct s_140787a70_0 *a2, struct s_140388560_3 *a3)
{
    uint32_t local_4;

    local_4 = 0xcd9cdfd5;
    return sub_140388560(((char *)(a1)) + 48, &local_4, a2, a3, 0xc3a5b0f6);
}

int8_t sub_1422b1100(void *a1, uint8_t a2, struct s_140787a70_0 *a3, struct s_140389260_3 *a4)
{
    uint8_t local_1;

    local_1 = a2;
    return sub_140389260(((char *)(a1)) + 66, &local_1, a3, a4, 0x72afafd0);
}

int8_t sub_1422b1130(void *a1, uint8_t a2, struct s_140787a70_0 *a3, struct s_140388560_3 *a4)
{
    bool v1;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a2 != 0;
    local_24 = v1 ? (uint32_t)0x333fc632 : 0x41dd2eaf;
    local_28 = v1 ? (uint32_t)0x187db6e0 : 0x57f1c9ef;
    sub_140388560(((char *)(a1)) + 56, &local_24, a3, a4, 0x1d14f7bc);
    return sub_140388560(((char *)(a1)) + 60, &local_28, a3, a4, 0x4330e274);
}

void sub_1422b11b0(void *a1, float a2, struct s_140787a70_0 *a3, struct s_140387af0_3 *a4)
{
    uint32_t local_4;

    local_4 = as_u32(1.0f - a2);
    sub_140387af0(((char *)(a1)) + 52, &local_4, a3, a4, 0x597131fb);
    return;
}

void sub_1422b11e0(void *a1, void *a2, struct s_140787a70_0 *a3, struct s_140389260_3 *a4)
{
    sub_1422b1210(a1, a2, a3, a4);
    sub_145852b00(a1, 1, a3, a4); return;
}

void sub_1422b1210(void *a1, void *a2, struct s_140787a70_0 *a3, struct s_141af3910_3 *a4)
{
    uint32_t local_4;

    local_4 = 0x1420815c;
    sub_141af3910(((struct s_140008d40_0 *)(((char *)(a1)) + 32)), a2, a3, a4, ((uint64_t)(&local_4)));
    return;
}

void sub_1422b1240(void *a1, uint32_t a2, struct s_140787a70_0 *a3, void *a4)
{
    uint64_t local_8;

    *(uint32_u *)a1 = a2;
    local_8 = *(uint64_u *)a4;
    sub_140787a70(a3, ((struct s_140005030_32 *)(&local_8)));
    return;
}

void sub_1422b1260(void *a1, uint64_t a2, struct s_140787a70_0 *a3, void *a4)
{
    uint64_t local_8;

    *(uint64_u *)a1 = a2;
    local_8 = *(uint64_u *)a4;
    sub_140787a70(a3, ((struct s_140005030_32 *)(&local_8)));
    return;
}

void sub_1422b1280(struct s_1422b1280_0 *a1)
{
    a1->f0x4d4_32 = 0;
    a1->f0x34_8 = 1;
    ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1422b1310(); return;
}

void sub_1422b12a0(struct s_1422b12a0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    float v3;

    v1 = a1->f0x4d4_32;
    v2 = *(uint32_u *)&g_14a943788;
    if (v1 != 0) {
        v3 = (float)(int32_t)a1->f0x4d0_32;
        if ((int32_t)(a2 - (uint32_t)a3) <= (int8_t)f32_to_i32_trunc((1.0f - (float)(int32_t)(v2 - v1) / v3) * v3)) {
            return;
        }
    }
    a1->f0x4d0_32 = a2;
    a1->f0x4d4_32 = v2 + (uint32_t)a3 + ((uint32_t)(v2 + a3) == 0);
    return;
}

void class_14619ce68::sub_1422b1310()
{
    this->f0xf82_8 = 1;
    return;
}

int32_t sub_1422b1320(struct s_1422b1320_0 *a1)
{
    uint32_t v1, v2, v3, v6;
    uint64_t v4;
    float v5;

    v1 = a1->f0x4bc_32;
    v2 = a1->f0x4c8_32;
    if (v1 != 3) {
        v3 = *(uint32_u *)&g_14a943788;
        if (v2 == 0) {
            v4 = 0;
        } else {
            v5 = (float)(int32_t)a1->f0x4c4_32;
            v4 = -f32_to_i32_trunc((1.0f - (float)(int32_t)(v3 - v2) / v5) * v5);
        }
        a1->f0x4c8_32 = v3 + (uint32_t)v4 + ((uint32_t)(v3 + v4) == 0);
        if (v1 != 2) {
            v6 = v1;
        } else {
            sub_1422b12a0(a1, a1->f0x4c4_32, v4);
            v6 = a1->f0x4bc_32;
        }
        a1->f0x4c0_32 = v6;
    } else {
        if (v2 != 0) {
            a1->f0x4c8_32 = 0;
            if (a1->f0x4c0_32 == 2) {
                sub_1422b1280(a1);
            }
        }
        a1->f0x7cc_32 = 0xffffffff;
        a1->f0x4c0_32 = 0;
        v6 = v1;
    }
    a1->f0x4bc_32 = 0;
    return v6;
}
