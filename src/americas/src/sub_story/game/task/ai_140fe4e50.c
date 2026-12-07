#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fe4e50.h"
#include "americas/src/sub_story/game/audio/audio_140009e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/system/system_142474970.h"
#include "americas/src/sub_story/game/physics/physics_144da6190.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f25d00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1456a4940.h"
uint64_t XboxBvhBuilder__BuildRaytracingAccelerationStructureBatched2X(FD_ANYARGS);

void sub_140fe4e50(struct s_140fe4e50_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v4, v13, v32, v51, v55, v63, v69;
    uint8_t v2, v39, v48;
    bool v3;
    void *v5, *v14, *v15, *v16, *v20, *v21, *v22, *v36, *v38, *v40, *v42, *v47, *v52, *v54, *v56, *v57,
        *v58, *v70;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v17, v19, v23, v24, v25, v26, v27, v28, v29, v30, v33, v34,
        v35, v41, v43, v44, v45, v46, v49, v50, v60, v62, v64, v65, v66, v71, v72;
    struct s_140fe4e50_35 *v18;
    struct s_140fe4e50_32 *v31;
    struct s_140fe4e50_33 *v37;
    struct s_140fe4e50_34 *v53;
    struct s_144dc0070_1 *v59;
    struct s_140fe4e50_36 *v61;
    struct s_140fe4e50_37 *v67;
    struct s_140fe4e50_38 *v68;
    struct s_144dc0070_1 *v73;
    uint8_t local_5d8[1292];
    uint8_t local_cc[6];
    uint8_t local_c6[6];
    uint8_t local_c0[128];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a5;
    *(uint64_u *)&local_c0[72] = a4;
    *(uint64_u *)&local_c0[56] = a3;
    *(uint64_u *)&local_c0[64] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = a8;
    *(uint128_u *)&local_c0[16] = 0;
    *(uint64_u *)local_c0 = 2;
    *(uint64_u *)&local_c0[8] = 0;
    sub_144da6190(a1);
    v3 = v2 == 0;
    if (v3) {
        v4 = ~*(uint32_u *)&g_1475a4824 & 1;
        *(uint32_u *)&g_1475a4824 = v4;
        *(uint64_u *)(g_1475a4810 + ((uint64_t)v4 << 3)) = 0;
    } else {
        v5 = (void *)a1->f0x48_64;
        if (v5 == NULL) {
            sub_142474a90(a1);
            v5 = (void *)a1->f0x48_64;
        }
        VCALL(v5, 26)(v5, 1, local_c0);
    }
    v6 = a1->f0x48_64;
    if (v6 == 0) {
        sub_142474a90(a1);
        v6 = a1->f0x48_64;
    }
    *(uint64_u *)&local_c0[88] = v6;
    *(uint64_u *)&local_c0[104] = (uint64_t)a1 + 0xfffffffffffedd00;
    __chkstk();
    *(ptr_u *)&local_c0[96] = a1;
    *(uint64_u *)&local_c0[120] = v1;
    if (v3) {
        XboxBvhBuilder__Set64BitMortonCodes(*(uint64_u *)&g_1475df0a8, 1);
        v7 = *(uint64_u *)XboxBvhBuilder__BuildRaytracingAccelerationStructureBatched2X;
        v8 = 0;
        v9 = *(uint64_u *)&local_c0[88];
        v10 = 0;
        v11 = 0;
        v12 = *(uint64_u *)&local_c0[120];
        do {
            if ((uint32_t)v8 < 16) {
                v13 = v8;
                goto continue_b34;
            }
            ((fn_t)v7)(*(uint64_u *)&g_1475df0a8, v9, v8, local_5d8);
            v14 = (void *)a1 - 360;
            if ((*(uint32_u *)*(uint64_u *)v14 & 0xc000000) == 0) {
                if ((uint8_t)sub_144f25d00(*(uint64_u *)&local_c0[104]) != 0) {
                    v15 = *(ptr_u *)v14;
                    while ((*(uint32_u *)v15 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v15, 0, 1);
                    }
                    sub_1456a4940(*(uint64_u *)&local_c0[104], __noarg, __noarg);
                    a1 = *(ptr_u *)&local_c0[96];
                }
            }
            v9 = a1->f0x48_64;
            if (v9 != 0) {
                v13 = 0;
                v12 = *(uint64_u *)&local_c0[120];
            } else {
                sub_142474a90(a1);
                v13 = 0;
                v12 = *(uint64_u *)&local_c0[120];
                v9 = a1->f0x48_64;
            }
        continue_b34:
            v16 = *(ptr_u *)&local_c0[56];
            v8 = v13 + 1;
            v17 = v10 << 3;
            v18 = *(ptr_u *)(*(uint64_u *)&local_c0[64] + v17);
            v19 = (uint64_t)local_5d8 + (uint64_t)v13 * 80;
            *(v256_u *)(v19 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(v19 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v19 = v256(0, 0, 0, 0);
            v10 = v10 + 1;
            *(uint64_u *)v19 = *(uint64_u *)(v16 + v17);
            *(uint128_u *)(v19 + 8) = *(uint128_u *)((void *)v18 + 40);
            *(uint64_u *)(v19 + 24) = v18->f0x38_64;
            *(uint64_u *)(v19 + 40) = a6 + v11;
            v11 = v11 + ((v18->f0x8_64 + 255) & 0xffffffffffffff00);
        } while (v10 != v12);
        XboxBvhBuilder__BuildRaytracingAccelerationStructureBatched2X(*(uint64_u *)&g_1475df0a8, v9, v8, local_5d8);
        v20 = (void *)a1 - 360;
        if ((*(uint32_u *)*(uint64_u *)v20 & 0xc000000) == 0) {
            if ((uint8_t)sub_144f25d00(*(uint64_u *)&local_c0[104]) != 0) {
                v21 = *(ptr_u *)v20;
                while ((*(uint32_u *)v21 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v21, 0, 1);
                }
                sub_1456a4940(*(uint64_u *)&local_c0[104], __noarg, __noarg);
                a1 = *(ptr_u *)&local_c0[96];
            }
        }
        v22 = (void *)a1->f0x48_64;
        if (v22 == NULL) {
            sub_142474a90(a1);
            v22 = (void *)a1->f0x48_64;
        }
        VCALL(v22, 26)(v22, 1, local_c0);
        XboxBvhBuilder__Set64BitMortonCodes(*(uint64_u *)&g_1475df0a8, 0);
    } else {
        v23 = (uint64_t)v1 << 4;
        __chkstk();
        v24 = (uint64_t)local_5d8 - v23;
        *(uint64_u *)&local_c0[48] = v24;
        *(uint32_u *)&local_c0[84] = 0;
        v25 = 0;
        v26 = 0;
        v27 = 0;
        v28 = 0;
        v29 = __clobbered_r11;
        do {
            v30 = v25 << 3;
            v31 = *(ptr_u *)(*(uint64_u *)&local_c0[64] + v30);
            v32 = v31->f0x2c_32;
            v33 = (*(uint64_u *)((void *)v31 + ((uint64_t)*(uint8_t *)(*(uint64_u *)&local_c0[72] + v25) << 3) + 8) + 255) & 0xffffffffffffff00;
            v34 = v33 + v26;
            *(uint64_u *)&local_c0[32] = v33;
            if ((uint32_t)v27 > 15 || v34 > a7) {
                v35 = *(uint64_u *)&g_1475df0a8;
                *(uint32_u *)&local_c0[116] = v32;
                *(uint64_u *)&local_c0[40] = v28;
                v36 = *(ptr_u *)&local_c0[88];
                XboxBvhBuilder__BuildRaytracingAccelerationStructureBatched2X(v35, v36, (uint32_t)v27, local_5d8);
                if (v34 > a7) {
                    VCALL(v36, 26)(v36, 1, local_c0);
                    v26 = 0;
                }
                v37 = *(ptr_u *)&local_c0[96];
                v38 = (void *)v37 - 360;
                v28 = *(uint64_u *)&local_c0[40];
                if ((*(uint32_u *)*(uint64_u *)v38 & 0xc000000) != 0) {
                    v39 = *(uint32_u *)&local_c0[116];
                    v29 = *(uint64_u *)&local_c0[120];
                } else if ((uint8_t)sub_144f25d00(*(uint64_u *)&local_c0[104]) != 0) {
                    v40 = *(ptr_u *)v38;
                    while ((*(uint32_u *)v40 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v40, 0, 1);
                    }
                    sub_1456a4940(*(uint64_u *)&local_c0[104], __noarg, __noarg);
                    v39 = *(uint32_u *)&local_c0[116];
                    v29 = *(uint64_u *)&local_c0[120];
                } else {
                    v39 = *(uint32_u *)&local_c0[116];
                    v29 = *(uint64_u *)&local_c0[120];
                }
                v41 = v37->f0x48_64;
                *(uint64_u *)&local_c0[88] = v41;
                if (v41 != 0) {
                    v27 = 0;
                } else {
                    sub_142474a90(v37);
                    v39 = *(uint32_u *)&local_c0[116];
                    v29 = *(uint64_u *)&local_c0[120];
                    *(uint64_u *)&local_c0[88] = v37->f0x48_64;
                    v27 = 0;
                }
            } else {
                v39 = v32;
                v37 = *(ptr_u *)&local_c0[96];
            }
            v42 = *(ptr_u *)&local_c0[56];
            v43 = (uint64_t)local_5d8 + (uint64_t)(uint32_t)v27 * 80;
            v44 = v43 + 48;
            *(v256_u *)v44 = v256(0, 0, 0, 0);
            v45 = v43 + 32;
            *(v256_u *)v45 = v256(0, 0, 0, 0);
            *(v256_u *)v43 = v256(0, 0, 0, 0);
            v46 = *(uint64_u *)(v42 + v30);
            *(uint64_u *)v43 = v46;
            *(uint64_u *)(v43 + 24) = v31->f0x38_64;
            v47 = *(ptr_u *)&local_c0[72];
            *(uint128_u *)(v43 + 8) = *(uint128_u *)((void *)v31 + 40);
            v48 = *(uint8_t *)(v47 + v25);
            *(uint64_u *)v45 = v48 == 0 ? 0 : v46;
            v49 = a6;
            v50 = v43 + 12;
            *(uint32_u *)v50 = *(uint32_u *)v50 | ((uint32_t)v48 << 5);
            *(uint64_u *)(v43 + 40) = v26 + v49;
            if ((v48 | ((v39 & 2) == 0)) == 0) {
                v51 = *(uint32_u *)&local_c0[84];
                v52 = *(ptr_u *)&local_c0[48];
                v53 = *(ptr_u *)&g_1475e7628;
                *(uint32_u *)&local_c0[84] = v51 + 1;
                v54 = v52 + ((uint64_t)v51 << 4);
                *(uint64_u *)v54 = 0;
                *(uint32_u *)(v54 + 8) = 0;
                *(uint64_u *)v54 = ((uint32_t)v53->f0xc_16 & 0xfff) * (uint32_t)v28 + v53->f0x18_64;
                v55 = 1;
                v28 = (uint32_t)(v28 + 1);
            } else {
                v55 = 0;
                v54 = NULL;
            }
            v26 = v26 + *(uint64_u *)&local_c0[32];
            v25 = v25 + 1;
            v27 = (uint32_t)v27 + 1;
            *(uint32_u *)v44 = v55;
            *(ptr_u *)(v43 + 56) = v54;
        } while (v25 != v29);
        XboxBvhBuilder__BuildRaytracingAccelerationStructureBatched2X(*(uint64_u *)&g_1475df0a8, *(uint64_u *)&local_c0[88], v27, local_5d8);
        v56 = (void *)v37 - 360;
        if ((*(uint32_u *)*(uint64_u *)v56 & 0xc000000) == 0) {
            if ((uint8_t)sub_144f25d00(*(uint64_u *)&local_c0[104]) != 0) {
                v57 = *(ptr_u *)v56;
                while ((*(uint32_u *)v57 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v57, 0, 1);
                }
                sub_1456a4940(*(uint64_u *)&local_c0[104], __noarg, __noarg);
                v37 = *(ptr_u *)&local_c0[96];
            }
        }
        v58 = (void *)v37->f0x48_64;
        if (v58 == NULL) {
            sub_142474a90(v37);
            v58 = (void *)v37->f0x48_64;
        }
        if ((uint32_t)v28 == 0) {
            VCALL(v58, 26)(v58, 1, local_c0);
            return;
        }
        v59 = *(ptr_u *)&g_1475e7628;
        *(uint32_u *)local_cc = 0xffffffff;
        *(uint16_u *)&local_cc[4] = 0xffff;
        v60 = v24 - 16;
        *(ptr_u *)v60 = local_cc;
        sub_144dc0070(v37, v59, 5, 24, __unset(stack_28));
        sub_144da6190(v37);
        VCALL(v58, 26)(v58, 1, local_c0);
        v61 = *(ptr_u *)&g_1475e7628;
        v62 = v61->f0x20_64;
        v63 = (uint32_t)v61->f0xc_16 & 0xfff;
        v64 = 0;
        v65 = 0;
        v66 = *(uint64_u *)&local_c0[120];
        do {
            v67 = *(ptr_u *)(*(uint64_u *)&local_c0[64] + (v64 << 3));
            if ((v67->f0x2c_8 & 2) != 0 && *(uint8_t *)(*(uint64_u *)&local_c0[72] + v64) == 0) {
                v68 = (struct s_140fe4e50_38 *)v67->f0x20_64;
                v69 = v65 + 1;
                v70 = *(ptr_u *)v58;
                v71 = v68->f0x20_64;
                v72 = ((uint32_t)v68->f0x10_16 & 0x2040) != 0 ? (uint64_t)v68->f0x14_32 : 0;
                *(uint64_u *)(v24 - 8) = v63;
                *(uint64_u *)v60 = (uint32_t)v65 * v63;
                VTCALL(v70, 15)(v58, v71, v72, v62);
                v66 = *(uint64_u *)&local_c0[120];
                v65 = v69;
            }
            v64 = v64 + 1;
        } while (v66 != v64);
        v73 = *(ptr_u *)&g_1475e7628;
        *(uint32_u *)local_c6 = 0xffffffff;
        *(uint16_u *)&local_c6[4] = 0xffff;
        *(ptr_u *)v60 = local_c6;
        sub_144dc0070(v37, v73, 24, 5, __unset(stack_28));
        VCALL(v58, 26)(v58, 1, local_c0);
    }
    return;
}
