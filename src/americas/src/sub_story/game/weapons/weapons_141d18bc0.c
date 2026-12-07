#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_1413adb00.h"
#include "americas/src/sub_story/game/camera/camera_14264b570.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"

int32_t sub_141d18bc0(struct s_141d18bc0_0 *a1, struct s_141d18bc0_1 *a2)
{
    uint32_t v1, v5, v6, v7, v11, v12, v16, v20;
    uint64_t v2, v8, v10, v13, v26, v27, v28, v29, v30, v32, v33, v34, v36, v37, v38, v39, v40, v43, v44;
    struct s_141d18bc0_37 *v3;
    struct s_141d18bc0_32 *v4;
    struct s_141d18bc0_38 *v9;
    bool v14, v15, v41;
    void *v17, *v18, *v21, *v31;
    struct s_141d18bc0_34 *v19;
    struct s_141d18bc0_35 *v22;
    uint8_t v23, v24, v35, v42;
    struct s_141d18bc0_36 *v25;

    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (struct s_141d18bc0_32 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    } else {
        v4 = NULL;
    }
    v7 = a2->f0x10_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = v9->f0x30_32;
            v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v10 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
        }
    } else {
        v10 = 0;
    }
    if ((uint64_t)v4 != v10) {
        v13 = 0;
        v14 = !(a2->f0x6c_f32 > a1->f0x6c_f32);
        return (((v13 & 0xffffffffffffff00) | (uint8_t)v14) << 1) - 1;
    }
    v15 = v4 == NULL;
    if (v15 || v4->f0x30_8 != 3) {
        v16 = a1->f0x28_32;
        v17 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v18 = v17 + ((uint32_t)(uint16_t)v16 << 4);
        if (*(uint16_u *)(v18 + 8) != (uint16_t)(v16 >> 16)) {
            v19 = NULL;
        } else {
            v19 = *(ptr_u *)v18;
        }
        v20 = a2->f0x28_32;
        v21 = v17 + ((uint32_t)(uint16_t)v20 << 4);
        if (*(uint16_u *)(v21 + 8) != (uint16_t)(v20 >> 16)) {
            v22 = NULL;
        } else {
            v22 = *(ptr_u *)v21;
        }
        if (v19 == NULL) {
            v23 = 0;
        } else {
            v23 = v19->f0x155_8 == 1;
        }
        if (v22 == NULL) {
            v24 = 0;
        } else {
            v24 = v22->f0x155_8 == 1;
        }
        if (v24 == 0 && v23 == 1) {
            return 0xffffffff;
        }
        if ((v23 | (v24 ^ 1)) != 1) {
            return 1;
        }
        v25 = *(ptr_u *)&g_14a9b33c0;
        v26 = a1->f0x60_64;
        v27 = v25->f0x10_64;
        v28 = v25->f0x18_32;
        v29 = v27 & v26;
        if (v29 >= v28) {
            v29 = 0;
        }
        v30 = v25->f0x1c_32;
        v31 = (void *)v25->f0x20_64;
        v32 = ((int8_t (*)(FD_ANYARGS))sub_144dd7660)(*(uint32_u *)(v31 + v29 * v30 + 64), 2, 255);
        v33 = a2->f0x60_64;
        v34 = v27 & v33;
        if (v34 >= v28) {
            v34 = 0;
        }
        v35 = (uint8_t)sub_144dd7660(*(uint32_u *)(v31 + v34 * v30 + 64), 2);
        if (v35 == 0 && (uint8_t)v32 == 1) {
            return 0xffffffff;
        }
        if (((uint8_t)v32 | (v35 ^ 1)) != 1) {
            return 1;
        }
        if (v15 || v4->f0x30_8 != 2) {
            v13 = 0;
            v14 = !(a2->f0x6c_f32 > a1->f0x6c_f32);
            return (((v13 & 0xffffffffffffff00) | (uint8_t)v14) << 1) - 1;
        }
        v36 = v25->f0x218_64;
        v37 = v26 & 0xffff;
        v38 = v33 & 0xffff;
        if (((v37 == v36) & (v38 != v36)) != 0) {
            return 0xffffffff;
        }
        if (((v37 != v36) & (v38 == v36)) == 0) {
            v13 = 0;
            v14 = !(a2->f0x6c_f32 > a1->f0x6c_f32);
            return (((v13 & 0xffffffffffffff00) | (uint8_t)v14) << 1) - 1;
        }
        return 1;
    }
    v39 = sub_141d18fa0((void *)a1 + 40);
    v40 = sub_141d18fa0((void *)a2 + 40);
    if ((uint32_t)v39 <= 399 && (uint32_t)v40 <= 399) {
        v13 = 0;
        v14 = !(a2->f0x6c_f32 > a1->f0x6c_f32);
        return (((v13 & 0xffffffffffffff00) | (uint8_t)v14) << 1) - 1;
    }
    v41 = (uint32_t)v39 < (uint32_t)v40;
    if ((uint32_t)v39 != (uint32_t)v40) {
        if (v41) {
            return 1;
        }
    } else {
        if ((uint8_t)sub_14264b570(a1->f0x28_64) == 0) {
            v42 = 1;
        } else {
            v43 = sub_1413adb00(a1->f0x28_64);
            v42 = (uint8_t)v43 ^ 1;
        }
        if ((uint8_t)sub_14264b570(a2->f0x28_64) == 0) {
            v44 = 0;
        } else {
            v44 = sub_1413adb00(a2->f0x28_64);
        }
        if ((v42 | (uint8_t)v44) != 1) {
            return 0xffffffff;
        }
        if ((v42 & (uint8_t)v44) != 0) {
            return 1;
        }
    }
    if ((uint32_t)v40 < (uint32_t)v39) {
        return 0xffffffff;
    }
    v13 = 0;
    v14 = !(a2->f0x6c_f32 > a1->f0x6c_f32);
    return (((v13 & 0xffffffffffffff00) | (uint8_t)v14) << 1) - 1;
}

int32_t sub_141d18fa0(struct s_141d18fa0_0 *a1)
{
    uint32_t v1, v16, v17, v18, v23, v25, v27, v29;
    struct s_141d18fa0_33 *v2;
    uint64_t v3, v4, v13, v14, v19, v20, v21, v22;
    struct s_141d18fa0_34 *v5;
    struct s_141d18fa0_36 *v6, *v11;
    uint16_t v7, v8, v9, v10, v12;
    void *v15;
    int32_t v24;
    bool v26, v28, v30;

    v1 = a1->f0x0_32;
    v2 = *(ptr_u *)&g_14a9b33c0;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = *(ptr_u *)(v5->f0x8_64 + 32);
            if (v6 == NULL) {
                v4 = 0;
            } else if (v6->f0x10_8 != 6) {
                v7 = a1->f0x6_16;
                v4 = VCALL(v6, 9)(v6, v7 != 0xffff ? (uint32_t)v7 : 0);
            } else {
                v8 = a1->f0x4_16;
                if (v8 == 0xfffe) {
                    v9 = a1->f0x6_16;
                    v4 = VCALL(v6, 9)(v6, v9 != 0xffff ? (uint32_t)v9 : 0);
                } else {
                    v10 = (uint16_t)sub_1403dc2f0(v5, v8);
                    if (v10 == 0xffff) {
                        v4 = 0;
                    } else if (v10 >= v6->f0x9a_16) {
                        v4 = 0;
                    } else {
                        v11 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)v10 << 3));
                        if (v11 == NULL) {
                            v4 = 0;
                        } else {
                            v12 = a1->f0x6_16;
                            v4 = VCALL(v11, 9)(v11, v12 != 0xffff ? (uint32_t)v12 : 0);
                        }
                    }
                }
            }
        }
    }
    v13 = v4 & v2->f0x10_64;
    if (v13 >= v2->f0x18_32) {
        v13 = 0;
    }
    v14 = v2->f0x20_64 + v2->f0x1c_32 * v13;
    v15 = *(ptr_u *)(v14 + 16);
    v16 = *(uint32_u *)(v14 + 8) << 4;
    if (v16 == 0) {
        v17 = 0;
    } else {
        v17 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v17 >> 4) * 80 + (v17 & 0xf)))) break;
            v18 = v17 + 1;
            if (v16 == v18) {
                v17 = v16;
                break;
            }
            v17 = v18;
        }
    }
    v19 = (uint64_t)v16 * 5;
    v20 = (uint64_t)(v17 >> 4) * 80 + ((uint64_t)(v17 & 0xf) << 2);
    if (v20 == v19) {
        return 0;
    }
    v21 = v19 + 16;
    v22 = v20 + 16;
    v23 = 0;
    do {
        v24 = *(uint32_u *)(v15 + v22);
        if (v24 > 379347672) {
            if (v24 < 396344983) {
                if (v24 == 379347673) {
                    v23 = (int32_t)v23 < 176 ? 175 : v23;
                } else if (v24 == 393469085) {
                    v23 = (int32_t)v23 < 501 ? 500 : v23;
                }
            } else if (v24 == 396344983) {
                v23 = (int32_t)v23 < 126 ? 125 : v23;
            } else if (v24 == 1145624266) {
                v23 = (int32_t)v23 < 51 ? 50 : v23;
            } else if (v24 == 1404572750) {
                v23 = (int32_t)v23 < 901 ? 900 : v23;
            }
        } else if (v24 < -201280568) {
            if (v24 == -1623698878) {
                v23 = 1000;
            } else if (v24 == -1146875784) {
                v25 = 200;
                v26 = (int32_t)v23 < 201;
                v23 = v26 ? v25 : v23;
            }
        } else if (v24 == -201280568) {
            v27 = 100;
            v28 = (int32_t)v23 < 101;
            v23 = v28 ? v27 : v23;
        } else if (v24 == -170936567) {
            v23 = (int32_t)v23 < 751 ? 750 : v23;
        } else if (v24 == 120540992) {
            v23 = (int32_t)v23 < 401 ? 400 : v23;
        }
        if (v17 == v16) {
            v29 = v16;
            goto continue_b50;
        }
        v29 = v17 + 1;
        for (;;) {
            v30 = v29 == v16;
            if (v29 >= v16) {
                if (v30) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v29 >> 4) * 80 + (v29 & 0xf)))) goto continue_b50;
            v29 = v29 + 1;
        }
        v29 = v16;
    continue_b50:
        v22 = (uint64_t)(v29 >> 4) * 80 + ((uint64_t)(v29 & 0xf) << 2) + 16;
        v17 = v29;
    } while (v22 != v21);
    return v23;
}
