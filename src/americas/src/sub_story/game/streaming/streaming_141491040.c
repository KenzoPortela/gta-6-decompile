#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141491040.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_140633ab0.h"
#include "americas/src/sub_story/game/scene/scene_140633e40.h"
#include "americas/src/sub_story/game/scene/scene_140634180.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6aa0.h"
#include "americas/src/sub_story/game/script/script_142926230.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd2940.h"
#include "americas/src/sub_story/game/scene/scene_14547fd00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141491040(void *a1, uint8_t a2, uint64_t a3, uint128_t a4)
{
    sub_141491050(a1, a2, a3, a4); return;
}

void sub_141491050(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    int32_t v1, v6, v15, v16, v17, v18, v21, v23, v25, v32, v35, v38, v40, v45, v46, v49, v52, v65, v66;
    uint64_t v2, v3, v4, v10, v11, v12, v20, v37, v41, v47, v51, v53, v54, v55, v56, v58, v59, v60, v64,
        v67, v68;
    void *v5, *v7, *v8, *v13, *v14, *v39, *v48, *v61, *v63;
    struct s_141491050_32 *v9;
    bool v19, v22, v27, v31;
    uint64_t v24, v26, v28, v29, v30;
    uint128_t v33, v34, v44;
    struct s_141491050_33 *v36;
    v256_t v42, v43;
    float v50;
    struct s_141491050_34 *v57;
    struct s_141491050_36 *v62;
    uint8_t local_190b8[64];
    uint8_t local_19078[32];
    uint8_t local_19058[132];
    uint8_t local_18fc8[544];
    uint8_t local_18da8[64];
    uint8_t local_18d68[16];
    uint8_t local_18d58[32];
    uint8_t local_18d38[80];
    uint8_t local_18ce8[32];
    uint8_t local_18cc8[80];
    uint8_t local_18c78[32];
    uint8_t local_18c58[80];
    uint8_t local_18c08[32];
    uint8_t local_18be8[80];
    uint8_t local_18b98[32];
    uint8_t local_18b78[80];
    uint8_t local_18b28[32];
    uint8_t local_18b08[80];
    uint8_t local_18ab8[32];
    uint8_t local_18a98[80];
    uint8_t local_18a48[32];
    uint8_t local_18a28[80];
    uint8_t local_189d8[32];
    uint8_t local_189b8[80];
    uint8_t local_18968[32];
    uint8_t local_18948[80];
    uint8_t local_188f8[32];
    uint8_t local_188d8[80];
    uint8_t local_18888[32];
    uint8_t local_18868[80];
    uint8_t local_18818[32];
    uint8_t local_187f8[80];
    uint8_t local_187a8[32];
    uint8_t local_18788[80];
    uint8_t local_18738[32];
    uint8_t local_18718[80];
    uint8_t local_186c8[36];
    uint8_t local_18690[8];
    uint8_t local_16c88[8];
    uint8_t local_16c78[80];
    uint8_t local_16c28[93104];

    __chkstk();
    v1 = *(uint32_u *)&g_147665d68;
    *(uint64_u *)&local_190b8[48] = a1;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 * 656;
        v4 = *(uint64_u *)&g_147665d80 + v3;
        v5 = (void *)(v4 + 344);
        v6 = *(uint32_u *)v5;
        if (v6 == 3) {
            v7 = *(ptr_u *)&local_190b8[48];
            VCALL(v7, 54)(v7, *(uint64_u *)(v4 + 648), 1);
            v8 = *(ptr_u *)&g_147665d78;
            v9 = *(ptr_u *)(*(uint64_u *)&g_147665d80 + v3 + 648);
            v10 = sub_144fd2940(v9->f0x18_64, v9->f0x20_64);
            v11 = *(uint64_u *)&g_147665d80 + v3;
            VCALL(v8, 5)(v8, *(uint64_u *)(v11 + (uint64_t)(1 - *(uint32_u *)(v11 + 56)) * 24 + 8), v10);
            v12 = *(uint64_u *)&g_147665d80 + v3;
            v13 = (void *)(v12 + (uint64_t)(1 - *(uint32_u *)(v12 + 56)) * 24);
            *(uint32_u *)(v13 + 16) = *(uint32_u *)&g_14a9437ac;
            *(uint64_u *)v13 = *(uint64_u *)(v12 + 624);
            *(uint64_u *)(*(uint64_u *)&g_147665d80 + v3 + 344) = 4;
            a4 = __clobbered_xmm3;
        } else if (v6 == 2) {
            v14 = (void *)(v4 + 348);
            v15 = *(uint32_u *)v14;
            *(uint32_u *)v14 = v15 - 1;
            if (v15 == 1) {
                *(uint64_u *)v5 = 3;
            }
        } else {
            if (v6 != 1) goto continue_b41;
            *(uint64_u *)local_18690 = 832;
            *(uint64_u *)local_16c88 = 832;
            sub_14547fd00(local_18da8);
            sub_14547fd00(local_18d38);
            sub_14547fd00(local_18cc8);
            sub_14547fd00(local_18c58);
            sub_14547fd00(local_18be8);
            sub_14547fd00(local_18b78);
            sub_14547fd00(local_18b08);
            sub_14547fd00(local_18a98);
            sub_14547fd00(local_18a28);
            sub_14547fd00(local_189b8);
            sub_14547fd00(local_18948);
            sub_14547fd00(local_188d8);
            sub_14547fd00(local_18868);
            sub_14547fd00(local_187f8);
            sub_14547fd00(local_18788);
            sub_14547fd00(local_18718);
            *(v256_u *)&local_19058[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_19058[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_19058[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_19058 = v256(0, 0, 0, 0);
            v16 = *(uint32_u *)&g_147665d60;
            *(uint32_u *)&local_186c8[32] = 0;
            *(uint32_u *)&local_19058[128] = 0;
            sub_140633e40(v16, local_19078, *(uint64_u *)(v4 + 624), a4);
            v17 = *(uint32_u *)&g_147bb4860;
            for (;;) {
                if ((v17 & 0x1ff0000) == 0) {
                    v18 = atomic_cas32((uint64_t)&g_147bb4860, v17, v17 + 1);
                    v19 = v17 == v18;
                    if (v17 == v18) break;
                    v17 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                } else {
                    v20 = v17;
                    v21 = atomic_cas32((uint64_t)&g_147bb4860, v17, v17 + 256);
                    v22 = v17 == v21;
                    if (v17 != v21) {
                        v17 = v22 ? v20 : (uint64_t)v21;
                        continue;
                    }
                    v23 = ((uint32_t)*(uint64_u *)&g_147bb4868 >> 7) & 0xffffff;
                    if (v23 != 0) {
                        v24 = *(uint64_u *)&g_147bb4868;
                        v25 = v23;
                        for (;;) {
                            if (__builtin_expect(!!(v24 < 4294967296), 0)) {
                                pause();
                                v24 = *(uint64_u *)&g_147bb4868;
                            } else {
                                v26 = atomic_cas64((uint64_t)&g_147bb4868, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                                v27 = v24 == v26;
                                v28 = v27 ? v24 : v26;
                                if (v24 == v28) goto L_b22;
                                v24 = v28;
                            }
                            if (v25 == 1) break;
                            v25 = v25 - 1;
                        }
                    }
                    v29 = *(uint64_u *)&g_147bb4868;
                    do {
                        *(uint64_u *)local_18fc8 = v29;
                        for (; v29 <= 4294967295; v29 = *(uint64_u *)local_18fc8) {
                            if ((uint8_t)sub_140006180(&g_147bb4868, 1, local_18fc8) != 0) goto L_b22;
                        }
                        v30 = atomic_cas64((uint64_t)&g_147bb4868, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                        v31 = v29 == v30;
                        v29 = v31 ? v29 : v30;
                    } while (*(uint64_u *)local_18fc8 != (uint64_t)v29);
                L_b22:
                    v17 = v20;
                }
            }
            v32 = *(uint32_u *)&g_147b9a854;
            if (v32 != 0) {
                v33 = *(uint128_t *)local_19078;
                v34 = *(uint128_t *)&local_19078[16];
                v35 = *(uint32_u *)&local_18690[4];
                *(uint64_u *)&local_190b8[56] = v2;
                v36 = (struct s_141491050_33 *)&g_147b9a8c0;
                v37 = 0;
                v38 = v32;
                do {
                    if ((int32_t)v36->f0x14_32 >= 2) goto continue_b28;
                    v39 = (void *)v36 - 80;
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v33, *(uint128_u *)((void *)v36 - 64)) & v_fcmp_ole32x4(*(uint128_t *)v39, v34)) & 3) == 0), 1)) {
                        v40 = *(uint32_u *)&local_16c88[4];
                        *(uint32_u *)&local_190b8[44] = v35;
                        *(uint32_u *)&local_16c88[4] = v40 + 1;
                        v41 = (uint64_t)local_16c78 + (uint64_t)v40 * 112;
                        sub_14547fd00(v41);
                        v42 = *(v256_u *)v39;
                        v43 = *(v256_u *)((void *)v36 - 32);
                        *(v256_u *)(v41 + 32) = *(v256_u *)((void *)v36 - 48);
                        *(v256_u *)v41 = v42;
                        *(v256_u *)(v41 + 48) = v43;
                        sub_144e9e0a0(v41 + 80, v36);
                        v44 = *(uint128_u *)((void *)v36 + 8);
                        v45 = *(uint32_u *)&local_190b8[44];
                        *(uint64_u *)(local_190b8 + ((uint64_t)v45 << 3) + 2608) = *(uint64_u *)((void *)v36 - 96);
                        v38 = *(uint32_u *)&g_147b9a854;
                        *(uint128_u *)(v41 + 88) = v44;
                        v35 = v45 + 1;
                        v2 = *(uint64_u *)&local_190b8[56];
                    }
                continue_b28:
                    v37 = v37 + 1;
                    v36 = (void *)v36 + 128;
                } while (v37 < v38);
                *(uint32_u *)&local_18690[4] = v35;
            }
            sub_140323580(&g_147bb4860);
            sub_141fb6aa0(local_16c88, local_18690, local_18da8, local_19058);
            v46 = *(uint32_u *)&local_186c8[32];
            if (v46 == 0) {
                v47 = *(uint64_u *)&g_147665d80 + v3;
                v48 = (void *)(v47 + 348);
                v49 = *(uint32_u *)v48;
                *(uint32_u *)v48 = v49 - 1;
                if (v49 == 1) {
                    *(uint64_u *)(v47 + 344) = 0;
                    *(uint32_u *)(v47 + 60) = 0;
                }
            } else {
                v50 = *(float_u *)&g_147665d60;
                *(uint64_u *)&local_18fc8[532] = 0;
                *(uint32_u *)&local_18fc8[540] = 0;
                v51 = *(uint64_u *)local_19078;
                *(uint128_u *)&local_18fc8[32] = 0;
                *(uint128_u *)&local_18fc8[20] = 0;
                *(uint128_u *)&local_18fc8[64] = 0;
                *(uint128_u *)&local_18fc8[52] = 0;
                *(uint128_u *)&local_18fc8[96] = 0;
                *(uint128_u *)&local_18fc8[84] = 0;
                *(uint128_u *)&local_18fc8[128] = 0;
                *(uint128_u *)&local_18fc8[116] = 0;
                *(uint128_u *)&local_18fc8[160] = 0;
                *(uint128_u *)&local_18fc8[148] = 0;
                *(uint128_u *)&local_18fc8[192] = 0;
                *(uint128_u *)&local_18fc8[180] = 0;
                *(uint128_u *)&local_18fc8[224] = 0;
                *(uint128_u *)&local_18fc8[212] = 0;
                *(uint128_u *)&local_18fc8[256] = 0;
                *(uint128_u *)&local_18fc8[244] = 0;
                *(uint128_u *)&local_18fc8[288] = 0;
                *(uint128_u *)&local_18fc8[276] = 0;
                *(uint128_u *)&local_18fc8[320] = 0;
                *(uint128_u *)&local_18fc8[308] = 0;
                *(uint128_u *)&local_18fc8[352] = 0;
                *(uint128_u *)&local_18fc8[340] = 0;
                *(uint128_u *)&local_18fc8[384] = 0;
                *(uint128_u *)&local_18fc8[372] = 0;
                *(uint128_u *)&local_18fc8[416] = 0;
                *(uint128_u *)&local_18fc8[404] = 0;
                *(uint128_u *)&local_18fc8[448] = 0;
                *(uint128_u *)&local_18fc8[436] = 0;
                *(uint128_u *)&local_18fc8[480] = 0;
                *(uint128_u *)&local_18fc8[468] = 0;
                *(uint128_u *)&local_18fc8[512] = 0;
                *(uint128_u *)&local_18fc8[500] = 0;
                v52 = *(uint32_u *)&g_147665d64;
                *(uint64_u *)local_18fc8 = v51;
                *(uint32_u *)&local_18fc8[8] = v46;
                *(uint32_u *)&local_18fc8[16] = v52;
                v54 = (v46 > 15 ? 16 : v46) << 5;
                v53 = *(uint64_u *)&g_14a943aa8;
                *(float_u *)&local_18fc8[12] = v50 / (float)(int64_t)(uint64_t)v52;
                v55 = (uint64_t)local_18d68;
                v56 = 0;
                do {
                    v57 = *(ptr_u *)v55;
                    v58 = (uint64_t)local_190b8 + v56;
                    *(uint128_u *)(v58 + 272) = *(uint128_t *)(v55 - 16);
                    v59 = *(uint64_u *)(v57->f0x28_64 + 24) - v53;
                    v60 = v59 >> 5;
                    *(uint32_u *)(v58 + 288) = (uint32_t)(v59 >> 5);
                    v56 = v56 + 32;
                    v55 = v55 + 112;
                } while (v54 != v56);
                v61 = *(ptr_u *)&local_190b8[48];
                VCALL(v61, 62)(v61, *(uint64_u *)(*(uint64_u *)&g_147665d80 + v3 + 640), 5, v60);
                VCALL(v61, 18)(v61, *(uint16_u *)&g_147b9a848, *(uint64_u *)(*(uint64_u *)&g_147665d80 + v3 + 640));
                VCALL(v61, 23)(v61, *(uint16_u *)&g_147b9a84a, local_18fc8, 544);
                v62 = *(ptr_u *)&g_147b9a840;
                v63 = (void *)v62->f0xc68_64;
                v64 = *(uint8_t *)(v62->f0xc70_64 + (uint64_t)((*(uint32_u *)(v63 + ((uint64_t)*(uint8_t *)&g_1469483c2 << 2)) >> 15) & 0x1ff) * 24 + 5);
                VCALL(v61, 12)(v61, *(uint64_u *)(v62->f0xc60_64 + (v64 << 3)), v63, 2319);
                v65 = *(uint32_u *)&g_147665d64;
                VCALL(v61, 44)(v61, (v65 * v65 + 63) >> 6, 1, 1);
                sub_142926230(*(uint64_u *)&g_147665d80 + v3 + 344, local_18690, local_19058);
            }
            sub_144e3af50(local_186c8);
            sub_144e3af50(local_18738);
            sub_144e3af50(local_187a8);
            sub_144e3af50(local_18818);
            sub_144e3af50(local_18888);
            sub_144e3af50(local_188f8);
            sub_144e3af50(local_18968);
            sub_144e3af50(local_189d8);
            sub_144e3af50(local_18a48);
            sub_144e3af50(local_18ab8);
            sub_144e3af50(local_18b28);
            sub_144e3af50(local_18b98);
            sub_144e3af50(local_18c08);
            sub_144e3af50(local_18c78);
            sub_144e3af50(local_18ce8);
            sub_144e3af50(local_18d58);
            v66 = *(uint32_u *)&local_16c88[4];
            if (v66 == 0) {
                a4 = __clobbered_xmm3;
                goto continue_b41;
            }
            v67 = (uint64_t)local_16c28;
            v68 = (uint64_t)v66 * 112;
            do {
                sub_144e3af50(v67);
                v67 = v67 + 112;
                v68 = v68 - 112;
            } while (v68 != 0);
            a4 = __clobbered_xmm3;
        }
    continue_b41:
        v2 = v2 + 1;
    } while (v2 < *(uint32_u *)&g_147665d68);
    return;
}
