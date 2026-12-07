#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142533910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/camera/camera_142533ce0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_145220ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456c7e30.h"

void sub_142533910(struct s_142533910_0 *a1)
{
    uint32_t v1, v3, v4, v6, v12, v14, v15, v18, v22, v24, v25, v26, v27, v28, v35, v36, v37, v41, v43,
        v44, v45, v46;
    struct s_142533910_32 *v2;
    void *v5, *v20, *v39;
    struct s_142533910_33 *v7;
    uint64_t v8, v13, v16, v17, v21, v29, v30, v31, v33, v40, v47, v48;
    struct s_1454164a0_2 *v9;
    struct s_142533910_34 *v10;
    struct s_145220ca0_1 *v11;
    struct s_142533910_35 *v19;
    struct s_142533910_36 *v23;
    struct s_142533910_38 *v32;
    struct s_142533910_39 *v34;
    struct s_142533910_40 *v38;
    struct s_142533910_41 *v42;
    uint8_t local_168[48];
    uint128_t local_138;
    uint8_t local_128[104];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_89[89];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156);
    v7 = (struct s_142533910_33 *)sub_1404dd470(v6);
    v8 = sub_144f3a1d0(v6);
    if (((v8 == 0) | (v7 == NULL)) != 0) {
        return;
    }
    v9 = (struct s_1454164a0_2 *)sub_142533ce0(v8 + 5136, 0);
    v10 = (struct s_142533910_34 *)v7->f0x10_64;
    v11 = (struct s_145220ca0_1 *)sub_140c59a70(v10->f0x60_32, v10->f0x68_64, v9);
    if (v11 == NULL) {
        return;
    }
    sub_145220ca0(local_b8, v11);
    v12 = *(uint32_u *)&local_b8[12];
    *(uint64_u *)&local_168[32] = 0xffffffff;
    *(uint64_u *)&local_168[40] = 2;
    if (v12 != 0) {
        if (v12 > 2) {
            *(uint32_u *)&local_168[40] = v12;
        } else if (v12 == 2) {
            local_138 = local_a8;
            goto L_b10;
        }
        memcpy(&local_138, &local_a8, (uint64_t)v12 << 3);
    L_b10:
        *(uint32_u *)&local_168[44] = v12;
    }
    v13 = *(uint64_u *)&local_89[73];
    if (v13 == 0) {
        v14 = 0;
        v15 = v12;
        v16 = 0xffffffff;
    } else {
        ((fn_t)v13)(local_128, (uint64_t)local_89 & 0xfffffffffffffff0);
        v14 = *(uint32_u *)&local_168[36];
        v15 = *(uint32_u *)&local_168[44];
        v16 = *(uint32_u *)&local_168[32];
    }
    v17 = *(uint64_u *)&local_89[81];
    *(uint64_u *)&local_128[80] = *(uint64_u *)&local_89[65];
    *(uint64_u *)&local_128[88] = v13;
    *(uint64_u *)&local_128[96] = v17;
    if (v14 < v15) {
        do {
            v18 = v16 + 1;
            *(uint32_u *)&local_168[32] = v18;
            if ((int32_t)v16 >= -1) {
                v19 = *(ptr_u *)(local_168 + ((uint64_t)v14 << 3) + 48);
                if (v19 != NULL && v18 < v19->f0x10_16) {
                    v20 = *(ptr_u *)(v19->f0x8_64 + ((uint64_t)v18 << 3));
                    if (v20 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 0))(v20, 0x1aca70e)   != 0) {
                            v21 = *(uint64_u *)&local_128[80];
                            if (v21 == 0) break;
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v21))(local_128, v20)   != 0) break;
                        }
                    }
                }
            }
            v22 = *(uint32_u *)&local_168[36];
            v23 = *(ptr_u *)(local_168 + ((uint64_t)v22 << 3) + 48);
            if (v23 != NULL) {
                v24 = *(uint32_u *)&local_168[32];
                if (v24 < v23->f0x10_16) {
                    v14 = v22;
                    v16 = v24;
                    continue;
                }
            }
            v25 = v22 + 1;
            *(uint32_u *)&local_168[36] = v25;
            *(uint32_u *)&local_168[32] = 0xffffffff;
            v14 = v25;
            v16 = 0xffffffff;
        } while (v14 < *(uint32_u *)&local_168[44]);
        v14 = *(uint32_u *)&local_168[36];
        v16 = *(uint32_u *)&local_168[32];
    }
    v26 = *(uint32_u *)&local_b8[12];
    v27 = v14 ^ v26;
    v28 = ~(uint32_t)v16 | v27;
    if (v28 == 0) {
        v29 = v27;
        v30 = v28;
    } else {
        v31 = v28;
        do {
            v32 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_168 + ((uint64_t)v14 << 3) + 48) + 8) + ((uint64_t)(uint32_t)v16 << 3));
            VCALL(v32, 0)(v32, 0x1aca70e, v31);
            v33 = *(uint64_u *)&local_128[80];
            if (v33 != 0) {
                ((fn_t)v33)(local_128, v32);
            }
            v34 = (struct s_142533910_39 *)v32->f0x48_64;
            if ((uint8_t)sub_1405354b0(v34->f0x3c_32, v34->f0x40_64, 24) != 0) {
                sub_1456c7e30(v7, v32, a1->f0x4_8);
            }
            v16 = *(uint32_u *)&local_168[32];
            v35 = *(uint32_u *)&local_168[36];
            if (v35 >= *(uint32_u *)&local_168[44]) {
                v14 = v35;
                goto continue_b46;
            }
            v36 = v35;
            do {
                v37 = v16 + 1;
                *(uint32_u *)&local_168[32] = v37;
                if ((int32_t)v16 >= -1) {
                    v38 = *(ptr_u *)(local_168 + ((uint64_t)v36 << 3) + 48);
                    if (v38 != NULL && v37 < v38->f0x10_16) {
                        v39 = *(ptr_u *)(v38->f0x8_64 + ((uint64_t)v37 << 3));
                        if (v39 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v39, 0))(v39, 0x1aca70e)   != 0) {
                                v40 = *(uint64_u *)&local_128[80];
                                if (v40 == 0) break;
                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v40))(local_128, v39)   != 0) break;
                            }
                        }
                    }
                }
                v41 = *(uint32_u *)&local_168[36];
                v42 = *(ptr_u *)(local_168 + ((uint64_t)v41 << 3) + 48);
                if (v42 != NULL) {
                    v43 = *(uint32_u *)&local_168[32];
                    if (v43 < v42->f0x10_16) {
                        v36 = v41;
                        v16 = v43;
                        continue;
                    }
                }
                v44 = v41 + 1;
                *(uint32_u *)&local_168[36] = v44;
                *(uint32_u *)&local_168[32] = 0xffffffff;
                v36 = v44;
                v16 = 0xffffffff;
            } while (v36 < *(uint32_u *)&local_168[44]);
            v14 = *(uint32_u *)&local_168[36];
            v16 = *(uint32_u *)&local_168[32];
        continue_b46:
            v45 = v14 ^ v26;
            v46 = ~(uint32_t)v16 | v45;
            v31 = v46;
        } while (v46 != 0);
        v29 = v45;
        v30 = v46;
    }
    v47 = *(uint64_u *)&local_128[96];
    if (v47 != 0) {
        ((fn_t)v47)(local_128, v29, v30);
    }
    v48 = *(uint64_u *)&local_89[81];
    if (v48 != 0) {
        ((fn_t)v48)((uint64_t)local_89 & 0xfffffffffffffff0);
    }
    return;
}
