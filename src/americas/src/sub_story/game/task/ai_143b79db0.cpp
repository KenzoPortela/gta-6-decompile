#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b79db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/task/ai_141550380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/task/ai_141e28260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int8_t class_14652d7a0::vf3(struct s_14154ffd0_1 *a2)
{
    void *v1, *v2, *v10, *v13, *v25, *v26, *v28, *v29;
    uint64_t v3, v5, v6, v12, v21, v27, v33, v37, v39, v40, v41, v47, v48, v49;
    uint32_t v4, v8, v9, v11, v14, v15, v24, v30, v31;
    uint8_t v7, v16, v36;
    struct s_143b79db0_32 *v17;
    uint128_t v18, v19, v20, v38, v42, v43, v44;
    float v22, v23, v34, v45, v46;
    int32_t v32, v35;
    struct s_1452e2b10_0 *v50;
    uint8_t local_608[40];
    uint8_t local_5e0[17];
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint8_t local_588[1284];

    v1 = ((char *)((void *)a2)) + 48;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) == 0) {
        return 0;
    }
    v2 = (void *)sub_141550230(((struct s_1400016d0_33 *)(a2->f0x8_64)), a2->f0xb8_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = VCALL(v2, 14)(v2);
    if (v3 == 0) {
        return 0;
    }
    sub_141550380(this->f0x6c_32, this->f0x70_32, ((struct s_1402ab5e0_0 *)(local_5e0)), ((struct s_1401013c0_1 *)(v1)), a2->f0xc4_8);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = *(uint64_u *)local_5e0;
    if (v4 == 0) {
        v6 = 12;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        do {
            v10 = (void *)(v3 + v6);
            v11 = *(uint32_u *)v10;
            if (v11 == -1) {
                v8 = v8 + 1;
                v9 = v9 + (*(uint64_u *)(((char *)(v10)) - 12) == v5);
            } else {
                if (v11 != 0) {
                    if (v11 > *(uint32_u *)&g_14abbef40) {
                        v8 = v8 + 1;
                        v9 = v9 + (*(uint64_u *)(((char *)(v10)) - 12) == v5);
                        goto continue_b20;
                    }
                    *(uint32_u *)v10 = 0;
                    *(uint64_u *)(((char *)(v10)) - 12) = 0;
                }
                v7 = (v7 & 1) == 0 ? 1 : (uint32_t)v7;
            }
        continue_b20:
            v6 = v6 + 56;
        } while (v6 != 1804);
    } else {
        v12 = 12;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        do {
            v13 = (void *)(v3 + v12);
            v14 = *(uint32_u *)v13;
            if (v14 == -1) {
                v8 = v8 + 1;
                v9 = v9 + (*(uint64_u *)(((char *)(v13)) - 12) == v5);
            } else {
                if (v14 != 0) {
                    if (v14 > v4) {
                        v8 = v8 + 1;
                        v9 = v9 + (*(uint64_u *)(((char *)(v13)) - 12) == v5);
                        goto continue_b11;
                    }
                    *(uint32_u *)v13 = 0;
                    *(uint64_u *)(((char *)(v13)) - 12) = 0;
                }
                v7 = (v7 & 1) == 0 ? 1 : (uint32_t)v7;
            }
        continue_b11:
            v12 = v12 + 56;
        } while (v12 != 1804);
    }
    if ((v7 & 1) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
    } else {
        if (*(uint8_t *)&local_5e0[16] != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            return 1;
        }
        if (*(uint32_u *)&local_5e0[8] <= v9) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
        } else {
            v15 = *(uint32_u *)&local_5e0[12];
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            v16 = 1;
            if (v15 > v8) {
                return v16;
            }
        }
    }
    v17 = (struct s_143b79db0_32 *)a2->f0x8_64;
    if (v17 == NULL) {
        return 0;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_5a8);
    local_598 = *(uint128_t *)(((char *)((void *)v17)) + 112);
    sub_144dc3790(&local_598, local_588);
    v18 = v_fsub32x4(*(uint128_t *)local_588, local_5a8);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = sub_144e58980(v17->f0x9c_32);
    v22 = this->f0x7c_f32;
    v23 = this->f0x84_f32;
    *(ptr_u *)local_588 = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[8] = 0;
    *(uint64_u *)&local_588[24] = 0;
    *(uint64_u *)&local_588[30] = 0;
    *(ptr_u *)&local_588[40] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[48] = 0;
    *(uint64_u *)&local_588[64] = 0;
    *(uint64_u *)&local_588[70] = 0;
    *(ptr_u *)&local_588[80] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[88] = 0;
    *(uint64_u *)&local_588[104] = 0;
    *(uint64_u *)&local_588[110] = 0;
    *(ptr_u *)&local_588[120] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[128] = 0;
    *(uint64_u *)&local_588[144] = 0;
    *(uint64_u *)&local_588[150] = 0;
    *(ptr_u *)&local_588[160] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[168] = 0;
    *(uint64_u *)&local_588[184] = 0;
    *(uint64_u *)&local_588[190] = 0;
    *(ptr_u *)&local_588[200] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[208] = 0;
    *(uint64_u *)&local_588[224] = 0;
    *(uint64_u *)&local_588[230] = 0;
    *(ptr_u *)&local_588[240] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[248] = 0;
    *(uint64_u *)&local_588[264] = 0;
    *(uint64_u *)&local_588[270] = 0;
    *(ptr_u *)&local_588[280] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[288] = 0;
    *(uint64_u *)&local_588[304] = 0;
    *(uint64_u *)&local_588[310] = 0;
    *(ptr_u *)&local_588[320] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[328] = 0;
    *(uint64_u *)&local_588[344] = 0;
    *(uint64_u *)&local_588[350] = 0;
    *(ptr_u *)&local_588[360] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[368] = 0;
    *(uint64_u *)&local_588[390] = 0;
    *(uint64_u *)&local_588[384] = 0;
    *(ptr_u *)&local_588[400] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[408] = 0;
    *(uint64_u *)&local_588[430] = 0;
    *(uint64_u *)&local_588[424] = 0;
    *(ptr_u *)&local_588[440] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[448] = 0;
    *(uint64_u *)&local_588[470] = 0;
    *(uint64_u *)&local_588[464] = 0;
    *(ptr_u *)&local_588[480] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[488] = 0;
    *(uint64_u *)&local_588[510] = 0;
    *(uint64_u *)&local_588[504] = 0;
    *(ptr_u *)&local_588[520] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[528] = 0;
    *(uint64_u *)&local_588[550] = 0;
    *(uint64_u *)&local_588[544] = 0;
    *(ptr_u *)&local_588[560] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[568] = 0;
    *(uint64_u *)&local_588[590] = 0;
    *(uint64_u *)&local_588[584] = 0;
    *(ptr_u *)&local_588[600] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[608] = 0;
    *(uint64_u *)&local_588[630] = 0;
    *(uint64_u *)&local_588[624] = 0;
    *(ptr_u *)&local_588[640] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[648] = 0;
    *(uint64_u *)&local_588[670] = 0;
    *(uint64_u *)&local_588[664] = 0;
    *(ptr_u *)&local_588[680] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[688] = 0;
    *(uint64_u *)&local_588[710] = 0;
    *(uint64_u *)&local_588[704] = 0;
    *(ptr_u *)&local_588[720] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[728] = 0;
    *(uint64_u *)&local_588[750] = 0;
    *(uint64_u *)&local_588[744] = 0;
    *(ptr_u *)&local_588[760] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[768] = 0;
    *(uint64_u *)&local_588[790] = 0;
    *(uint64_u *)&local_588[784] = 0;
    *(ptr_u *)&local_588[800] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[808] = 0;
    *(uint64_u *)&local_588[830] = 0;
    *(uint64_u *)&local_588[824] = 0;
    *(ptr_u *)&local_588[840] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[848] = 0;
    *(uint64_u *)&local_588[870] = 0;
    *(uint64_u *)&local_588[864] = 0;
    *(ptr_u *)&local_588[880] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[888] = 0;
    *(uint64_u *)&local_588[910] = 0;
    *(uint64_u *)&local_588[904] = 0;
    *(ptr_u *)&local_588[920] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[928] = 0;
    *(uint64_u *)&local_588[950] = 0;
    *(uint64_u *)&local_588[944] = 0;
    *(ptr_u *)&local_588[960] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[968] = 0;
    *(uint64_u *)&local_588[990] = 0;
    *(uint64_u *)&local_588[984] = 0;
    *(ptr_u *)&local_588[1000] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[1008] = 0;
    *(uint64_u *)&local_588[1030] = 0;
    *(uint64_u *)&local_588[1024] = 0;
    *(ptr_u *)&local_588[1040] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[1048] = 0;
    *(uint64_u *)&local_588[1070] = 0;
    *(uint64_u *)&local_588[1064] = 0;
    *(ptr_u *)&local_588[1080] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[1088] = 0;
    *(uint64_u *)&local_588[1110] = 0;
    *(uint64_u *)&local_588[1104] = 0;
    *(ptr_u *)&local_588[1120] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[1128] = 0;
    *(uint64_u *)&local_588[1150] = 0;
    *(uint64_u *)&local_588[1144] = 0;
    *(ptr_u *)&local_588[1160] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[1168] = 0;
    *(uint64_u *)&local_588[1190] = 0;
    *(uint64_u *)&local_588[1184] = 0;
    *(ptr_u *)&local_588[1200] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[1208] = 0;
    *(uint64_u *)&local_588[1230] = 0;
    *(uint64_u *)&local_588[1224] = 0;
    *(ptr_u *)&local_588[1240] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[1248] = 0;
    *(uint32_u *)&local_588[1280] = 0;
    *(uint64_u *)&local_588[1270] = 0;
    *(uint64_u *)&local_588[1264] = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
    v24 = *(uint32_u *)&g_14abbef40;
    v25 = (void *)(v3 + 48);
    v26 = (void *)(v3 + 16);
    v27 = 0;
    do {
        v28 = ((char *)(v25)) + v27;
        v29 = ((char *)(v28)) - 36;
        v30 = *(uint32_u *)v29;
        if (v30 != -1) {
            if (v30 == 0) goto continue_b40;
            if (v24 != 0) {
                v31 = v24;
            } else {
                v31 = *(uint32_u *)&g_14abbef40;
            }
            if (v30 <= v31) {
                *(uint32_u *)v29 = 0;
                *(uint64_u *)(((char *)(v28)) - 48) = 0;
                goto continue_b40;
            }
        }
        if (*(uint64_u *)local_5e0 != *(uint64_u *)(((char *)(v28)) - 48)) goto continue_b40;
        v32 = *(uint32_u *)&local_588[1280];
        *(uint32_u *)&local_588[1280] = v32 + 1;
        v33 = (uint64_t)local_608 + (int64_t)v32 * 40;
        *(uint64_u *)(v33 + 136) = *(uint64_u *)(((char *)(v28)) - 24);
        if ((uint64_t)v26 + v27 != v33 + 128) {
            sub_144fdb1c0(((struct s_140c8d450_0 *)(v33 + 144)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v28)) - 8))));
        }
        *(uint16_u *)(v33 + 164) = *(uint16_u *)(((char *)(v28)) + 4);
        *(uint32_u *)(v33 + 160) = *(uint32_u *)v28;
    continue_b40:
        v27 = v27 + 56;
    } while (v27 != 1792);
    if (v21 == 0) {
        v34 = v22 * v22;
    } else {
        v34 = v23 * v23;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
    v35 = *(uint32_u *)&local_588[1280];
    v36 = 1;
    if (v35 == 0) {
        v37 = v35;
    } else {
        v38 = local_5a8;
        v37 = (int64_t)v35 << 3;
        v39 = v37 + ((int64_t)v35 << 5);
        v40 = 0;
        do {
            v41 = (uint64_t)local_608 + v40;
            if ((*(uint8_t *)(v41 + 164) & 2) != 0) goto continue_b50;
            v37 = *(uint64_u *)(v41 + 152);
            if (v37 != 0) {
                local_5c8 = *(uint128_t *)(v37 + 112);
                sub_144dc3790(&local_5c8, &local_5b8);
                v42 = v_fsub32x4(local_5b8, v38);
                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
                v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                v37 = (v37 & 0xffffffffffffff00) | (uint8_t)!(v45 > v46);
                if (!(v45 > v34) || !(v45 > v46)) goto continue_b50;
            }
            v36 = 0;
            goto L_b53;
        continue_b50:
            v40 = v40 + 40;
        } while (v39 != v40);
    }
L_b53:
    v47 = 1280;
    do {
        v48 = (uint64_t)local_608 + v47;
        *(ptr_u *)(v48 + 88) = (void *)&g_14652e5b0;
        v49 = v48 + 112;
        v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)v49));
        if (v50 != NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_1452e2b10)(v50, *(uint16_u *)(v48 + 104),   &v37);
        }
        *(uint64_u *)v49 = 0;
        v47 = v47 - 40;
    } while (v47 != 0);
    if (v36 == 0) {
        return 1;
    }
    return 0;
}
