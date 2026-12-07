#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cb71c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_1405580e0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31080.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31420.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"

void sub_141cb71c0(struct class_1463c0050 *a1, struct s_141cb71c0_1 *a2)
{
    uint64_t rbp;
    uint16_t v1, v11, v29;
    struct s_141cb71c0_33 *v2, *v5;
    uint32_t v3, v8, v15, v17, v18, v19, v23, v25, v26, v31, v33, v34, v36;
    uint64_t v4, v6, v13, v14, v37, v38, v40;
    void *v7, *v12, *v20, *v21, *v22, *v27, *v35, *v39;
    struct s_141cb71c0_34 *v9;
    uint8_t v10, v28;
    struct s_141cb71c0_35 *v16;
    struct s_141cb71c0_36 *v24;
    struct s_141cb71c0_38 *v30;
    struct s_141cb71c0_39 *v32;
    uint64_t local_68;
    uint32_t local_5c;

    if (a1->f0x778_32 == 14) {
        return;
    }
    sub_141a31420(a1, &local_5c);
    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 == 0) {
        local_68 = 0;
    } else {
        v2 = *(ptr_u *)&g_14ab72eb8;
        v3 = local_5c;
        v4 = v1;
        v5 = v2;
        do {
            v6 = v4 >> 1;
            v7 = (void *)v5 + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= v3 ? v6 : ~v6 + v4;
            v5 = (struct s_141cb71c0_33 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 == (uint64_t)v2 + ((uint32_t)v1 << 4)) {
            local_68 = 0;
        } else if (v5->f0x0_32 != v3) {
            local_68 = 0;
        } else {
            v9 = (struct s_141cb71c0_34 *)v5->f0x8_64;
            if (v9 == NULL) {
                local_68 = 0;
            } else {
                v10 = v9->f0x3a_8 & 8;
                local_68 = (uint64_t)v9;
                if (v10 != 0) {
                    if (sub_140a09cc0(a1->f0x138_64, a1->f0x140_16) == 0) {
                        return;
                    }
                }
            }
        }
    }
    v11 = a1->f0x140_16;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)a1->f0x138_64;
    v13 = (uint32_t)v11 << 2;
    v14 = 0;
    do {
        v15 = *(uint32_u *)(v12 + v14);
        if (v15 == 0x1ffff) goto continue_b14;
        v16 = *(ptr_u *)&g_14ab83d70;
        v17 = v15 & 0x1ffff;
        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
        if ((v15 ^ v18) > 0x1ffff) goto continue_b14;
        v19 = v16->f0x30_32;
        if ((v18 & v19) != v19) goto continue_b14;
        v20 = (void *)v16->f0x0_64;
        if (v20 == NULL) goto continue_b14;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        v21 = v20 + v17 * v16->f0x8_32;
        v22 = v21 + 348;
        v23 = *(uint32_u *)v22;
        if (v23 != 0x1ffff) {
            v24 = *(ptr_u *)&g_14abbe2e8;
            v25 = v23 & 0x1ffff;
            v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
            if ((~v26 & v24->f0x30_32) == 0) {
                if ((v26 & 0x7fe0000) == (v23 & 0xfffe0000)) {
                    v27 = (void *)v24->f0x0_64;
                    if (v27 != NULL) {
                        if ((*(uint32_u *)(v27 + v25 * v24->f0x8_32 + 180) & 0x3e) == 10) goto continue_b14;
                        rbp = 0;
                    }
                }
            }
        }
        if (*(int32_u *)&g_147f04970 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147f04970);
            if (*(uint32_u *)&g_147f04970 == -1) {
                *(uint8_t *)&g_147f0496c = (uint8_t)sub_1409d3e70(0x5dc9cee1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                sub_1455db934(&g_147f04970);
            }
        }
        v28 = (uint8_t)rbp & *(uint8_t *)&g_147f0496c;
        rbp = (rbp & 0xffffffffffffff00) | v28;
        if (v28 == 1) {
            if ((a1->f0x519_8 & 2) == 0 && (*(uint8_t *)(v21 + 521) & 2) != 0 && *(uint32_u *)(v21 + 368) == 7) {
                sub_14573c3b0(a1, 33);
                return;
            }
        }
        if ((uint8_t)sub_141a31080(a1, *(uint32_u *)v22) == 0) {
            sub_141a31000(v21, 0);
        } else {
            v29 = *(uint32_u *)(v21 + 252);
            if (((uint8_t)v29 & 0x10) != 0) goto continue_b14;
            if ((v29 >> 10) & 1) {
                v30 = (struct s_141cb71c0_38 *)sub_140e14650(a1->f0x138_64, a1->f0x140_16);
                if (v30 != NULL) {
                    v31 = v30->f0x15c_32;
                    if (v31 != 0x1ffff) {
                        v32 = *(ptr_u *)&g_14abbe2e8;
                        v33 = v31 & 0x1ffff;
                        v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                        if ((~v34 & v32->f0x30_32) == 0) {
                            if ((v34 & 0x7fe0000) == (v31 & 0xfffe0000)) {
                                v35 = (void *)v32->f0x0_64;
                                if (v35 != NULL) {
                                    if ((uint8_t)sub_14059ed10(v35 + v33 * v32->f0x8_32) != 0) goto continue_b14;
                                }
                            }
                        }
                    }
                }
            }
            v36 = a2->f0x9c_32;
            if ((uint8_t)sub_14149f750(v36, 0) == 0) {
                v37 = *(uint64_u *)(v21 + 520) | 0x4000000;
                *(uint64_u *)(v21 + 520) = v37 | 0x80000000;
                rbp = v36;
            } else {
                if ((uint8_t)sub_1405580e0(v36) != 0 || (a1->f0xd0_32 & 0xfe000000) == 0x10000000) {
                    sub_1430685c0(v21, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1);
                    if ((uint8_t)sub_143068b00(a1, a2, local_68) != 0) {
                        v38 = a1->f0x530_64;
                        if (!((v38 >> 53) & 1)) {
                            a1->f0x530_64 = v38 | 0x20000000000000;
                        }
                    }
                    v39 = v21 + 523;
                    *(uint8_t *)v39 = *(uint8_t *)v39 | 8;
                    sub_143068c00(v21, (uint32_t)f32_to_i64_trunc(900.0f * a1->f0x424_f32) + *(uint32_u *)&g_14abbef40);
                    v40 = *(uint64_u *)(v21 + 520);
                } else {
                    v40 = *(uint64_u *)(v21 + 520) | 0x4000000;
                }
                *(uint64_u *)(v21 + 520) = v40 | 0x80000000;
                rbp = v36;
            }
        }
    continue_b14:
        v14 = v14 + 4;
    } while (v13 != v14);
    return;
}
