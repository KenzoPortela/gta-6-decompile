#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad4c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/camera/camera_140466270.h"
#include "americas/src/sub_story/game/animation/animation_1418d2f60.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1590.h"
#include "americas/src/sub_story/game/system/system_141b7fee0.h"
#include "americas/src/sub_story/game/audio/audio_141fc2710.h"
#include "americas/src/sub_story/game/renderer/renderer_141fc29b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fc2a00.h"
#include "americas/src/sub_story/game/audio/audio_1420dc2c0.h"
#include "americas/src/sub_story/game/vfx/vfx_142ad3ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad4950.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

uint64_t class_146325880::vf6(void *a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v33, v34, v35, v36, v37, v51, v54, v55, v56, v57, v58;
    struct s_142ad4c20_33 *v11;
    uint16_t v12, v31, v52;
    void *v13, *v32, *v44, *v47, *v53;
    int32_t v38, v39, v40, v42, v43, v46, v48, v49, v50, v59;
    uint128_t v41, v45;
    uint8_t local_48[20];

    if ((uint8_t)sub_142ad5220(*(uint32_u *)a2) == 0) {
        *(uint64_u *)&local_48[8] = 0;
        ((struct class_146325600 *)((struct class_146325600 *)local_48))->ctor();
        *(ptr_u *)local_48 = (void *)&g_1463295c0;
        v1 = a3->f0x0_64;
        v2 = a3->f0x8_64;
        if (v1 == 0) {
            ((fn_t)v2)(local_48);
        } else {
            ((fn_t)v2)(v1, local_48);
        }
        *(uint64_u *)&local_48[8] = 0;
        ((struct class_146325600 *)((struct class_146325600 *)local_48))->ctor();
        *(ptr_u *)local_48 = (void *)&g_1463295e0;
        v3 = a3->f0x0_64;
        v4 = a3->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(local_48);
        } else {
            ((fn_t)v4)(v3, local_48);
        }
        *(ptr_u *)local_48 = (void *)&g_1463294f0;
        *(uint32_u *)&local_48[8] = 0;
        v5 = a3->f0x0_64;
        v6 = a3->f0x8_64;
        if (v5 == 0) {
            ((fn_t)v6)(local_48);
        } else {
            ((fn_t)v6)(v5, local_48);
        }
        *(ptr_u *)local_48 = (void *)&g_146329600;
        v7 = a3->f0x0_64;
        v8 = a3->f0x8_64;
        if (v7 == 0) {
            ((fn_t)v8)(local_48);
        } else {
            ((fn_t)v8)(v7, local_48);
        }
        *(ptr_u *)local_48 = (void *)&g_146329590;
        *(ptr_u *)&local_48[8] = ((char *)((void *)this)) + 72;
        *(uint32_u *)&local_48[16] = 0;
        v9 = a3->f0x0_64;
        v10 = a3->f0x8_64;
        if (v9 == 0) {
            ((fn_t)v10)(local_48);
        } else {
            ((fn_t)v10)(v9, local_48);
        }
        v11 = (struct s_142ad4c20_33 *)this->f0x58_64;
        if (v11 != NULL) {
            v12 = v11->f0x10_16;
            if (v12 != 0) {
                v13 = (void *)v11->f0x8_64;
                v14 = (uint32_t)v12 << 3;
                v15 = 0;
                do {
                    v16 = *(uint64_u *)(((char *)(v13)) + v15);
                    if (v16 == 0) goto continue_b40;
                    v17 = a3->f0x0_64;
                    v18 = a3->f0x8_64;
                    if (v17 == 0) {
                        v11 = (struct s_142ad4c20_33 *)((fn_t)v18)(v16);
                    } else {
                        v11 = (struct s_142ad4c20_33 *)((fn_t)v18)(v17, v16);
                    }
                continue_b40:
                    v15 = v15 + 8;
                } while (v14 != v15);
            }
        }
    } else {
        *(ptr_u *)local_48 = (void *)&g_1463294f0;
        *(uint32_u *)&local_48[8] = 1;
        v19 = a3->f0x0_64;
        v20 = a3->f0x8_64;
        if (v19 == 0) {
            ((fn_t)v20)(local_48);
        } else {
            ((fn_t)v20)(v19, local_48);
        }
        *(ptr_u *)local_48 = (void *)&g_146329510;
        v21 = a3->f0x0_64;
        v22 = a3->f0x8_64;
        if (v21 == 0) {
            ((fn_t)v22)(local_48);
        } else {
            ((fn_t)v22)(v21, local_48);
        }
        *(ptr_u *)local_48 = (void *)&g_146329530;
        v23 = a3->f0x0_64;
        v24 = a3->f0x8_64;
        if (v23 == 0) {
            ((fn_t)v24)(local_48);
        } else {
            ((fn_t)v24)(v23, local_48);
        }
        *(ptr_u *)local_48 = (void *)&g_146329550;
        *(uint32_u *)&local_48[8] = 0x9ed79083;
        v25 = a3->f0x0_64;
        v26 = a3->f0x8_64;
        if (v25 == 0) {
            ((fn_t)v26)(local_48);
        } else {
            ((fn_t)v26)(v25, local_48);
        }
        *(ptr_u *)local_48 = (void *)&g_146329570;
        v27 = a3->f0x0_64;
        v28 = a3->f0x8_64;
        if (v27 == 0) {
            ((fn_t)v28)(local_48);
        } else {
            ((fn_t)v28)(v27, local_48);
        }
        *(ptr_u *)local_48 = (void *)&g_146329590;
        *(ptr_u *)&local_48[8] = ((char *)((void *)this)) + 72;
        *(uint32_u *)&local_48[16] = 2;
        v29 = a3->f0x0_64;
        v30 = a3->f0x8_64;
        if (v29 == 0) {
            ((fn_t)v30)(local_48);
        } else {
            ((fn_t)v30)(v29, local_48);
        }
        v11 = (struct s_142ad4c20_33 *)this->f0x60_64;
        if (v11 != NULL) {
            v31 = v11->f0x10_16;
            if (v31 != 0) {
                v32 = (void *)v11->f0x8_64;
                v33 = (uint32_t)v31 << 3;
                v34 = 0;
                do {
                    v35 = *(uint64_u *)(((char *)(v32)) + v34);
                    if (v35 == 0) goto continue_b50;
                    v36 = a3->f0x0_64;
                    v37 = a3->f0x8_64;
                    if (v36 == 0) {
                        v11 = (struct s_142ad4c20_33 *)((fn_t)v37)(v35);
                    } else {
                        v11 = (struct s_142ad4c20_33 *)((fn_t)v37)(v36, v35);
                    }
                continue_b50:
                    v34 = v34 + 8;
                } while (v33 != v34);
            }
        }
    }
    v38 = this->f0x68_32;
    if (v38 == 0) {
        return (uint64_t)v11;
    }
    v39 = *(uint32_u *)a2;
    v11 = (struct s_142ad4c20_33 *)this->f0x70_64;
    v40 = v38 - 1;
    v41 = (uint8_t)v39 & 0x7f;
    v42 = v39 >> 7;
    for (;;) {
        v43 = v42 & v40;
        v44 = ((char *)((void *)v11)) + (uint64_t)v43 * 528;
        v45 = *(uint128_t *)v44;
        v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v46 != 0) {
            v47 = ((char *)(v44)) + 16;
            v48 = (uint16_t)v46;
            do {
                v49 = ctz32(v48);
                if (*(uint32_u *)(((char *)(v47)) + (v49 << 5)) != v39) goto continue_142ad4f50;
                v50 = (v43 << 4) | v49;
                if (v50 == -1) {
                    return (uint64_t)v11;
                }
                v11 = ((struct s_1400682f0_33 *)(((char *)((void *)v11)) + (uint64_t)(v50 >> 4) * 528));
                v51 = ((v49 & 0xf) << 5) + (uint64_t)v11;
                v52 = *(uint16_u *)(v51 + 40);
                if (v52 == 0) {
                    return (uint64_t)v11;
                }
                v53 = *(ptr_u *)(v51 + 32);
                v54 = (uint32_t)v52 << 3;
                v55 = 0;
                for (;;) {
                    v56 = *(uint64_u *)(((char *)(v53)) + v55);
                    if (v56 == 0) goto continue_b66;
                    v57 = a3->f0x0_64;
                    v58 = a3->f0x8_64;
                    if (v57 == 0) {
                        v11 = (struct s_142ad4c20_33 *)((fn_t)v58)(v56);
                    } else {
                        v11 = (struct s_142ad4c20_33 *)((fn_t)v58)(v57, v56);
                    }
                continue_b66:
                    v55 = v55 + 8;
                    if (v54 == v55) {
                        return (uint64_t)v11;
                    }
                }
            continue_142ad4f50:
                v59 = (v48 - 1) & v48;
                v48 = v59;
            } while (v48 != 0);
        }
        if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
        v42 = v43 + 1;
    }
    return (uint64_t)v11;
}

int32_t class_146325880::vf7(void *a2, void *a3, struct s_1418d2ff0_0 *a4, uint64_t a5)
{
    struct s_141fc2710_0 *v1;
    void *v2, *v6, *v8, *v14, *v16;
    uint128_t v3;
    uint32_t v4, v10, v15;
    uint16_t v5;
    struct s_142ad4fe0_32 *v7, *v12;
    uint64_t v9, v11, v13;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_141fc2710_0 *)a5;
    if (*(uint32_u *)a3 != 0x5f46c7) {
        if ((uint8_t)sub_141fc29b0(this->f0x78_32) == 0) {
            return 8;
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)a2 == 0), 0)) {
        return 0;
    }
    if (*(uint32_u *)a3 == 0x9c783318) {
        if (__builtin_expect(!!((uint8_t)sub_141fc2a00() == 0), 0)) {
            if ((uint8_t)sub_142ad5220(*(uint32_u *)a2) != 0) {
                if ((uint32_t)sub_142ad5250(a4) < 1000) {
                    return 7;
                }
            }
            v2 = *(ptr_u *)&g_14ab56e38;
            if (v2 != NULL) {
                local_68 = *(uint128_t *)(((char *)(v2)) + 112);
                if ((uint8_t)sub_141fc2710(v1, &local_68, 160000.0f) != 0) {
                    return 3;
                }
            }
        }
    }
    if ((uint8_t)sub_142ad5220(*(uint32_u *)a3) == 0) {
        return ((struct class_1463258e0 *)((struct class_1463258e0 *)this))->vf7(a2, a3, __noarg, a5);
    }
    if ((uint8_t)sub_144f862f0() != 0) {
        v3 = 0;
    } else {
        v4 = this->f0x3c_32;
        if (v4 == 0) {
            v3 = 0x41a00000;
        } else {
            v5 = *(uint16_u *)&g_14ab76988;
            if (v5 == 0) {
                v3 = 0x41a00000;
            } else {
                v6 = (void *)this->f0x40_64;
                v7 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab76980));
                v8 = ((char *)(v6)) + ((uint64_t)v4 << 2);
                v9 = ((uint32_t)v5 << 4) + (uint64_t)v7;
                do {
                    v10 = *(uint32_u *)v6;
                    v11 = v5;
                    v12 = v7;
                    do {
                        v13 = v11 >> 1;
                        v14 = ((char *)((void *)v12)) + (v13 << 4);
                        v15 = *(uint32_u *)v14;
                        v11 = v15 >= v10 ? v13 : ~v13 + v11;
                        v12 = (struct s_142ad4fe0_32 *)(v15 < v10 ? (uint64_t)v14 + 16 : (uint64_t)v12);
                    } while ((int64_t)v11 > 0);
                    if ((uint64_t)v12 != v9 && v12->f0x0_32 == v10 && v12->f0x8_64 != 0) {
                        v3 = 0x42c80000;
                        goto L_b24;
                    }
                    v6 = ((char *)(v6)) + 4;
                } while (v6 != v8);
                v3 = 0x41a00000;
            }
        }
    }
L_b24:
    v16 = *(ptr_u *)&g_14ab56e38;
    if (v16 != NULL) {
        local_78 = *(uint128_t *)(((char *)(v16)) + 112);
        if ((uint8_t)sub_141fc2710(v1, &local_78, insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v3)), 0, 32)) != 0) {
            return 3;
        }
    }
    return ((struct class_1463258e0 *)((struct class_1463258e0 *)this))->vf7(a2, a3, __noarg, a5);
}

void *class_146325880::vf8(void *a2)
{
    *(uint32_u *)a2 = (uint8_t)sub_141fc29b0(this->f0x78_32) != 0 ? (uint32_t)0x9c783318 : 0x5f46c7;
    return a2;
}

void *sub_142ad5200(struct s_142ad5200_0 *a1, void *a2)
{
    *(uint32_u *)a2 = a1->f0x78_32;
    return a2;
}

void *sub_142ad5210(struct s_142ad5210_0 *a1, void *a2)
{
    *(uint32_u *)a2 = a1->f0x7c_32;
    return a2;
}

int8_t sub_142ad5220(int32_t a1)
{
    if (a1 > 6244038) {
        if (a1 == 6244039 || a1 == 1775496816) {
            return 1;
        }
    } else if (a1 == -1297274647 || a1 == -707594926) {
        return 1;
    }
    return 0;
}

int32_t sub_142ad5250(struct s_142ad5250_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15, v16;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    v1 = a1->f0x130_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x120_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x128_64;
    v4 = v2 - 1;
    v5 = (uint8_t)v1 & 0x7f;
    v6 = v1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 336;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 20) != v1) goto continue_142ad52c4;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                return *(uint32_u *)&g_14abbef40 - *(uint32_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 336 + (uint64_t)(v13 & 0xf) * 20 + 20);
            continue_142ad52c4:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v16 = 0;
            break;
        }
        v6 = v7 + 1;
    }
    return v16;
}
