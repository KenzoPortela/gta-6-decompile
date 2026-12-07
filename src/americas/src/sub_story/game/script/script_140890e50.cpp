#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/audio/audio_140048d80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/network/network_140176630.h"
#include "americas/src/sub_story/game/network/network_1401767c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140177340.h"
#include "americas/src/sub_story/game/script/script_140177370.h"
#include "americas/src/sub_story/game/audio/audio_1401773e0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/script/script_14021fd30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/animation/animation_14036c100.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/task/ai_1404be3f0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e17b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406e1940.h"
#include "americas/src/sub_story/game/peds/peds_1406e3c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/network/network_1407d7f30.h"
#include "americas/src/sub_story/game/peds/peds_1407f3590.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/network/network_140d65560.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/audio/audio_140fce180.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/renderer/renderer_141045b40.h"
#include "americas/src/sub_story/game/vfx/vfx_141267580.h"
#include "americas/src/sub_story/game/network/network_1412deb60.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/streaming/streaming_1413af430.h"
#include "americas/src/sub_story/game/streaming/streaming_1414a5530.h"
#include "americas/src/sub_story/game/network/network_1414e4e60.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/audio/audio_141568460.h"
#include "americas/src/sub_story/game/system/system_14165f5a0.h"
#include "americas/src/sub_story/game/task/ai_14173bdc0.h"
#include "americas/src/sub_story/game/network/network_14190e330.h"
#include "americas/src/sub_story/game/text/text_14195b080.h"
#include "americas/src/sub_story/game/text/text_14195f6c0.h"
#include "americas/src/sub_story/game/network/network_141d63060.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83340.h"
#include "americas/src/sub_story/game/audio/audio_14211f070.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/audio/audio_14242a170.h"
#include "americas/src/sub_story/game/audio/audio_1425ac7a0.h"
#include "americas/src/sub_story/game/script/script_142989380.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144ea60a0.h"
#include "americas/src/sub_story/game/audio/audio_144ecf6c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf790.h"
#include "americas/src/sub_story/game/peds/peds_144ed6360.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed6550.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed66c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed7230.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/vfx/vfx_1450864b0.h"
#include "americas/src/sub_story/game/network/network_1450865c0.h"
#include "americas/src/sub_story/game/task/ai_1450b8a10.h"
#include "americas/src/sub_story/game/task/ai_1450bb240.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1450e9330.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/script/script_14520aef0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/scene/scene_1452178c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452179d0.h"
#include "americas/src/sub_story/game/audio/audio_145217dc0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef80.h"
#include "americas/src/sub_story/game/physics/physics_14525f1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"
#include "americas/src/sub_story/game/task/ai_145368940.h"
#include "americas/src/sub_story/game/audio/audio_1453cf6b0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/peds/peds_145404a00.h"
#include "americas/src/sub_story/game/peds/peds_145405220.h"
#include "americas/src/sub_story/game/peds/peds_145405380.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/network_1455d40a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b2ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dde80.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dde90.h"
#include "americas/src/sub_story/game/audio/audio_1458a4c80.h"
#include "americas/src/sub_story/game/frontend/frontend_145a26430.h"
#include "americas/src/sub_story/game/system/system_145eb1860.h"

void sub_140890e50(struct s_140890e50_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t r14;
    uint8_t v1, v5, v105;
    struct s_140890e50_33 *v2, *v6, *v35, *v47, *v52, *v56;
    struct s_140890e50_34 *v3, *v4;
    uint32_t v7, v8, v12, v13, v15, v38, v45, v48, v54, v57, v60, v66, v70, v71, v75, v78, v80, v81, v82,
        v85, v92, v98, v110;
    void *v9, *v17, *v24, *v26, *v34, *v44, *v53, *v61, *v63, *v65, *v67, *v72, *v73, *v74, *v91, *v93,
        *v95, *v99, *v101, *v121;
    uint64_t v10, v14, v16, v18, v19, v20, v29, v30, v31, v32, v33, v37, v39, v40, v41, v42, v46, v49,
        v50, v55, v58, v59, v62, v64, v68, v69, v76, v83, v86, v88, v94, v100, v106, v107, v108, v109,
        v112, v115, v117, v119, v123;
    struct s_140892300_0 *v11;
    v256_t v21, v22, v23, v27, v28;
    struct s_1450caf90_0 *v25;
    uint16_t v36, v43, v51, v102, v103, v104;
    struct s_140890e50_38 *v77;
    struct s_140890e50_46 *v79;
    struct s_140890e50_47 *v84;
    struct s_1404be3f0_0 *v87;
    struct s_140890e50_40 *v89, *v90;
    uint128_t v96, v97;
    struct s_140890e50_39 *v111;
    struct s_140890e50_41 *v113;
    struct s_140890e50_42 *v114, *v122;
    struct s_140890e50_43 *v116, *v118;
    struct s_140890e50_44 *v120;
    uint8_t local_240[8];
    uint64_t local_238;
    uint64_t local_230;
    uint32_t local_228;
    uint8_t local_224[20];
    uint8_t local_20c[4];
    uint8_t local_208[128];
    uint8_t local_188[16];
    uint32_t local_178;

    v1 = a1->f0x104_8;
    if (__builtin_expect(!!(a2 != 0), 1)) {
        if ((v1 & 0x10) != 0) {
            return;
        }
        if (a1->f0x8_64 == 0) {
            v2 = (struct s_140890e50_33 *)sub_144f97130(160);
            if (v2 != NULL) {
                v2->f0x68_64 = 0xfffffffffffcffff;
                *(v256_u *)v2 = v256(0, 0, 0, 0);
                *(v256_u *)&v2->f0x20_32 = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v2)) + 64) = v256(0, 0, 0, 0);
                v2->f0x70_32 = 0xffffffff;
                v2->f0x80_64 = 0xffffffffffffffff;
                v2->f0x88_32 = 0xffffffff;
                sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)v2)) + 96)));
                v2->f0x90_64 = 0xffffffffffffffff;
                v2->f0x98_8 = v2->f0x98_8 & 0xfe;
            }
            a1->f0x8_64 = (uint64_t)v2;
        }
        sub_140891ef0(a1->f0xf0_32);
        v3 = (struct s_140890e50_34 *)a1->f0x20_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_140895cb0(((struct s_1400668b0_32 *)(v3)));
            sub_140895620(a1);
            if ((uint32_t)sub_144e66270(*(uint32_u *)(a1->f0x20_64 + 144)) != 0) {
                sub_1456dde80(((struct s_1456dde80_0 *)(*(uint64_u *)&g_14ab73228 + 352)));
            }
        }
        *(uint64_u *)local_208 = 0;
        *(uint32_u *)&local_208[8] = 0;
        *(uint64_u *)&local_208[16] = 0;
        *(uint32_u *)&local_208[24] = 0;
        *(uint64_u *)&local_208[32] = 0;
        *(uint32_u *)&local_208[40] = 0;
        *(uint64_u *)&local_208[48] = 0;
        *(uint32_u *)&local_208[56] = 0;
        *(uint64_u *)&local_208[64] = 0;
        *(uint32_u *)&local_208[72] = 0;
        *(uint64_u *)&local_208[80] = 0;
        *(uint32_u *)&local_208[88] = 0;
        *(uint64_u *)&local_208[96] = 0;
        *(uint32_u *)&local_208[104] = 0;
        *(uint128_u *)&local_208[112] = 0;
        v4 = (struct s_140890e50_34 *)a1->f0x20_64;
        if (v4 != NULL) {
            sub_144ed6550(v4, ((struct s_144ed6550_1 *)(local_208)));
        }
        v5 = a1->f0x105_8 & 1;
        local_230 = (uint64_t)a1;
        if (__builtin_expect(!!(v5 == 0), 1)) {
            v6 = (struct s_140890e50_33 *)a1->f0x8_64;
            v7 = (uint32_t)sub_14021fd90(((struct s_14003ef50_33 *)(a1->f0x20_64)));
            v8 = v6->f0x34_32;
            local_238 = (uint64_t)v6;
            *(uint32_u *)local_240 = v7;
            if (v8 >= v7) {
                if (v8 > v7) {
                    v9 = *(ptr_u *)(local_238 + 56);
                    v10 = (uint64_t)v8 * 272 + (uint64_t)v9;
                    v11 = ((struct s_14021ff90_2 *)(((char *)(v9)) + (uint64_t)*(uint32_u *)local_240 * 272));
                    do {
                        sub_140892300(v11, 0x89bdd2b5);
                        ((struct class_146683f40 *)((struct class_146683f40 *)((uint64_t)v11 + 128)))->dtor();
                        sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)v11)) + 112)));
                        v11 = ((struct s_14021ff90_2 *)(((char *)((void *)v11)) + 272));
                    } while ((uint64_t)v11 != v10);
                }
            } else {
                if (v6->f0x30_32 >= v7) {
                    v12 = v8;
                    v13 = v7;
                    v14 = v6->f0x38_64;
                } else {
                    v14 = sub_144d9c140(16, v7 * 272);
                    v15 = v6->f0x34_32;
                    if (__builtin_expect(!!(v15 != 0), 0)) {
                        r14 = v6->f0x38_64;
                        v17 = (void *)*(uint64_t __seg_gs *)0x58;
                        v16 = (uint64_t)v15 * 272;
                        *(uint64_u *)&local_224[12] = v16 + r14;
                        *(uint64_u *)&local_224[4] = *(uint64_u *)v17 + 5192;
                        v18 = 0;
                        do {
                            v19 = v14 + v18;
                            if (v19 == 0) goto continue_b143;
                            v20 = r14 + v18;
                            v21 = *(v256_u *)v20;
                            v22 = *(v256_u *)(v20 + 32);
                            v23 = *(v256_u *)(v20 + 64);
                            *(v256_u *)(v19 + 80) = *(v256_u *)(v20 + 80);
                            *(v256_u *)(v19 + 64) = v23;
                            *(v256_u *)(v19 + 32) = v22;
                            *(v256_u *)v19 = v21;
                            sub_14195b660(((struct s_140322280_0 *)(v19 + 112)), ((struct s_140322280_0 *)(v20 + 112)));
                            v24 = (void *)(v19 + 128);
                            ((struct class_146307620 *)((struct class_146307620 *)v24))->ctor_3(((struct s_140014c20_0 *)(v20 + 128)));
                            *(ptr_u *)v24 = (void *)&g_146683f40;
                            v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v20 + 152)));
                            v26 = (void *)(v19 + 152);
                            *(ptr_u *)v26 = v25;
                            if (v25 != NULL) {
                                *(uint16_u *)(v19 + 144) = (uint16_t)sub_1450caf90(v25, v26);
                            }
                            *(uint32_u *)(v19 + 160) = *(uint32_u *)(v20 + 160);
                            *(ptr_u *)v24 = (void *)&g_146683f10;
                            *(uint64_u *)(v19 + 168) = *(uint64_u *)(v20 + 168);
                            *(uint32_u *)(v19 + 176) = *(uint32_u *)(v20 + 176);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)*(uint64_u *)&local_224[4] == 0) {
                                *(uint32_u *)(v19 + 180) = 0;
                            }
                            *(uint32_u *)(v19 + 180) = *(uint32_u *)(v20 + 180);
                            v27 = *(v256_u *)(v20 + 184);
                            v28 = *(v256_u *)(v20 + 240);
                            *(v256_u *)(v19 + 216) = *(v256_u *)(v20 + 216);
                            *(v256_u *)(v19 + 184) = v27;
                            *(v256_u *)(v19 + 240) = v28;
                        continue_b143:
                            v18 = v18 + 272;
                        } while (v16 != v18);
                        v6 = (struct s_140890e50_33 *)local_238;
                        v13 = *(uint32_u *)local_240;
                        do {
                            sub_140892300(((struct s_14021ff90_2 *)(r14)), 0x89bdd2b5);
                            ((struct class_146683f40 *)((struct class_146683f40 *)(r14 + 128)))->dtor();
                            sub_14068ade0(((struct s_140322280_0 *)(r14 + 112)));
                            r14 = r14 + 272;
                        } while (r14 != *(uint64_u *)&local_224[12]);
                    } else {
                        v13 = v7;
                    }
                    v29 = v6->f0x38_64;
                    if (__builtin_expect(!!(v29 != 0), 0)) {
                        sub_144d9c130(v29);
                    }
                    v6->f0x38_64 = v14;
                    v6->f0x30_32 = v13;
                    v12 = v6->f0x34_32;
                }
                if (v12 != v13) {
                    v30 = (uint64_t)v12 * 272;
                    v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                    v32 = (uint64_t)*(uint32_u *)local_240 * 272;
                    do {
                        v33 = v14 + v30;
                        if (v33 == 0) goto continue_b25;
                        *(uint64_u *)(v33 + 96) = 0;
                        *(v256_u *)(v33 + 64) = v256(0, 0, 0, 0);
                        *(v256_u *)(v33 + 32) = v256(0, 0, 0, 0);
                        *(v256_u *)v33 = v256(0, 0, 0, 0);
                        v34 = (void *)(v33 + 110);
                        *(uint8_t *)v34 = *(uint8_t *)v34 & 0xef;
                        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v33 + 104)), 0);
                        sub_140438820(((void *)(v33 + 112)));
                        ((struct class_146683f10 *)((struct class_146683f10 *)(v33 + 128)))->ctor();
                        *(uint32_u *)(v33 + 176) = 0x1ffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)v31 == 0) {
                            *(uint32_u *)(v33 + 180) = 0;
                        }
                        r14 = v33 + 184;
                        sub_140891d40(((struct s_140223560_0 *)(r14)));
                        *(uint64_u *)(v33 + 204) = 0;
                        *(uint64_u *)(((char *)((void *)(v33 + 204))) + 8) = 0xffffffffffffffff;
                        *(uint32_u *)(v33 + 220) = 0xffffffff;
                        *(uint64_u *)(v33 + 224) = 0;
                        *(uint32_u *)(v33 + 232) = 0x7f7fffff;
                        *(uint64_u *)(v33 + 240) = 0;
                        *(uint64_u *)(v33 + 248) = 0xffffffff;
                        *(uint32_u *)(v33 + 256) = 0;
                        *(uint8_t *)(v33 + 260) = 6;
                        *(uint32_u *)(v33 + 261) = 0;
                        *(uint64_u *)(v33 + 264) = 0x1000100000000;
                        sub_140891d20(((struct s_140223560_0 *)(r14)), 0.2f, 0.005f, 0);
                    continue_b25:
                        v32 = v32 - 272;
                        v14 = v14 + 272;
                    } while (v30 != v32);
                }
            }
            a1 = (struct s_140890e50_0 *)local_230;
            *(uint32_u *)(local_238 + 52) = *(uint32_u *)local_240;
            v35 = (struct s_140890e50_33 *)a1->f0x8_64;
            v36 = a1->f0xfc_16;
            if (v35->f0x10_32 < v36) {
                v37 = sub_144d9c140(8, (uint64_t)v36 * 360);
                v38 = v35->f0x14_32;
                if (v38 != 0) {
                    r14 = v35->f0x18_64;
                    v39 = (uint64_t)v38 * 360;
                    *(uint64_u *)local_240 = v37;
                    v40 = r14;
                    v41 = v39;
                    do {
                        if (v37 != 0) {
                            sub_140893fc0(((struct s_1404be3f0_0 *)(v37)), ((struct s_1404be3f0_0 *)(v40)));
                        }
                        v37 = v37 + 360;
                        v40 = v40 + 360;
                        v41 = v41 - 360;
                    } while (v41 != 0);
                    a1 = (struct s_140890e50_0 *)local_230;
                    v37 = *(uint64_u *)local_240;
                    do {
                        sub_145405e00(((struct s_1404be3f0_0 *)(r14)));
                        r14 = r14 + 360;
                        v39 = v39 - 360;
                    } while (v39 != 0);
                }
                v42 = v35->f0x18_64;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                v35->f0x18_64 = v37;
                v35->f0x10_32 = v36;
                v35 = (struct s_140890e50_33 *)a1->f0x8_64;
            }
            v43 = a1->f0xfe_16;
            if (v35->f0x20_32 < v43) {
                v44 = (void *)sub_144d9c140(2, (uint64_t)v43 << 1);
                v45 = v35->f0x24_32;
                if (v45 != 0) {
                    memcpy(v44, ((void *)(v35->f0x28_64)), (uint64_t)v45 << 1);
                }
                v46 = v35->f0x28_64;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                v35->f0x28_64 = (uint64_t)v44;
                v35->f0x20_32 = v43;
                v35 = (struct s_140890e50_33 *)a1->f0x8_64;
            }
            sub_140893700(a1, ((struct s_140893700_1 *)(((char *)((void *)v35)) + 16)), ((struct s_140054850_0 *)(((char *)((void *)v35)) + 32)), ((void *)(*(uint64_u *)local_208)), *(uint32_u *)&local_208[8], *(uint64_u *)&local_208[16], *(uint32_u *)&local_208[24]);
            v47 = (struct s_140890e50_33 *)a1->f0x8_64;
            v48 = v47->f0x14_32;
            if (v48 != a1->f0xfc_16) {
                a1->f0xfc_16 = v48;
            }
            if (v48 != 0) {
                v49 = v47->f0x18_64;
                v50 = (uint64_t)v48 * 360;
                do {
                    sub_14036c100(((struct s_1400485b0_0 *)(v49)));
                    sub_140891e10(((struct s_1400485b0_0 *)(v49)));
                    v49 = v49 + 360;
                    v50 = v50 - 360;
                } while (v50 != 0);
            }
            sub_140893320(((struct s_1400535c0_34 *)(a1)));
            v51 = a1->f0x100_16;
            if (v51 != 0) {
                v52 = (struct s_140890e50_33 *)a1->f0x8_64;
                if (v52->f0x0_32 < v51) {
                    v53 = (void *)sub_144d9c140(8, (uint64_t)v51 << 3);
                    v54 = v52->f0x4_32;
                    if (v54 != 0) {
                        memcpy(v53, ((void *)(v52->f0x8_64)), (uint64_t)v54 << 3);
                    }
                    v55 = v52->f0x8_64;
                    if (v55 != 0) {
                        sub_144d9c130(v55);
                    }
                    v52->f0x8_64 = (uint64_t)v53;
                    v52->f0x0_32 = v51;
                }
                sub_140891f90(a1);
            }
            a1->f0x105_8 = a1->f0x105_8 | 1;
        }
        v56 = (struct s_140890e50_33 *)a1->f0x8_64;
        v57 = v56->f0x14_32;
        if (__builtin_expect(!!(v57 != 0), 0)) {
            v58 = v56->f0x18_64;
            v59 = (uint64_t)v57 * 360 + v58;
            do {
                *(ptr_u *)&local_188[8] = &local_178;
                *(uint64_u *)local_188 = 16;
                v60 = *(uint32_u *)(v58 + 100);
                if (v60 == 0) goto continue_b56;
                v61 = *(ptr_u *)(v58 + 104);
                v62 = ((uint64_t)v60 << 4) + (uint64_t)v61;
                do {
                    r14 = *(uint64_u *)v61;
                    v63 = *(ptr_u *)r14;
                    if (v63 == NULL || *(uint8_t *)(((char *)(v63)) + 16) == 0 || *(uint8_t *)(((char *)(v63)) + 23) == 0) goto continue_b53;
                    v64 = sub_1450e9d40(((struct s_1400485b0_0 *)(v58)));
                    v65 = *(ptr_u *)&local_188[8];
                    v66 = *(uint32_u *)&local_188[4];
                    if (v66 != 0) {
                        v67 = v65;
                        v68 = (uint64_t)v66 << 4;
                        do {
                            if (*(uint64_u *)v67 != r14 || *(uint64_u *)(((char *)(v67)) + 8) != v64) goto continue_140891940;
                            if ((uint32_t)(~((uint64_t)v67 - (uint64_t)v65) >> 4) != 0) goto continue_b53;
                            break;
                        continue_140891940:
                            v67 = ((char *)(v67)) + 16;
                            v68 = v68 - 16;
                        } while (v68 != 0);
                    }
                    if (v66 != *(uint32_u *)local_188) {
                        *(ptr_u *)local_240 = v65;
                        v69 = v66;
                    } else {
                        *(ptr_u *)local_240 = &local_178;
                        v70 = (v66 > 1 ? v66 >> 1 : 1) + v66;
                        if (v70 < 17) {
                            v71 = v66;
                        } else {
                            *(uint64_u *)local_240 = sub_144d9c140(8, (uint64_t)v70 << 4);
                            v71 = *(uint32_u *)&local_188[4];
                            v65 = *(ptr_u *)&local_188[8];
                        }
                        if (v71 != 0) {
                            memcpy(((void *)(*(uint64_u *)local_240)), v65, (uint64_t)v71 << 4);
                            v65 = *(ptr_u *)&local_188[8];
                        }
                        if (((v65 == NULL) | ((void *)&local_178 == v65)) == 0) {
                            sub_144d9c130(((uint64_t)(v65)));
                        }
                        *(uint64_u *)&local_188[8] = *(uint64_u *)local_240;
                        *(uint32_u *)local_188 = v70;
                        v69 = *(uint32_u *)&local_188[4];
                    }
                    v72 = *(ptr_u *)local_240;
                    *(uint32_u *)&local_188[4] = (uint32_t)v69 + 1;
                    v73 = ((char *)(v72)) + (v69 << 4);
                    *(uint64_u *)v73 = r14;
                    *(uint64_u *)(((char *)(v73)) + 8) = v64;
                continue_b53:
                    v61 = ((char *)(v61)) + 16;
                } while ((uint64_t)v61 != v62);
                v74 = *(ptr_u *)&local_188[8];
                v75 = *(uint32_u *)&local_188[4];
                if (v75 != 0) {
                    v76 = ((uint64_t)v75 << 4) + (uint64_t)v74;
                    do {
                        sub_1448683e0(((struct s_1448683e0_0 *)(*(uint64_u *)v74)), *(uint64_u *)(((char *)(v74)) + 8));
                        v74 = ((char *)(v74)) + 16;
                    } while ((uint64_t)v74 != v76);
                    v74 = *(ptr_u *)&local_188[8];
                }
                *(uint32_u *)&local_188[4] = 0;
                if ((void *)&local_178 != v74 && v74 != NULL) {
                    sub_144d9c130(((uint64_t)(v74)));
                }
            continue_b56:
                v58 = v58 + 360;
            } while (v58 != v59);
        }
        v77 = (struct s_140890e50_38 *)local_230;
        v78 = v77->f0xd8_32;
        if (__builtin_expect(!!(v78 != 0x1ffff), 0)) {
            v79 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v80 = v78 & 0x1ffff;
            v81 = *(uint32_u *)(v79->f0x28_64 + ((uint64_t)v80 << 2));
            if ((v78 ^ v81) <= 0x1ffff && (v82 = v79->f0x30_32, (v81 & v82) == v82)) {
                v83 = v79->f0x0_64;
                if (v83 != 0) {
                    v84 = (struct s_140890e50_47 *)v77->f0x8_64;
                    v85 = v84->f0x14_32;
                    if (v85 != 0) {
                        v87 = (struct s_1404be3f0_0 *)v84->f0x18_64;
                        v86 = v83 + v80 * v79->f0x8_32;
                        v88 = (uint64_t)v85 * 360;
                        do {
                            sub_1404be3f0(v87, v86);
                            v87 = ((struct s_1404be3f0_0 *)(((char *)((void *)v87)) + 360));
                            v88 = v88 - 360;
                        } while (v88 != 0);
                    }
                }
            }
        }
        sub_1408947a0(v77, ((void *)(*(uint64_u *)&local_208[64])), *(uint32_u *)&local_208[72]);
        v89 = (struct s_140890e50_40 *)sub_1450b8cc0(((struct s_14003ef50_33 *)(v77->f0x20_64)));
        if (v89 != NULL) {
            v90 = (struct s_140890e50_40 *)sub_144e66270(v89->f0x14_32);
            if ((uint32_t)(uint64_t)v90 == 0) {
                v89 = v90;
            } else {
                v91 = (void *)(*(uint64_u *)&g_14ab73228 + 304);
                *(uint64_u *)local_188 = 0;
                *(uint32_u *)&local_188[8] = 0;
                sub_144dd3330(((void *)(v89->f0x14_32)), local_20c);
                ((int32_t (*)(FD_ANYARGS))sub_1458a4db0)(v91, local_20c, local_188,   &v89);
                r14 = (uint64_t)local_20c;
            }
        }
        v92 = *(uint32_u *)&local_208[40];
        if (v92 != 0) {
            v93 = *(ptr_u *)&local_208[32];
            v94 = (r14 & 0xffffffffffffff00) | 1;
            for (;;) {
                v95 = ((char *)(v93)) + (uint64_t)(uint8_t)(v94 - 1) * 12;
                v96 = *(uint32_u *)(((char *)(v95)) + 8);
                v97 = *(uint32_u *)(((char *)(v95)) + 4);
                sub_144dd3330(((void *)(*(uint32_u *)v95)), local_224);
                sub_140896d00(*(uint32_u *)local_224, ((struct s_14065e440_34 *)(v77)), v97, v96);
                v89 = (struct s_140890e50_40 *)(uint64_t)(uint8_t)v94;
                r14 = (uint64_t)v89 + 1;
                if (v92 <= (uint8_t)v94) break;
                v94 = r14;
            }
        }
        v98 = *(uint32_u *)&local_208[56];
        if (v98 != 0) {
            v99 = *(ptr_u *)&local_208[48];
            v100 = (r14 & 0xffffffffffffff00) | 1;
            for (;;) {
                sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v99)) + ((uint64_t)(uint8_t)(v100 - 1) << 2)))), &local_228);
                sub_140896ad0(local_228, ((struct s_14065e440_34 *)(v77)));
                v89 = (struct s_140890e50_40 *)(uint64_t)(uint8_t)v100;
                v101 = ((char *)((void *)v89)) + 1;
                if (v98 <= (uint8_t)v100) break;
                v100 = (uint64_t)v101;
            }
        }
        v102 = v77->f0xfc_16;
        if (__builtin_expect(!!(v102 == 0), 0)) {
            v103 = 0;
            v104 = 0;
            v105 = v77->f0x104_8 & 0xfb;
        } else {
            v106 = *(uint64_u *)&g_14ab7ef38;
            v107 = (uint64_t)(uint32_t)v106 * 0x5cdcfaa7 + (v106 >> 32);
            v103 = ((uint32_t)v107 & 0x7fffffff) % v102;
            v108 = (uint64_t)(uint32_t)v107 * 0x5cdcfaa7 + (v107 >> 32);
            v104 = ((uint32_t)v108 & 0x7fffffff) % v102;
            v109 = (uint64_t)(uint32_t)v108 * 0x5cdcfaa7 + (v108 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v109;
            v110 = ((uint64_t)((uint32_t)v109 & 0x7fffffff) * 0x288df0cb) >> 36;
            v105 = ((v77->f0x104_8 & 0xfb) | (((uint8_t)((uint32_t)v109 - v110) << 2) & 4)) ^ 4;
        }
        v77->f0xf8_16 = v103;
        v77->f0xfa_16 = v104;
        v77->f0x104_8 = v105;
        sub_144ed6360(v77, 0xa2b6991c, 0.0f, 0);
        v111 = (struct s_140890e50_39 *)v77->f0x20_64;
        if (v111 != NULL) {
            v112 = v111->f0x2c_32;
            *(uint64_u *)local_188 = 0;
            *(uint64_u *)&local_188[8] = 0xffffffff00000000;
            local_178 = 0;
            sub_145412a40(((struct s_140b4ce50_0 *)(local_188)), v112 | 0xffffffff00000000);
            sub_140893200(local_188);
        }
        sub_1408935a0(v77, ((struct s_1408928b0_32 *)(v77->f0x10_64)));
        v77->f0x104_8 = v77->f0x104_8 | 0x30;
    } else {
        if ((v1 & 0x10) == 0) {
            return;
        }
        ((void (*)(FD_ANYARGS))sub_140892200)(a1,   &v113);
        v113->f0x104_8 = v113->f0x104_8 & 0xef;
        v113->f0xdc_32 = 0;
        v114 = (struct s_140890e50_42 *)v113->f0x20_64;
        if (v114 != NULL) {
            v115 = sub_144e66270(v114->f0x34_32);
            sub_140895340((uint32_t)v115);
            if ((uint32_t)sub_144e66270(*(uint32_u *)(v113->f0x20_64 + 144)) != 0) {
                sub_1456dde80(((struct s_1456dde80_0 *)(*(uint64_u *)&g_14ab73228 + 352)));
            }
        }
        sub_140892990(v113);
        sub_140891f10(v113);
        v116 = (struct s_140890e50_43 *)v113->f0x8_64;
        v116->f0x44_32 = 0;
        v117 = v116->f0x48_64;
        if (v117 != 0) {
            sub_144d9c130(v117);
            v118 = (struct s_140890e50_43 *)v113->f0x8_64;
        } else {
            v118 = v116;
        }
        v116->f0x48_64 = 0;
        v116->f0x40_32 = 0;
        v118->f0x54_32 = 0;
        v119 = v118->f0x58_64;
        if (v119 != 0) {
            sub_144d9c130(v119);
        }
        v118->f0x58_64 = 0;
        v118->f0x50_32 = 0;
        if (__builtin_expect(!!((uint8_t)a3 == 0), 1)) {
            v120 = (struct s_140890e50_44 *)sub_1450b8cc0(((struct s_14003ef50_33 *)(v113->f0x20_64)));
            if (v120 != NULL) {
                if ((uint32_t)sub_144e66270(v120->f0x18_32) != 0) {
                    v121 = (void *)(*(uint64_u *)&g_14ab73228 + 304);
                    *(uint64_u *)local_188 = 0;
                    *(uint32_u *)&local_188[8] = 0;
                    sub_144dd3330(((void *)(v120->f0x18_32)), local_208);
                    sub_1458a4db0(((struct s_140bf5280_0 *)(v121)), local_208, ((struct s_14001b020_1 *)(local_188)));
                }
            }
        }
        v113->f0x104_8 = v113->f0x104_8 & 0xf7;
        sub_140893450(v113);
        v122 = (struct s_140890e50_42 *)v113->f0x20_64;
        if (v122 != NULL) {
            v123 = v122->f0x2c_32;
            *(uint64_u *)local_188 = 0;
            *(uint64_u *)&local_188[8] = 0xffffffff00000000;
            local_178 = 0;
            sub_145412a40(((struct s_140b4ce50_0 *)(local_188)), v123 | 0xffffffff00000000);
            sub_1408930f0(local_188);
        }
    }
    return;
}

int8_t sub_140891d20(struct s_140891d20_0 *a1, float a2, float a3, uint8_t a4)
{
    uint8_t v1;

    a1->f0x0_32 = as_u32(a2);
    a1->f0x4_32 = as_u32(a3);
    v1 = a1->f0x10_8 & 0xf8;
    a1->f0x10_8 = (a4 << 2) | v1 | 3;
    return v1;
}

struct s_140891d40_0 *sub_140891d40(struct s_140891d40_0 *a1)
{
    a1->f0x10_8 = (a1->f0x10_8 & 0xf8) | 2;
    a1->f0x0_64 = 0x3f8000003f800000;
    a1->f0x8_64 = 0;
    return a1;
}

struct class_146683f10 *class_146683f10::ctor()
{
    ((struct class_146683f40 *)((struct class_146683f40 *)this))->ctor();
    this->vt = ((struct class_146683f10_vtbl *)((void *)&g_146683f10));
    this->f0x28_64 = 0;
    return this;
}

struct class_146683f40 *class_146683f40::ctor()
{
    ((struct class_14631ec50 *)((struct class_14631ec50 *)this))->ctor();
    this->vt = ((struct class_146683f40_vtbl *)((void *)&g_146683f40));
    this->f0x18_64 = 0;
    return this;
}

struct class_14631ec50 *class_14631ec50::ctor()
{
    ((struct class_146307620 *)((struct class_146307620 *)this))->ctor_2();
    this->vt = ((struct class_14631ec50_vtbl *)((void *)&g_14631ec50));
    return this;
}

struct class_146307620 *class_146307620::ctor_2()
{
    this->vt = ((struct class_146307620_vtbl *)((void *)&g_146307620));
    this->f0x8_32 = 0x1ffff;
    return this;
}

void sub_140891e10(struct s_140891e10_0 *a1)
{
    struct s_140891e10_33 *v1;
    struct s_140891e10_34 *v2;
    uint64_t v3;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!((uint8_t)sub_144e66200(((struct s_14021f800_32 *)(a1->f0xf0_64))) == 0), 1)) {
        return;
    }
    local_28 = 0;
    if ((a1->f0x165_8 & 0x10) == 0) {
        if ((uint8_t)sub_144ea60a0(a1, &local_28) != 0) {
            local_18 = local_28;
            a1->f0x108_64 = sub_140892780(&local_18);
            a1->f0x165_8 = a1->f0x165_8 | 0x10;
        }
    }
    v1 = (struct s_140891e10_33 *)a1->f0x100_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140891e10_34 *)v1->f0x10_64;
        if (v2 != NULL) {
            if ((uint32_t)sub_144e66270(v2->f0x28_32) != 0) {
                v3 = sub_140892b10(a1, *(uint32_u *)(*(uint64_u *)(a1->f0x100_64 + 16) + 40));
                *(uint64_u *)(a1->f0x100_64 + 32) = v3;
            }
        }
    }
    a1->f0x110_64 = sub_140892b10(a1, *(uint32_u *)(a1->f0xf0_64 + 128));
    sub_140892060(a1);
    return;
}

void sub_140891ef0(uint32_t a1)
{
    if (*(uint32_u *)&g_149e71d30 == a1) {
        *(uint32_u *)&g_149e71d30 = 0;
    }
    return;
}

void sub_140891f10(struct s_140891f10_0 *a1)
{
    int32_t v1;
    int64_t v2, v8;
    uint64_t v3, v4;
    struct s_145eb1860_0 *v5;
    struct s_140891f10_32 *v6;
    void *v7;

    v1 = *(uint32_u *)(a1->f0x8_64 + 68) - 1;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    v3 = ~(uint64_t)(uint32_t)v1 << 3;
    for (;;) {
        v4 = v2 << 3;
        v5 = ((struct s_141d83340_32 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 72) + v4 - 8)));
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_145eb1860(v5, 1);
            v6 = (struct s_140891f10_32 *)a1->f0x8_64;
            v7 = (void *)(v6->f0x48_64 + v4);
            memmove(((char *)(v7)) - 8, v7, v3 + ((uint64_t)v6->f0x44_32 << 3));
            v6->f0x44_32 = v6->f0x44_32 - 1;
        }
        v3 = v3 + 8;
        v8 = v2 - 1;
        if (v2 < 2) break;
        v2 = v8;
    }
    return;
}

void sub_140891f90(struct s_140891f90_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;
    uint8_t local_30[16];

    if (a1->f0x64_32 != 0) {
        v1 = 0;
        v2 = 1;
        for (;;) {
            v3 = a1->f0x8_64;
            sub_140891fe0(((void *)(a1->f0x68_64)), local_30, v1);
            sub_140892000(((struct s_140303700_1 *)(local_30)), v3);
            if (a1->f0x64_32 > v2) {
                v1 = v2;
                v2 = v2 + 1;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_140891fe0(void *a1, void *a2, uint32_t a3)
{
    sub_141268de0(((struct s_14005acb0_0 *)(((char *)(a1)) + (uint64_t)a3 * 48)), a2); return;
}

void sub_140892000(struct s_14525f1f0_1 *a1, uint64_t a2)
{
    uint64_t local_40;
    uint8_t local_38[32];

    sub_140347fd0(&local_40, ((struct s_1400716e0_0 *)(&g_149e8de50)));
    *(ptr_u *)local_38 = (void *)&g_146683eb0;
    *(uint64_u *)&local_38[8] = a2;
    *(uint128_u *)&local_38[16] = *(uint128_u *)a1;
    sub_1407f3590(((struct s_14041de20_0 *)(&g_14a9f3a88)), a1, ((struct class_146683eb0 *)(local_38)));
    sub_1402c59f0(((struct s_140007c20_0 *)(local_40)));
    return;
}

void sub_140892060(struct s_140892060_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v12, v13;
    struct s_140892060_32 *v3;
    void *v6, *v7;
    struct s_140892060_33 *v8;
    int8_t v9, v10;
    struct s_140892060_34 *v11;
    float v14, v15;
    uint128_t v16;
    uint64_t local_50;

    if (__builtin_expect(!!((uint8_t)sub_144e66200(((struct s_14021f800_32 *)(a1->f0xf0_64))) == 0), 1)) {
        return;
    }
    v1 = a1->f0x120_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 4) {
        return;
    }
    v8 = (struct s_140892060_33 *)sub_140fdb9a0(*(uint32_u *)(((char *)(v7)) + 156));
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = v8->f0x2c_8;
        if ((v9 & 2) != 0) {
            a1->f0x130_32 = 2 - ((uint32_t)v9 & 1);
            v10 = 0;
            goto L_b12;
        }
    }
    v11 = (struct s_140892060_34 *)sub_145405220(((struct s_1400016d0_33 *)(v7)));
    if (v11 == NULL) {
        v10 = a1->f0x130_32 == 0;
    } else {
        sub_144e523e0(&local_50, *(uint16_u *)(((char *)(v7)) + 248));
        v12 = local_50;
        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        local_50 = v13;
        v14 = (float)(int32_t)((uint32_t)v13 & 0x7fffff) * 1.1920929e-7f;
        v15 = v11->f0x34_f32;
        ((void (*)(FD_ANYARGS))sub_1408921e0)((uint8_t)v13,   &v16);
        a1->f0x130_32 = (uint32_t)!(as_f32((uint32_t)v16) * v15 > v14) + 1;
        v10 = 0;
    }
L_b12:
    if (v8 != NULL && v10 == 0) {
        v8->f0x2c_8 = v8->f0x2c_8 | 2;
    }
    return;
}

void sub_1408921e0(void)
{
    if (*(uint64_u *)&g_1475a0d98 != 0) {
        return;
    }
    return;
}

void sub_140892200(struct s_140892200_0 *a1)
{
    struct s_140892200_32 *v1;
    uint32_t v2, v7;
    struct s_1408922b0_0 *v3;
    uint64_t v4, v9;
    struct s_140892200_33 *v5;
    struct s_140892200_34 *v6;
    struct s_140892200_35 *v8;
    struct s_140892200_36 *v10;

    v1 = (struct s_140892200_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x34_32;
        if (v2 != 0) {
            v3 = (struct s_1408922b0_0 *)v1->f0x38_64;
            v4 = (uint64_t)v2 * 272;
            do {
                sub_1408922b0(v3);
                v3 = ((struct s_14021ff90_2 *)(((char *)((void *)v3)) + 272));
                v4 = v4 - 272;
            } while (v4 != 0);
        }
    }
    v5 = ((struct s_140892200_33 *)(*(ptr_u *)&g_14a9f48e8));
    if (v5 == NULL) {
        sub_1408925a0(a1); return;
    }
    v6 = (struct s_140892200_34 *)v5->f0x8_64;
    if (v6 == NULL) {
        sub_1408925a0(a1); return;
    }
    v7 = v6->f0x34_32;
    if (v7 == 0) {
        sub_1408925a0(a1); return;
    }
    v8 = (struct s_140892200_35 *)v6->f0x38_64;
    v9 = (uint64_t)v7 * 272;
    do {
        v10 = (struct s_140892200_36 *)v8->f0x40_64;
        if (v10 != NULL && v10->f0xe0_64 == (uint64_t)a1) {
            sub_1408922b0(v8);
        }
        v8 = ((struct s_14021ff90_2 *)(((char *)((void *)v8)) + 272));
        v9 = v9 - 272;
    } while (v9 != 0);
    sub_1408925a0(a1); return;
}

void sub_1408922b0(struct s_1408922b0_0 *a1)
{
    struct s_1408922b0_32 *v1;

    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 104))) != 0), 0)) {
        v1 = (struct s_1408922b0_32 *)a1->f0x40_64;
        if (v1 != NULL) {
            if ((*(uint8_t *)(v1->f0xf0_64 + 5) & 0xc) == 0) {
                return;
            }
        }
    }
    sub_140892300(a1, 0xf8f2a5a3); return;
}

uint128_t sub_140892300(struct s_140892300_0 *a1, uint32_t a2)
{
    struct s_1409519a0_0 *v1;
    struct s_140d87a10_0 *v2;
    struct s_140892300_33 *v3;
    struct s_140892300_34 *v4;
    void *v5;
    struct s_14242a170_0 *v6;
    struct s_141307e40_0 *v7;
    struct s_1404a7ed0_0 *v8;
    struct s_140892570_0 *v9;
    struct s_140892300_32 *v10, *v12;
    uint32_t v11;

    a1->f0x100_32 = 0;
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 104)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 0, a2);
    }
    v2 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x70_64)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140d87a10(v2, 0);
    }
    if (__builtin_expect(!!(a1->f0xdc_32 + 2 > 2), 0)) {
        v3 = (struct s_140892300_33 *)a1->f0x40_64;
        v4 = (struct s_140892300_34 *)sub_144e65df0(((struct s_14003ef50_0 *)(v3->f0xe0_64)), v3->f0x120_32);
        if (v4 != NULL) {
            v5 = (void *)VCALL(v4, 44)(v4);
            if (v5 != NULL) {
                v6 = (struct s_14242a170_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v5, 44)(v5))), 0x461e92af);
                if (v6 != NULL) {
                    sub_14242a170(v6, a1->f0xdc_32);
                }
            }
            if (sub_1453df200(v4->f0x30_8) != 0) {
                v7 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6820));
                if (v7 != NULL) {
                    sub_141307e40(v7, v4);
                }
            }
        }
    }
    if (a1->f0x40_64 != 0) {
        sub_140892620(a1);
        a1->f0x40_64 = 0;
    }
    v8 = (struct s_1404a7ed0_0 *)a1->f0x48_64;
    if (v8 != NULL) {
        sub_1404a7ed0(v8);
        a1->f0x48_64 = 0;
    }
    v9 = (struct s_140892570_0 *)a1->f0x50_64;
    if (v9 != NULL) {
        sub_140892570(v9);
        a1->f0x50_64 = 0;
    }
    v10 = (struct s_140892300_32 *)a1->f0x60_64;
    if (v10 != NULL) {
        v11 = v10->f0x388_32;
        if (v11 != 3) {
            if (v11 == 6) {
                sub_1402626c0(v10);
                v12 = (struct s_140892300_32 *)a1->f0x60_64;
                if (v12 != NULL) {
                    VCALL(v12, 0)(v12, 1);
                }
            }
        } else {
            sub_140222bb0(((struct s_140222bb0_0 *)(v10)), 0, 0);
        }
    }
    a1->f0x60_64 = 0;
    sub_1408924e0(((struct s_1408924e0_0 *)(a1)));
    *(uint64_u *)(((char *)((void *)a1)) + 208) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 216) = 0xffffffffffffffff;
    a1->f0x108_8 = 0;
    a1->f0x10d_8 = 0;
    a1->f0xb0_32 = 0x1ffff;
    a1->f0x58_64 = 0;
    return u128(0xffffffffffffffff, 0xffffffff00000000);
}

void sub_1408924e0(struct s_1408924e0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1408924e0_32 *v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = a1->f0x88_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff) {
            v4 = v2->f0x30_32;
            if ((v3 & v4) == v4 && v2->f0x0_64 != 0) {
                sub_140319230(((struct s_140223560_0 *)(((char *)((void *)a1)) + 128)));
            }
        }
    }
    if (a1->f0x10f_8 == 1) {
        v5 = atomic_add32((uint64_t)&g_149e727ac, 0xffffffff);
        a1->f0x10f_8 = 0;
    }
    return;
}

void sub_140892570(struct s_140892570_0 *a1)
{
    uint32_t v1;

    sub_140892590(((struct s_1400668b0_32 *)(a1)));
    v1 = atomic_add32((uint64_t)&a1->f0x38_32, 0xffffffff);
    return;
}

void sub_140892590(struct s_140892590_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x34_32, 0xffffffff);
    return;
}

void sub_1408925a0(struct s_1408925a0_0 *a1)
{
    struct s_1408925a0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1408925a0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (v1->f0x14_32 != 0) {
            v2 = 248;
            v3 = 0;
            do {
                sub_1408925f0(((void *)(v1->f0x18_64 + v2)));
                v1 = (struct s_1408925a0_32 *)a1->f0x8_64;
                v3 = v3 + 1;
                v2 = v2 + 360;
            } while (v3 < v1->f0x14_32);
        }
    }
    return;
}

struct s_1408925f0_16 *sub_1408925f0(void *a1)
{
    struct s_1408925f0_16 *v1;
    uint32_t v2;

    v1 = ((struct s_1408925f0_16 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1;
    }
    v2 = v1->f0x34_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v1->f0x34_32 = v2 - 1;
        if (v2 == 1) {
            v1->f0x24_32 = *(uint32_u *)&g_14aa31c34;
        }
    }
    *(uint64_u *)a1 = 0;
    return v1;
}

void sub_140892620(void *a1)
{
    uint32_t v1, v2, v7, v9, v11;
    bool v3, v8, v13, v17;
    uint64_t v4, v5, v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_38;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_149e74ba0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e74ba0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = 0;
            for (;;) {
                v5 = v4 + (uint64_t)g_149e72938;
                if (*(uint64_u *)v5 == (uint64_t)a1) {
                    *(uint128_u *)v5 = 0;
                    break;
                }
                if (v4 == 8128) break;
                v4 = v4 + 64;
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e74ba0))); return;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&g_149e74ba0, v1, v1 + 0x10000);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)*(uint64_u *)&g_149e74bb0 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = *(uint64_u *)&g_149e74bb0;
            v11 = v9;
            for (;;) {
                if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                    pause();
                    v10 = *(uint64_u *)&g_149e74bb0;
                } else {
                    v12 = atomic_cas64((uint64_t)&g_149e74bb0, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b18;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = *(uint64_u *)&g_149e74bb0;
        do {
            local_38 = v15;
            for (; v15 <= 4294967295; v15 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e74bb0, 1, &local_38) != 0) goto L_b18;
            }
            v16 = atomic_cas64((uint64_t)&g_149e74bb0, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (local_38 != (uint64_t)v15);
    L_b18:
        v1 = v6;
    }
}

uint64_t sub_140892780(void *a1)
{
    uint32_t v1;
    struct s_140892780_32 *v2, *v7;
    void *v3;
    int64_t v4, v5;
    float v6;
    uint128_t v8;
    uint128_t local_6a8;
    uint8_t local_698[16];
    uint128_t local_688;
    uint8_t local_678[28];
    uint8_t local_658[1536];

    *(ptr_u *)&local_698[8] = local_658;
    *(ptr_u *)local_678 = (void *)&g_146683ed0;
    *(ptr_u *)&local_678[8] = local_698;
    *(uint64_u *)&local_678[16] = 0;
    *(uint64_u *)local_698 = 192;
    *(uint32_u *)&local_678[24] = 0;
    local_688 = *(uint128_t *)a1;
    sub_1450b8a10(((struct s_14041de20_0 *)(&g_14a9f3d80)), ((struct s_140005030_32 *)(&local_688)), ((struct s_1400535c0_34 *)(local_678)));
    v1 = *(uint32_u *)&local_698[4];
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&local_698[8];
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        v2 = NULL;
        v6 = 0.0f;
        do {
            v7 = ((struct s_140223590_37 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if ((uint8_t)sub_145404cc0(((struct s_14003ef50_0 *)(v7))) == 0) goto continue_b4;
            if ((uint8_t)sub_1408928b0(((struct s_14003ef50_0 *)(v7))) == 0) goto continue_b4;
            v8 = sub_1450c6c60(v7->f0x64_32, ((struct s_14005acb0_0 *)(v7->f0x68_64)));
            if (v2 != NULL && !(v6 > as_f32((uint32_t)v8))) goto continue_b4;
            local_6a8 = *(uint128_t *)a1;
            if ((uint8_t)sub_144e97680(v7->f0x64_32, ((struct s_14005acb0_0 *)(v7->f0x68_64)), &local_6a8) != 0) {
                v2 = v7;
                v6 = as_f32((uint32_t)v8);
            }
        continue_b4:
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return (uint64_t)v2;
}

int32_t sub_1408928b0(struct s_1408928b0_0 *a1)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;
    struct s_1408928b0_32 *v3;
    struct s_1408928b0_33 *v4, *v5;
    struct s_1408928b0_34 *v6, *v7;

    v1 = sub_144e66270(*(uint32_u *)(a1->f0x10_64 + 16));
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint32_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_1408928b0_32 *)a1->f0x10_64;
    if (v3->f0x1c_32 != -1) {
        return v2;
    }
    if (v3->f0x18_32 != 0) {
        return v2;
    }
    v4 = (struct s_1408928b0_33 *)a1->f0x18_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((uint32_t)sub_144e66270(v4->f0x4_32) != 0) {
            return v2;
        }
        v5 = (struct s_1408928b0_33 *)a1->f0x18_64;
        if (v5->f0xc_32 != -1) {
            return v2;
        }
        if (__builtin_expect(!!(v5->f0x8_32 != 0), 0)) {
            return v2;
        }
    }
    v6 = (struct s_1408928b0_34 *)a1->f0x20_64;
    if (__builtin_expect(!!(v6 != NULL), 1)) {
        if ((uint32_t)sub_144e66270(v6->f0x40_32) != 0) {
            return v2;
        }
        v7 = (struct s_1408928b0_34 *)a1->f0x20_64;
        if (v7->f0x4c_32 != -1 || v7->f0x48_32 != 0) {
            return v2;
        }
    }
    if (sub_14513d310(a1, 0x51bb4460) == 0) {
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(sub_14513d310(a1, 0x6a1ceb62) != 0);
    }
    return v2;
}

struct class_1461d9dc0 *class_1461d9dc0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461d8dd0 *)((struct class_1461d8dd0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void sub_140892990(struct s_140892990_0 *a1)
{
    struct s_140892990_32 *v1;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    uint64_t v5, v17;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    v1 = (struct s_140892990_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1450bb240(v1->f0x60_64, v1->f0x74_32) != 0) {
        v2 = *(uint32_u *)&g_149f13f08;
        for (;;) {
            if ((v2 & 0x10000ff) == 0) {
                v3 = atomic_cas32((uint64_t)&g_149f13f08, v2, v2 | 0x1000000);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)&g_149f13f08, v2, v2 + 0x10000);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_149f13f18 >> 7) & 0xffffff;
                v9 = *(uint64_u *)&g_149f13f18;
                v10 = v8;
                while (v10 != 0) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = *(uint64_u *)&g_149f13f18;
                    } else {
                        v11 = atomic_cas64((uint64_t)&g_149f13f18, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b18;
                        v9 = v13;
                    }
                    v10 = v10 - 1;
                }
                v14 = *(uint64_u *)&g_149f13f18;
                do {
                    local_38 = v14;
                    for (; v14 <= 4294967295; v14 = local_38) {
                        if ((uint8_t)sub_140006180(&g_149f13f18, 1, &local_38) != 0) goto L_b18;
                    }
                    v15 = atomic_cas64((uint64_t)&g_149f13f18, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (local_38 != (uint64_t)v14);
            L_b18:
                v2 = v5;
            }
        }
        sub_141568800(((struct s_141568800_0 *)(&g_14aabc4b0)), 1, ((struct s_140799f90_1 *)(a1->f0x8_64 + 96)), 1);
        sub_140465670(((struct s_14002cd70_36 *)(&g_149f13f08)));
        v1 = (struct s_140892990_32 *)a1->f0x8_64;
    }
    v1->f0x90_64 = 0xffffffffffffffff;
    sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)v1)) + 96)));
    v17 = a1->f0x8_64 + 152;
    *(uint8_t *)v17 = *(uint8_t *)v17 & 0xfe;
    return;
}

uint64_t sub_140892b10(struct s_140892b10_0 *a1, uint32_t a2)
{
    struct s_1407afa80_0 *v1, *v4, *v6;
    struct s_144dd33e0_1 *v2;
    struct s_1407af4e0_0 *v3;
    uint64_t v5;
    struct s_1453cf6b0_0 *v7;
    uint32_t v8, v9;
    struct s_140892b10_32 *v10;
    struct s_140892b10_33 *v11;
    struct s_14195f6c0_0 *v12;
    uint8_t local_2c8[16];
    uint32_t local_2ac;
    uint8_t local_2a8[16];
    uint8_t local_298[80];
    uint32_t local_248;
    uint8_t local_244[532];

    if (__builtin_expect(!!((uint32_t)sub_144e66270(a2) == 0), 0)) {
        return 0;
    }
    *(uint128_t *)local_2a8 = 0;
    if (__builtin_expect(!!((uint8_t)sub_1412df150(a2, ((struct s_1412df150_1 *)(local_2a8))) != 0), 1)) {
        v1 = ((struct s_14000cce0_40 *)(*(ptr_u *)local_2a8));
        v2 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_2a8[8]));
        if ((uint8_t)sub_144dd33e0(v1, v2, 127, 2) == 0) {
            if ((uint8_t)sub_144dd33e0(v1, v2, 16, 2) == 0) {
                if ((uint8_t)sub_144dd33e0(v1, v2, 54, 2) == 0) {
                    return 0;
                }
                v3 = ((struct s_1407af4e0_0 *)(*(ptr_u *)&g_14ab5cdf8));
                v4 = (uint8_t)sub_144dd33e0(v1, v2, 54, 2) == 0 ? NULL : v1;
                v5 = ((uint64_t)(sub_1407af4e0(v3, v4, 0)));
                return v5;
            }
            v6 = (uint8_t)sub_144dd33e0(v1, v2, 16, 2) != 0 ? v1 : NULL;
            v7 = ((struct s_1407af4e0_0 *)(*(ptr_u *)&g_14ab5cdf8));
        } else {
            memset(&local_248, 0, 532);
            *(uint32_u *)&local_244[528] = 0xffffffff;
            *(uint64_u *)&local_244[516] = (uint8_t)sub_144dd33e0(v1, v2, 127, 2) == 0 ? 0 : (uint64_t)v1;
            sub_1408949f0(a1, ((struct s_140082520_32 *)(local_298)));
            v8 = *(uint32_u *)&local_244[512];
            sub_1452178c0(0, local_244);
            sub_140892de0(&local_2ac, ((struct s_140892de0_1 *)(*(uint64_u *)&local_244[516])), ((uint64_t)(local_298)), local_248, ((uint64_t)(local_244)), *(uint32_u *)&local_244[512]);
            *(uint32_u *)&local_244[512] = v8;
            *(uint128_t *)local_2c8 = 0;
            v9 = local_2ac;
            if ((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(2))), v9, ((struct s_140194450_2 *)(local_2c8))) == 0) {
                v6 = NULL;
                v7 = ((struct s_1407af4e0_0 *)(*(ptr_u *)&g_14ab5cdf8));
                v5 = ((uint64_t)(sub_1453cf6b0(v7, v6)));
                return v5;
            }
            if ((uint8_t)sub_1450865c0(((struct s_1412df150_1 *)(local_2c8))) != 0) {
                v6 = ((struct s_14000cce0_40 *)(*(ptr_u *)local_2c8));
                if ((uint8_t)sub_144dd33e0(v6, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_2c8[8])), 16, 2) != 0 && v6 != NULL) {
                    v7 = ((struct s_1407af4e0_0 *)(*(ptr_u *)&g_14ab5cdf8));
                    v5 = ((uint64_t)(sub_1453cf6b0(v7, v6)));
                    return v5;
                }
            }
            v6 = NULL;
            v7 = ((struct s_1407af4e0_0 *)(*(ptr_u *)&g_14ab5cdf8));
        }
        v5 = ((uint64_t)(sub_1453cf6b0(v7, v6)));
        return v5;
    }
    v10 = (struct s_140892b10_32 *)sub_1455d40a0(a1->f0x120_32);
    if (v10 == NULL || v10->f0x30_8 != 4) {
        return 0;
    }
    v11 = (struct s_140892b10_33 *)sub_145405220(((struct s_1400016d0_33 *)(v10)));
    if (v11 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_144e66270(v11->f0x14_32) == 0) {
        if ((uint32_t)sub_144e66270(v11->f0x18_32) == 0) {
            return 0;
        }
        v12 = ((struct s_1409c9040_0 *)(*(ptr_u *)&g_14ab5cdf8));
        v5 = sub_14195f6c0(v12, ((uint64_t)(sub_145086440(v11->f0x18_32, local_298, 21))));
        return v5;
    }
    v3 = ((struct s_1407af4e0_0 *)(*(ptr_u *)&g_14ab5cdf8));
    v4 = (struct s_1407afa80_0 *)sub_145086440(v11->f0x14_32, local_298, 54);
    v5 = ((uint64_t)(sub_1407af4e0(v3, v4, 0)));
    return v5;
}

void sub_140892de0(void *a1, struct s_140892de0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v3, v16, v20, v21, v22, v23, v24, v25;
    void *v2, *v6, *v9, *v14, *v15, *v26;
    uint64_t v4, v5, v8, v10, v11, v12, v13, v28;
    struct s_144dd33e0_1 *v7;
    float v17, v19;
    uint8_t v18;
    struct s_144dd33e0_1 *v27;
    uint8_t local_b8[40];
    uint8_t local_90[4];
    uint8_t local_8c[12];
    uint8_t local_80[40];

    if (a2 == NULL) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    v1 = a6;
    v2 = (void *)a5;
    *(uint32_u *)&local_b8[36] = a4;
    *(ptr_u *)&local_b8[24] = a1;
    *(uint128_u *)&local_80[20] = 0;
    *(uint128_u *)&local_80[8] = 0;
    *(uint32_u *)&local_80[36] = 0xffffffff;
    *(uint64_u *)local_80 = a3;
    *(uint32_u *)&local_80[24] = a4;
    v3 = a2->f0xc_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        if (__builtin_expect(!!(a2->f0x14_32 == 0), 0)) {
            sub_144dd3330(((void *)(a2->f0x8_32)), local_b8);
            v4 = *(uint32_u *)local_b8;
            goto L_b20;
        }
        v5 = 0;
        do {
            *(uint128_t *)local_b8 = 0;
            v6 = ((char *)((void *)a2)) + (v5 << 3);
            if ((uint8_t)sub_144e59620(*(uint32_u *)(((char *)(v6)) + 24), ((struct s_140194450_2 *)(local_b8))) == 0) goto continue_b9;
            v7 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_b8[8]));
            if (__builtin_expect(!!((uint32_t)sub_1450864b0(v7) == 1), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_144dd33e0(((void *)(*(uint64_u *)local_b8)), v7, 54, 1) != 0), 1)) {
                    sub_145171d80(((struct s_140c6e9c0_1 *)(local_b8)), local_8c);
                    v8 = sub_145217dc0(v2, v1, *(uint32_u *)local_8c);
                    goto L_b8;
                }
            }
            if ((uint32_t)sub_1450864b0(v7) != 6) goto continue_b9;
            v9 = *(ptr_u *)local_b8;
            *(ptr_u *)&local_8c[4] = v9;
            if ((uint8_t)sub_144dd33e0(v9, v7, 18, 6) == 0) goto continue_b9;
            v10 = sub_144dd33e0(((void *)(*(uint64_u *)&local_8c[4])), v7, 18, 6);
            v8 = sub_1425ac7a0(((struct s_140d8cef0_41 *)((uint8_t)v10 != 0 ? *(uint64_u *)&local_8c[4] : 0)), ((struct s_144e32cc0_2 *)(local_80)));
        L_b8:
            if ((uint8_t)v8 != 0) {
                v11 = (uint64_t)local_90;
                v12 = *(uint32_u *)(((char *)(v6)) + 28);
                goto L_b12;
            }
        continue_b9:
            v5 = v5 + 1;
        } while (v5 < a2->f0x14_32);
        sub_144dd3330(((void *)(a2->f0x8_32)), local_b8);
        v4 = *(uint32_u *)local_b8;
        goto L_b20;
    }
    if (v1 != 0) {
        v13 = 0;
        do {
            v14 = ((char *)(v2)) + (v13 << 3);
            if (*(uint32_u *)v14 == v3) {
                v15 = ((char *)(v14)) + 4;
                goto L_b29;
            }
            v13 = v13 + 1;
        } while (v1 != v13);
    }
    v15 = (void *)sub_144f22cb0(v3);
    if (v15 == NULL) {
        sub_144dd3330(((void *)(a2->f0x8_32)), local_b8);
        v4 = *(uint32_u *)local_b8;
        goto L_b20;
    }
L_b29:
    v16 = a2->f0x14_32;
    if (v16 == 0) {
        sub_144dd3330(((void *)(a2->f0x8_32)), local_b8);
        v4 = *(uint32_u *)local_b8;
        goto L_b20;
    }
    v17 = *(float_u *)v15;
    v18 = a2->f0x11_8;
    if (a2->f0x10_8 != 1) {
        v19 = v17;
    } else {
        v19 = v17 * (float)(int64_t)(uint64_t)v16;
    }
    v20 = f32_to_i64_trunc(f32_round_floor(v19));
    if (__builtin_expect(!!(v18 == 1), 0)) {
        v22 = v16 - 1;
        v21 = v20 % v16;
        v11 = (uint64_t)local_b8;
        v12 = *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(v21 < v22 ? v21 : v22) << 3) + 28);
    } else {
        v23 = v20 >= v16 ? v16 : v20;
        v24 = v16 - 1;
        v11 = (uint64_t)local_b8;
        v12 = *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(v23 < v24 ? v23 : v24) << 3) + 28);
    }
L_b12:
    sub_144dd3330(((void *)(v12)), ((void *)(v11)));
    v25 = *(uint32_u *)v11;
    if (v25 + 2 > 2) {
        v4 = v25;
    } else {
        sub_144dd3330(((void *)(a2->f0x8_32)), local_b8);
        v4 = *(uint32_u *)local_b8;
    }
L_b20:
    if ((uint32_t)(v4 + 2) >= 3) {
        *(uint128_t *)local_b8 = 0;
        if ((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(2))), (uint32_t)v4, ((struct s_140194450_2 *)(local_b8))) != 0) {
            v26 = *(ptr_u *)local_b8;
            v27 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_b8[8]));
            if ((uint8_t)sub_144dd33e0(v26, v27, 127, 2) != 0) {
                v28 = sub_144dd33e0(v26, v27, 127, 2);
                sub_140892de0(((void *)(*(uint64_u *)&local_b8[24])), ((struct s_140892de0_1 *)((uint8_t)v28 != 0 ? (uint64_t)v26 : 0)), a3, *(uint32_u *)&local_b8[36], ((uint64_t)(v2)), v1);
                return;
            }
        }
        *(uint32_u *)*(uint64_u *)&local_b8[24] = v4;
        return;
    }
    a1 = *(ptr_u *)&local_b8[24];
    *(uint32_u *)a1 = 0xffffffff;
    return;
}

void sub_1408930f0(void *a1)
{
    struct s_1451e3ff0_1 *v1;
    uint32_t v2, v6, v8, v11;
    uint64_t v3, v4, v5, v7, v10;
    int32_t v9;
    uint32_t local_3c;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint32_t)sub_145352f90(v1) == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = (uint64_t)*(uint32_u *)&g_14aa56d20 - 1;
        for (;;) {
            if ((int32_t)v3 < 0) break;
            v4 = (uint64_t)((uint32_t)v3 & 0x7fffffff) * 48;
            v5 = v4 + (uint64_t)g_14aa56660;
            v6 = *(uint32_u *)v5;
            sub_1451e3fc0(&local_3c, ((struct s_140001550_33 *)(*(uint64_u *)a1)), v2);
            if (v6 == local_3c) {
                v7 = v4 + (uint64_t)g_14aa56688;
                v8 = *(uint32_u *)v7;
                if (v8 != 0) {
                    *(uint32_u *)v7 = v8 - 1;
                    if (v8 != 1) break;
                }
                v9 = *(uint32_u *)&g_14aa56d20;
                v10 = (int64_t)v9 * 48;
                *(uint32_u *)&g_14aa56d20 = v9 - 1;
                *(uint128_t *)v5 = *(uint128_t *)(g_14aa56630 + v10);
                sub_1456dde90(((struct s_14242a320_0 *)(((char *)((void *)&g_14aa56670)) + v4)), ((struct s_1400095e0_32 *)(((char *)((void *)&g_14aa56640)) + v10)));
                *(uint64_u *)(g_14aa56680 + v4) = *(uint64_u *)(g_14aa56650 + v10);
                *(uint32_u *)v7 = *(uint32_u *)(g_14aa56658 + v10);
                break;
            }
            v3 = v3 - 1;
        }
        v11 = v2 + 1;
        if (v11 < (uint32_t)sub_145352f90(((struct s_140001550_33 *)(*(uint64_u *)a1)))) {
            v2 = v11;
        } else {
            break;
        }
    }
    return;
}

void sub_140893200(void *a1)
{
    struct s_1451e3ff0_1 *v1;
    uint32_t v2, v3, v7, v8, v16;
    int32_t v4;
    void *v5, *v10, *v12;
    uint64_t v6, v9, v11, v13;
    struct s_140893200_32 *v14;
    float v15;
    uint32_t local_48;
    uint32_t local_44;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (uint32_t)sub_145352f90(v1);
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(uint32_u *)&g_14aa56d20;
        if (v4 != 0) {
            v5 = (void *)g_14aa56660;
            v6 = ((int64_t)v4 << 4) + ((int64_t)v4 << 5);
            for (;;) {
                v7 = *(uint32_u *)v5;
                sub_1451e3fc0(&local_44, ((struct s_140001550_33 *)(*(uint64_u *)a1)), v3);
                if (v7 == local_44) break;
                if (v6 == 48) {
                    v8 = *(uint32_u *)&g_14aa56d20;
                    if (v8 == 36) goto continue_b11;
                    v9 = v8;
                    goto L_b9;
                }
                v5 = ((char *)(v5)) + 48;
                v6 = v6 - 48;
            }
            v10 = ((char *)(v5)) + 40;
            *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
            goto continue_b11;
        }
        v9 = 0;
    L_b9:
        *(uint32_u *)&g_14aa56d20 = v9 + 1;
        v11 = (int64_t)(int32_t)v9 * 48;
        v12 = ((char *)((void *)g_14aa56660)) + v11;
        sub_1451e3fc0(&local_48, ((struct s_140001550_33 *)(*(uint64_u *)a1)), v3);
        sub_141d63060(((struct s_141d63060_0 *)(v12)), local_48);
        v13 = v11 + (uint64_t)g_14aa56688;
        *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
        v14 = ((struct s_1400044d0_16 *)(*(ptr_u *)(g_14aa56668 + v11)));
        if (v14 == NULL) goto continue_b11;
        v15 = v14->f0x8_f32;
        if (__builtin_expect(!!(v15 > *(float_u *)&g_14aa56d28), 0)) {
            *(float_u *)&g_14aa56d28 = v15;
        }
    continue_b11:
        v16 = v3 + 1;
        v3 = v16;
    } while (v3 != v2);
    return;
}

void sub_140893320(struct s_140893320_0 *a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v3;
    uint128_t v6;
    uint8_t local_28[24];

    if (__builtin_expect(!!((uint8_t)sub_1408928b0(((struct s_14003ef50_0 *)(a1))) == 0), 1)) {
        return;
    }
    v1 = a1->f0x0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (*(uint32_u *)v1 != -1) goto L_b7;
    } else {
        v1 = sub_144f97130(168);
        if (v1 != 0) {
            *(uint128_t *)v1 = 0;
            *(uint32_u *)v1 = 0xffffffff;
            *(v256_u *)(v1 + 40) = v256(0, 0, 0, 0);
            *(v256_u *)(v1 + 72) = v256(0, 0, 0, 0);
            *(v256_u *)(v1 + 104) = v256(0, 0, 0, 0);
            *(v256_u *)(v1 + 136) = v256(0, 0, 0, 0);
            *(v256_u *)(v1 + 8) = v256(0, 0, 0, 0);
        }
        a1->f0x0_64 = v1;
    }
    v2 = atomic_add32((uint64_t)&g_149eddca0, 1);
    v3 = v2 + 1;
    *(uint32_u *)v1 = v3;
L_b7:
    v4 = sub_140895940(((struct s_14003ef50_0 *)(a1)));
    if (v4 != 0) {
        sub_140177370(((struct s_140177370_0 *)(local_28)), v4, *(uint32_u *)a1->f0x0_64, 2);
        sub_1408965e0(a1, ((struct s_140001830_35 *)(local_28)));
    }
    v5 = sub_140894960(((struct s_14003ef50_0 *)(a1)));
    if ((uint32_t)v5 != 0) {
        sub_1401773e0(((struct s_1401773e0_0 *)(local_28)), (uint32_t)v5, *(uint32_u *)a1->f0x0_64, 2);
        sub_140896940(a1, ((struct s_140003340_34 *)(local_28)));
    }
    v6 = sub_140895a40(((struct s_14003ef50_0 *)(a1)));
    if (as_f32((uint32_t)v6) >= 0.0f) {
        sub_140177340(((struct s_140177340_0 *)(local_28)), v6, *(uint32_u *)a1->f0x0_64, 2);
        sub_140896b70(a1, ((struct s_140001830_35 *)(local_28)));
    }
    return;
}

void sub_140893450(void *a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e8d940;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e8d940, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint16_u *)&g_14a9f3c98 != 0) {
                v4 = 0;
                do {
                    sub_14165f5a0(((struct s_14165f5a0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9f3c90 + (v4 << 3)))), ((uint64_t)(a1)));
                    v4 = v4 + 1;
                } while (v4 < *(uint16_u *)&g_14a9f3c98);
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e8d940))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_149e8d940, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_149e8d950 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_149e8d950;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_149e8d950;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_149e8d950, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_149e8d950;
        do {
            local_38 = v14;
            for (; v14 <= 4294967295; v14 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e8d950, 1, &local_38) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_149e8d950, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_38 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}

void sub_1408935a0(struct s_1408935a0_0 *a1, struct s_144ed66c0_0 *a2)
{
    uint64_t r12;
    uint32_t v1, v8;
    void *v2, *v3, *v5, *v9;
    uint64_t v4, v10;
    struct s_144dd33e0_1 *v6;
    struct s_1408935a0_32 *v7;
    uint8_t local_148[16];
    uint8_t local_130[232];

    if (a1->f0x8_64 == 0) {
        return;
    }
    *(uint32_u *)&local_130[128] = 0;
    *(uint64_u *)&local_130[136] = 0;
    *(uint32_u *)&local_130[144] = 0;
    *(uint64_u *)&local_130[152] = 0;
    *(uint32_u *)&local_130[160] = 0;
    *(uint64_u *)&local_130[168] = 0;
    *(uint32_u *)&local_130[176] = 0;
    *(uint64_u *)&local_130[184] = 0;
    *(uint32_u *)&local_130[192] = 0;
    *(uint64_u *)&local_130[200] = 0;
    *(uint32_u *)&local_130[208] = 0;
    *(uint128_u *)&local_130[216] = 0;
    sub_144ed66c0(a2, ((struct s_144ed66c0_1 *)(local_130)));
    v1 = *(uint32_u *)&local_130[144];
    v2 = (void *)(a1->f0x8_64 + 80);
    if (*(uint32_u *)v2 < v1) {
        sub_140fdaec0(((struct s_14065f9a0_0 *)(v2)), v1);
    } else if (v1 == 0) {
        return;
    }
    v3 = *(ptr_u *)&local_130[136];
    v4 = (r12 & 0xffffffffffffff00) | 1;
    for (;;) {
        *(uint128_t *)local_148 = 0;
        if ((uint8_t)sub_144e59620(*(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint8_t)(v4 - 1) << 2)), ((struct s_140194450_2 *)(local_148))) != 0) {
            v5 = *(ptr_u *)local_148;
            v6 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_148[8]));
            if ((uint32_t)sub_144dd3460(v5, v6) == 185) {
                if (((v5 != NULL) & (uint8_t)sub_144dd33e0(v5, v6, 185, 0)) == 1) {
                    v7 = (struct s_1408935a0_32 *)a1->f0x8_64;
                    v9 = (void *)v7->f0x58_64;
                    v8 = v7->f0x54_32;
                    v7->f0x54_32 = v8 + 1;
                    *(ptr_u *)(((char *)(v9)) + ((uint64_t)v8 << 3)) = v5;
                }
            }
        }
        v10 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v4 + 1);
        if (v1 <= (uint8_t)v4) break;
        v4 = v10;
    }
    return;
}

void sub_140893700(void *a1, struct s_140893700_1 *a2, struct s_140893700_2 *a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v2, v5, v11, v15, v17, v19;
    uint64_t v3, v9, v16, v20;
    void *v4, *v8, *v10, *v21;
    struct s_144dd3550_0 *v6;
    struct s_140893b00_2 *v7;
    struct s_144dd3550_0 *v12;
    struct s_140894350_0 *v13;
    uint128_t v14;
    int16_t v18;
    uint32_t local_68;
    uint8_t local_64[12];

    v1 = a7;
    v2 = a5;
    if (v2 != 0) {
        *(uint64_u *)&local_64[4] = v2;
        v3 = 0;
        do {
            v4 = ((char *)(a4)) + (v3 << 3);
            v5 = *(uint32_u *)v4;
            v6 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v5)), &local_68);
            v7 = (struct s_140893b00_2 *)sub_144dd3550(v6, local_68, 44);
            if (v7 != NULL) {
                sub_145405540(a1, a2, v7, 0, *(uint32_u *)(((char *)(v4)) + 4), 0);
            }
            v3 = v3 + 1;
        } while (*(uint64_u *)&local_64[4] != v3);
    }
    if (v1 != 0) {
        v8 = (void *)a6;
        v9 = 0;
        do {
            v10 = ((char *)(v8)) + (v9 << 3);
            v11 = *(uint32_u *)v10;
            v12 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v11)), local_64);
            v13 = (struct s_140894350_0 *)sub_144dd3550(v12, *(uint32_u *)local_64, 161);
            if (v13 != NULL) {
                v14 = *(uint32_u *)(((char *)(v10)) + 4);
                sub_140893890(a1, a2, ((struct s_140893890_2 *)(sub_140894350(v13))), v14, 0);
            }
            v9 = v9 + 1;
        } while (v1 != v9);
    }
    if (a3 == NULL) {
        return;
    }
    v15 = a2->f0x4_32;
    if (v15 == 0) {
        return;
    }
    v16 = ((uint64_t)a1 & 0xffffffffffff0000) | 1;
    v17 = v15;
    for (;;) {
        v18 = v16 - 1;
        if ((uint8_t)sub_1450e9780(((struct s_1450e9780_0 *)((uint64_t)v18 * 360 + a2->f0x8_64))) == 0) goto continue_b14;
        v19 = a3->f0x4_32;
        if (v19 == a3->f0x0_32) {
            sub_1452febe0(a3, v19 + 64);
            v20 = a3->f0x4_32;
        } else {
            v20 = v19;
        }
        v21 = (void *)a3->f0x8_64;
        a3->f0x4_32 = v20 + 1;
        *(uint16_u *)(((char *)(v21)) + ((uint64_t)(uint32_t)v20 << 1)) = v18;
        v17 = a2->f0x4_32;
    continue_b14:
        if (v17 > (uint16_t)v16) {
            v16 = (uint32_t)v16 + 1;
        } else {
            break;
        }
    }
    return;
}

void sub_140893890(void *a1, struct s_140893890_1 *a2, struct s_140893890_2 *a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1, v8;
    struct s_140893890_32 *v2;
    uint32_t v3, v4, v6, v18, v21;
    void *v5, *v7;
    bool v9;
    uint64_t v10, v11, v12, v14, v15, v16, v19, v20, v22, v24, v25, v26;
    uint128_t v13, v17;
    struct s_140893b00_2 *v23;
    struct s_140893b00_2 *v27;
    uint64_t local_70;

    v1 = a5;
    local_70 = (uint64_t)a1;
    if (a3 == NULL) {
        return;
    }
    v2 = (struct s_140893890_32 *)a3->f0x0_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = a2->f0x4_32;
        if (__builtin_expect(!!(a3->f0x2c_32 == 0), 0)) {
            v4 = a3->f0x3c_32;
            if (v4 == 0) goto L_b15;
            v5 = ((char *)((void *)a3)) + 64;
            v6 = v4;
            v7 = ((char *)((void *)a3)) + 60;
            v8 = 0;
            goto L_b9;
        }
        v8 = 0;
    } else {
        v3 = a2->f0x4_32;
        v9 = v2->f0x10_8 != 0;
        v8 = v9;
        if (a3->f0x2c_32 == 0) goto L_b6;
        if (__builtin_expect(!!(v9), 0)) {
            v10 = 8;
            v11 = 0;
            for (;;) {
                v12 = a3->f0x30_64 + v10;
                v13 = insert128(a4, as_u32(as_f32((uint32_t)a4) + *(float_u *)v12), 0, 32);
                sub_140893890(a1, a2, ((struct s_140893890_2 *)(sub_140894350(((struct s_140893b00_2 *)(*(uint64_u *)(v12 - 8)))))), v13, v1);
                sub_145405380(a2, v3, a3, (uint8_t)v11, v1, 1);
                v3 = a2->f0x4_32;
                v11 = v11 + 1;
                v10 = v10 + 16;
                if (v11 >= a3->f0x2c_32) goto L_b6;
            }
        }
    }
    v14 = 8;
    v15 = 0;
    do {
        v16 = a3->f0x30_64 + v14;
        v17 = insert128(a4, as_u32(as_f32((uint32_t)a4) + *(float_u *)v16), 0, 32);
        sub_140893890(a1, a2, ((struct s_140893890_2 *)(sub_140894350(((struct s_140893b00_2 *)(*(uint64_u *)(v16 - 8)))))), v17, v1);
        v15 = v15 + 1;
        v14 = v14 + 16;
    } while (v15 < a3->f0x2c_32);
L_b6:
    v18 = a3->f0x3c_32;
    if (v18 != 0) {
        if (v8 != 0) {
            v19 = 8;
            v20 = 0;
            v21 = v18;
            do {
                v22 = a3->f0x40_64 + v19;
                v23 = ((struct s_140893b00_2 *)(*(ptr_u *)(v22 - 8)));
                if (v23 != NULL) {
                    sub_145405540(a1, a2, v23, 0, as_f32((uint32_t)a4) + *(float_u *)v22, v1);
                    sub_145405380(a2, v3, a3, (uint8_t)(a3->f0x2c_32 + (uint32_t)v20), v1, 1);
                    v21 = a3->f0x3c_32;
                    v3 = a2->f0x4_32;
                }
                v20 = v20 + 1;
                v19 = v19 + 16;
            } while (v20 < v21);
            goto L_b14;
        }
        v5 = ((char *)((void *)a3)) + 64;
        v6 = v18;
        v7 = ((char *)((void *)a3)) + 60;
        v3 = v3;
    L_b9:
        v24 = 8;
        v25 = 0;
        do {
            v26 = *(uint64_u *)v5 + v24;
            v27 = ((struct s_140893b00_2 *)(*(ptr_u *)(v26 - 8)));
            if (v27 != NULL) {
                sub_145405540(a1, a2, v27, 0, as_f32((uint32_t)a4) + *(float_u *)v26, v1);
                v6 = *(uint32_u *)v7;
            }
            v25 = v25 + 1;
            v24 = v24 + 16;
        } while (v25 < v6);
        v3 = v3;
    }
L_b14:
    if (v8 != 0) {
        return;
    }
L_b15:
    sub_145405380(a2, v3, a3, 255, v1, 0);
    return;
}

void sub_140893b00(struct s_140893b00_0 *a1, uint64_t a2, struct s_140893b00_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2;

    v1 = a5;
    a1->f0xe0_64 = a2;
    a1->f0xf0_64 = (uint64_t)a3;
    a1->f0xe8_64 = a4;
    a1->f0x148_32 = v1;
    v2 = a3->f0x4_32;
    if (__builtin_expect(!!((v2 & 0x3000) == 8192), 0)) {
        a3->f0x4_32 = ((uint32_t)(a3->f0x6c_8 != 0) << 12) | (v2 & 0xffffcfff);
    }
    return;
}

void sub_140893b60(struct s_140893b60_0 *a1, struct s_140893b60_1 *a2)
{
    uint8_t v1, v3, v6, v9, v12;
    uint64_t v2, v4, v5, v8, v11, v14;
    void *v7, *v10;
    uint32_t v13, v15, v16, v17;

    a2->f0x50_64 = 193;
    v1 = a1->f0xc1_8;
    v2 = v1 == 0 ? (uint64_t)a1 + 194 : (uint64_t)a1 + ((uint64_t)v1 << 3) + 196;
    v3 = *(uint8_t *)v2;
    v4 = (v2 + 4) & 0xfffffffffffffffc;
    v5 = v3 == 0 ? v2 + 1 : v4 + (uint64_t)v3 * 20;
    v6 = *(uint8_t *)v5;
    v7 = (void *)(v5 + 1);
    v8 = v6 == 0 ? (uint64_t)v7 : v5 + v6 + 1;
    v9 = *(uint8_t *)v8;
    v10 = (void *)(v8 + 1);
    v11 = v9 == 0 ? (uint64_t)v10 : v8 + v9 + 1;
    a2->f0x8_32 = v1;
    v12 = *(uint8_t *)v11;
    a2->f0x0_64 = (uint64_t)a1 + 196;
    v13 = *(uint8_t *)v2;
    a2->f0x10_64 = v4;
    v14 = (v11 + 4) & 0xfffffffffffffffc;
    a2->f0x18_32 = v13;
    v15 = *(uint8_t *)v5;
    a2->f0x20_64 = (uint64_t)v7;
    a2->f0x28_32 = v15;
    v16 = *(uint8_t *)v8;
    a2->f0x30_64 = (uint64_t)v10;
    a2->f0x38_32 = v16;
    a2->f0x40_64 = v14;
    v17 = *(uint8_t *)v11;
    a2->f0x48_32 = v17;
    a2->f0x58_64 = (v12 == 0 ? v11 + 1 : v14 + ((uint64_t)v12 << 2)) - (uint64_t)a1;
    return;
}

void sub_140893c40(struct s_140893c40_0 *a1, struct s_140893c40_1 *a2)
{
    uint32_t v1, v5;
    void *v2, *v3, *v4, *v6, *v7, *v8, *v9, *v10;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (a2->f0x0_32 <= 1) {
            if (a1->f0x0_32 < v1) {
                v2 = (void *)a1->f0x8_64;
                v3 = ((char *)((void *)a1)) + 16;
                if (v3 != v2 && v2 != NULL) {
                    sub_144d9c130(((uint64_t)(v2)));
                }
                a1->f0x8_64 = (uint64_t)v3;
                a1->f0x0_32 = 1;
                if (v1 < 2) {
                    v4 = v3;
                } else {
                    v4 = (void *)sub_144d9c140(8, (uint64_t)v1 << 4);
                    a1->f0x8_64 = (uint64_t)v4;
                    if (v4 == NULL) {
                        a1->f0x8_64 = (uint64_t)v3;
                        v4 = v3;
                    }
                }
                a1->f0x0_32 = v1;
                v5 = a2->f0x4_32;
            } else {
                v5 = v1;
                v4 = (void *)a1->f0x8_64;
            }
            v6 = (void *)a2->f0x8_64;
            if (v5 != 1) {
                memcpy(v4, v6, (uint64_t)v5 << 4);
            } else {
                *(uint128_u *)v4 = *(uint128_u *)v6;
            }
        }
    }
    v7 = ((char *)((void *)a1)) + 16;
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v8 = (void *)a1->f0x8_64;
    if (v7 != v8 && v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x8_64 = (uint64_t)v7;
    v9 = ((char *)((void *)a2)) + 16;
    v10 = (void *)a2->f0x8_64;
    if (v9 != v10) {
        a1->f0x8_64 = (uint64_t)v10;
        a2->f0x8_64 = (uint64_t)v9;
    }
    a2->f0x0_32 = 1;
    return;
}

struct s_140893d90_0 *sub_140893d90(struct s_140893d90_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    void *v1, *v9, *v12, *v13, *v16;
    struct s_140893d90_32 *v2;
    struct s_144dd33e0_1 *v3;
    uint32_t v4, v7, v10, v11, v14;
    uint64_t v5, v6, v8, v15;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = ((char *)((void *)a1)) + 16;
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_64 = 1;
    a1->f0x20_32 = 0xffffffff;
    a1->f0x24_8 = (a4 << 7) | (a3 & 0x7f);
    *(uint128_t *)local_58 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(0))), a2, ((struct s_140194450_2 *)(local_58))) == 0), 1)) {
        return a1;
    }
    v2 = ((struct s_14007bb30_1 *)(*(ptr_u *)local_58));
    v3 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_58[8]));
    v4 = (uint32_t)sub_144dd3460(v2, v3);
    if (v4 != 164) {
        if (v4 != 277) {
            return a1;
        }
        if ((uint8_t)sub_144dd33e0(v2, v3, 277, 0) == 0 || v2 == NULL) {
            return a1;
        }
        a1->f0x20_32 = a2;
        if (v2->f0x5_8 == 0) {
            return a1;
        }
        v5 = 0;
        do {
            v6 = (uint64_t)v2 + (v5 << 2) + 8;
            if ((uint32_t)sub_144e66270(*(uint32_u *)v6) == 0) goto continue_b22;
            v7 = a1->f0x4_32;
            if (__builtin_expect(!!(v7 != a1->f0x0_32), 0)) {
                v8 = v7;
                v9 = (void *)a1->f0x8_64;
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                if (v10 < 2) {
                    v11 = v7;
                    v9 = v1;
                } else {
                    v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 4);
                    v11 = a1->f0x4_32;
                }
                if (v11 != 0) {
                    memcpy(v9, ((void *)(a1->f0x8_64)), (uint64_t)v11 << 4);
                }
                v12 = (void *)a1->f0x8_64;
                if (((v12 == NULL) | (v1 == v12)) == 0) {
                    sub_144d9c130(((uint64_t)(v12)));
                }
                a1->f0x8_64 = (uint64_t)v9;
                a1->f0x0_32 = v10;
                v8 = a1->f0x4_32;
            }
            a1->f0x4_32 = v8 + 1;
            if (v9 != NULL) {
                v13 = ((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 4);
                sub_144dd3330(((void *)(*(uint32_u *)v6)), &local_5c);
                sub_140893f90(((struct s_14001b020_1 *)(v13)), local_5c);
            }
        continue_b22:
            v5 = v5 + 1;
        } while (v5 < v2->f0x5_8);
    } else {
        sub_145171d80(((struct s_140c6e9c0_1 *)(local_58)), &local_5c);
        v14 = a1->f0x4_32;
        if (v14 == a1->f0x0_32) {
            sub_1456b2ac0(a1, (v14 > 1 ? v14 >> 1 : 1) + v14);
            v15 = a1->f0x4_32;
        } else {
            v15 = v14;
        }
        v16 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v15 + 1;
        if (v16 != NULL) {
            sub_140893f90(((struct s_14001b020_1 *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 4))), local_5c);
        }
    }
    return a1;
}

struct s_140893f90_0 *sub_140893f90(struct s_140893f90_0 *a1, uint32_t a2)
{
    struct s_140893f90_32 *v1;

    a1->f0x8_32 = a2;
    v1 = (struct s_140893f90_32 *)sub_14513d100(a2);
    if (v1 != NULL) {
        a1->f0x0_64 = ((uint64_t)(sub_144f22cb0(v1->f0x8_32)));
    }
    return a1;
}

struct s_140893fc0_0 *sub_140893fc0(struct s_140893fc0_0 *a1, struct s_140893fc0_1 *a2)
{
    void *v1, *v3, *v4, *v9, *v10, *v11, *v13, *v16, *v18, *v20, *v22, *v24;
    uint32_t v2, v12, v17, v21;
    uint64_t v5, v6, v8, v14, v19, v23, v26, v27;
    struct s_140893fc0_36 *v7, *v15;
    v256_t v25;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((char *)((void *)a1)) + 16;
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_64 = 2;
    v2 = a2->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a2->f0x8_64;
        if (__builtin_expect(!!(v2 > 2), 0)) {
            v4 = (void *)sub_144d9c140(8, ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5));
            if (v4 == NULL) {
                v4 = v1;
            }
            a1->f0x8_64 = (uint64_t)v4;
            a1->f0x0_32 = v2;
            v1 = v4;
        }
        v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        v6 = -v5;
        v7 = ((struct s_1403c72a0_45 *)(((char *)(v1)) + 16));
        v8 = 16;
        for (;;) {
            v9 = ((char *)((void *)v7)) - 8;
            *(ptr_u *)v9 = v7;
            v10 = ((char *)((void *)v7)) - 16;
            *(uint64_u *)v10 = 1;
            v11 = ((char *)(v3)) + v8;
            v12 = *(uint32_u *)(((char *)(v11)) - 12);
            if (v12 == 0) goto continue_b18;
            v13 = *(ptr_u *)(((char *)(v11)) - 8);
            if (__builtin_expect(!!(v12 != 1), 1)) {
                local_48 = v6;
                v14 = (uint64_t)v12 << 4;
                local_50 = v14;
                v15 = (struct s_140893fc0_36 *)sub_144d9c140(8, v14);
                if (v15 == NULL) {
                    v15 = v7;
                }
                *(ptr_u *)v9 = v15;
                *(uint32_u *)v10 = v12;
                memcpy(v15, v13, v14);
            } else {
                *(uint128_u *)v7 = *(uint128_u *)v13;
            }
            *(uint32_u *)(((char *)((void *)v7)) - 12) = v12;
        continue_b18:
            v7->f0x14_8 = *(uint8_t *)(((char *)(v11)) + 20);
            v7->f0x10_32 = *(uint32_u *)(((char *)(v11)) + 16);
            if (v8 - v5 != -24) {
                v7 = ((struct s_1403c72a0_45 *)(((char *)((void *)v7)) + 40));
                v8 = v8 + 40;
            } else {
                break;
            }
        }
        a1->f0x4_32 = v2;
    }
    v16 = ((char *)((void *)a1)) + 112;
    a1->f0x68_64 = (uint64_t)v16;
    a1->f0x60_64 = 6;
    v17 = a2->f0x64_32;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        v18 = (void *)a2->f0x68_64;
        v19 = (uint64_t)v17 << 4;
        if (v17 > 6) {
            v20 = (void *)sub_144d9c140(8, v19);
            if (v20 == NULL) {
                v20 = v16;
            }
            a1->f0x68_64 = (uint64_t)v20;
            a1->f0x60_32 = v17;
            v16 = v20;
        }
        memcpy(v16, v18, v19);
        a1->f0x64_32 = v17;
    }
    *(uint128_u *)&a1->f0xd0_32 = 0;
    v21 = a2->f0xd4_32;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        v23 = (uint64_t)v21 << 3;
        v22 = (void *)a2->f0xd8_64;
        v24 = (void *)sub_144d9c140(8, v23);
        a1->f0xd8_64 = (uint64_t)v24;
        if (v24 == NULL) {
            __trap("bp");
        }
        a1->f0xd0_32 = v21;
        if (__builtin_expect(!!(v21 != 1), 0)) {
            memcpy(v24, v22, v23);
        } else {
            *(uint64_u *)v24 = *(uint64_u *)v22;
        }
        a1->f0xd4_32 = v21;
    }
    v25 = *(v256_u *)(((char *)((void *)a2)) + 224);
    *(v256_u *)(((char *)((void *)a1)) + 248) = *(v256_u *)(((char *)((void *)a2)) + 248);
    *(v256_u *)(((char *)((void *)a1)) + 224) = v25;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v27 = *(uint64_u *)v26;
    if (v27 == 0) {
        a1->f0x118_32 = 0;
    }
    a1->f0x118_32 = a2->f0x118_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v27 = *(uint64_u *)v26;
    }
    if (v27 == 0) {
        a1->f0x11c_32 = 0;
    }
    a1->f0x11c_32 = a2->f0x11c_32;
    a1->f0x120_64 = a2->f0x120_64;
    a1->f0x128_32 = a2->f0x128_32;
    a1->f0x12c_32 = a2->f0x12c_32;
    a1->f0x130_64 = a2->f0x130_64;
    a1->f0x138_64 = a2->f0x138_64;
    a1->f0x140_32 = a2->f0x140_32;
    *(v256_u *)(((char *)((void *)a1)) + 324) = *(v256_u *)(((char *)((void *)a2)) + 324);
    a1->f0x164_16 = a2->f0x164_16;
    return a1;
}

void *sub_140894350(struct s_140894350_0 *a1)
{
    struct s_140894650_0 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v28, v31, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56;
    void *v8, *v12, *v15, *v25, *v29, *v32;
    uint128_t v9, v13, v30;
    uint8_t v27;
    uint64_t v38;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = NULL;
    } else {
        v2 = *(uint32_u *)&g_149e71480;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = a1->f0x4_32;
            v4 = v2 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_149e71488;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = v7 >> 7;
            for (;;) {
                v11 = v10 & v4;
                v12 = ((char *)(v8)) + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v15)) + (v17 << 4)) != v3) goto continue_14089442f;
                        v18 = (v11 << 4) | v17;
                        if (v18 == -1) goto break_b11;
                        return *(ptr_u *)(((char *)(v8)) + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24);
                    continue_14089442f:
                        v19 = (v16 - 1) & v16;
                        v16 = v19;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
        }
    break_b11:
        v1 = (struct s_140894650_0 *)sub_144f97130(104);
        sub_140894650(v1);
        sub_1408960d0(((struct s_1408960d0_0 *)(v1)), ((struct s_14002dec0_2 *)(a1)));
        a1->f0xc_32 = 0;
        for (;;) {
            v20 = *(uint32_u *)&g_149e71480;
            if (__builtin_expect(!!(v20 != 0), 1)) {
                v21 = a1->f0x4_32;
                v22 = v20 - 1;
                v23 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
                v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
                v25 = *(ptr_u *)&g_149e71488;
                v26 = (v24 >> 16) ^ v24;
                v27 = (uint8_t)v26 & 0x7f;
                v28 = (v26 >> 7) & v22;
                for (;;) {
                    v29 = ((char *)(v25)) + (uint64_t)v28 * 272;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v31 != 0) {
                        v32 = ((char *)(v29)) + 16;
                        v33 = (uint16_t)v31;
                        for (;;) {
                            v34 = ctz32(v33);
                            if (*(uint32_u *)(((char *)(v32)) + (v34 << 4)) == v21) {
                                v35 = v20 << 4;
                                v36 = v34 | (v28 << 4);
                                if (v36 == v35) {
                                    v37 = v35;
                                    v38 = v37 >> 4;
                                    v39 = v37 & 0xf;
                                    *(ptr_u *)(((char *)(v25)) + v38 * 272 + (v39 << 4) + 24) = v1;
                                    return (void *)v1;
                                }
                                v40 = v36;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v40 >> 4) * 272 + (v40 & 0xf)))) {
                                        v37 = v40;
                                        v38 = v37 >> 4;
                                        v39 = v37 & 0xf;
                                        *(ptr_u *)(((char *)(v25)) + v38 * 272 + (v39 << 4) + 24) = v1;
                                        return (void *)v1;
                                    }
                                    v41 = v40 + 1;
                                    v40 = v41;
                                } while (v35 != v40);
                                v37 = v35;
                                v38 = v37 >> 4;
                                v39 = v37 & 0xf;
                                *(ptr_u *)(((char *)(v25)) + v38 * 272 + (v39 << 4) + 24) = v1;
                                return (void *)v1;
                            }
                            v42 = (v33 - 1) & v33;
                            if (v42 == 0) break;
                            v33 = v42;
                        }
                    }
                    v43 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                    if (v43 != 0) break;
                    v28 = (v28 + 1) & v22;
                }
                v44 = *(uint32_u *)&g_149e71484;
                if (v44 == v20 * 1392 / 100) {
                    v45 = v44;
                    goto continue_b31;
                }
                v46 = ctz32(v43);
                v47 = v20 << 4;
                v48 = (v28 << 4) | v46;
                *(uint8_t *)(((char *)(v29)) + v46) = v27;
                *(uint32_u *)&g_149e71484 = v44 + 1;
                if (__builtin_expect(!!(v48 == v47), 1)) {
                    v49 = v47;
                    v50 = v49 & 0xf;
                    v38 = v49 >> 4;
                    *(uint32_u *)(((char *)(v25)) + v38 * 272 + (v50 << 4) + 16) = a1->f0x4_32;
                    v39 = v50;
                    break;
                }
                v51 = v48;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v51 >> 4) * 272 + (v51 & 0xf)))) goto continue_1408945f3;
                    v52 = v51;
                    v53 = v52 & 0xf;
                    v38 = v52 >> 4;
                    *(uint32_u *)(((char *)(v25)) + v38 * 272 + (v53 << 4) + 16) = a1->f0x4_32;
                    v39 = v53;
                    *(ptr_u *)(((char *)(v25)) + v38 * 272 + (v39 << 4) + 24) = v1;
                    return (void *)v1;
                continue_1408945f3:
                    v54 = v51 + 1;
                    v51 = v54;
                } while (v47 != v51);
                v55 = v47;
                v56 = v55 & 0xf;
                v38 = v55 >> 4;
                *(uint32_u *)(((char *)(v25)) + v38 * 272 + (v56 << 4) + 16) = a1->f0x4_32;
                v39 = v56;
                break;
            }
            v45 = 0;
        continue_b31:
            sub_140897870(v45 << 1);
        }
        *(ptr_u *)(((char *)(v25)) + v38 * 272 + (v39 << 4) + 24) = v1;
    }
    return (void *)v1;
}

struct s_140894650_0 *sub_140894650(struct s_140894650_0 *a1)
{
    a1->f0x60_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

void sub_140894670(struct s_140894670_0 *a1, uint32_t a2)
{
    struct s_140894670_32 *v1, *v4, *v6, *v7, *v12;
    uint64_t v2, v5, v8;
    uint32_t v3;
    void *v9, *v10, *v11;

    if (__builtin_expect(!!(a2 < 3), 0)) {
        v1 = ((struct s_140324570_0 *)(((char *)((void *)a1)) + 16));
    } else {
        v2 = a2;
        v1 = (struct s_140894670_32 *)sub_144d9c140(8, (v2 << 3) + (v2 << 5));
    }
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (struct s_140894670_32 *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v6 = v1;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                v6->f0x8_64 = (uint64_t)v6 + 16;
                v6->f0x0_64 = 1;
                sub_140893c40(v6, v7);
                v6->f0x24_8 = v7->f0x24_8;
                v6->f0x20_32 = v7->f0x20_32;
            }
            v6 = ((struct s_140324570_0 *)(((char *)((void *)v6)) + 40));
            v7 = ((struct s_140324570_0 *)(((char *)((void *)v7)) + 40));
            v8 = v8 - 40;
        } while (v8 != 0);
        v9 = ((char *)((void *)v4)) + 16;
        do {
            *(uint32_u *)(((char *)(v9)) - 12) = 0;
            v10 = ((char *)(v9)) - 8;
            v11 = *(ptr_u *)v10;
            if (__builtin_expect(!!(((v11 == NULL) | (v9 == v11)) == 0), 0)) {
                sub_144d9c130(((uint64_t)(v11)));
            }
            *(uint32_u *)(((char *)(v9)) - 16) = 1;
            *(uint64_u *)v10 = 0;
            v9 = ((char *)(v9)) + 40;
            v5 = v5 - 40;
        } while (v5 != 0);
    }
    v12 = (struct s_140894670_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(((v12 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v12)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1408947a0(struct s_1408947a0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1408947a0_32 *v1;
    struct s_144dd3390_0 *v2;
    struct s_1408947a0_35 *v3;
    struct s_1408947a0_34 *v4, *v13;
    uint32_t v5, v7, v14;
    uint64_t v6, v9, v15;
    void *v8, *v11, *v16;
    struct s_144dd3390_0 *v10;
    struct s_1408947a0_33 *v12;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (struct s_1408947a0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((v1->f0x4_8 & 3) == 0) {
        return;
    }
    *(uint128_t *)local_78 = 0;
    v2 = (struct s_144dd3390_0 *)sub_144ddb100(6);
    if (__builtin_expect(!!((uint8_t)sub_144ffdf80(v2, v1->f0xc_32, ((struct s_1412df150_1 *)(local_78))) != 0), 0)) {
        if ((uint32_t)sub_144dd3460(((void *)(*(uint64_u *)local_78)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_78[8]))) == 11) {
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
            v3 = (struct s_1408947a0_35 *)sub_145a264b0(*(uint32_u *)(a1->f0x20_64 + 12));
            if (v3 != NULL) {
                v3->f0x2b_8 = 1;
                v4 = (struct s_1408947a0_34 *)a1->f0x8_64;
                v5 = v4->f0x44_32;
                if (v5 != v4->f0x40_32) {
                    v6 = v5;
                } else {
                    v7 = v5 >> 1;
                    ((void (*)(FD_ANYARGS))sub_140fdaec0)(((char *)((void *)v4)) + 64, (v5 > 1 ? v7 : 1) + v5, (uint8_t)v7);
                    v6 = v4->f0x44_32;
                }
                v8 = (void *)v4->f0x48_64;
                v4->f0x44_32 = v6 + 1;
                *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v6 << 3)) = v3;
            }
            sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
        }
    }
    if (a3 == 0) {
        return;
    }
    v9 = 0;
    do {
        *(uint128_t *)local_88 = 0;
        v10 = (struct s_144dd3390_0 *)sub_144ddb100(6);
        v11 = ((char *)(a2)) + (v9 << 2);
        if ((uint8_t)sub_144ffdf80(v10, *(uint32_u *)v11, ((struct s_1412df150_1 *)(local_88))) == 0) goto continue_b9;
        if ((uint32_t)sub_144dd3460(((void *)(*(uint64_u *)local_88)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_88[8]))) != 11) goto continue_b9;
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
        v12 = (struct s_1408947a0_33 *)sub_145a264b0(*(uint32_u *)v11);
        if (v12 != NULL) {
            v12->f0x2b_8 = 1;
            v13 = (struct s_1408947a0_34 *)a1->f0x8_64;
            v14 = v13->f0x44_32;
            if (v14 != v13->f0x40_32) {
                v15 = v14;
            } else {
                sub_140fdaec0(((struct s_14065f9a0_0 *)(((char *)((void *)v13)) + 64)), (v14 < 2 ? 1 : v14 >> 1) + v14);
                v15 = v13->f0x44_32;
            }
            v16 = (void *)v13->f0x48_64;
            v13->f0x44_32 = v15 + 1;
            *(ptr_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 3)) = v12;
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    continue_b9:
        v9 = v9 + 1;
    } while (a3 != v9);
    return;
}

int32_t sub_140894960(struct s_140894960_0 *a1)
{
    struct s_140894960_32 *v1;
    uint8_t v2, v4;
    struct s_140894960_33 *v3;
    struct s_140894960_34 *v5;
    uint32_t v6;
    struct s_140894960_35 *v7;

    v1 = (struct s_140894960_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x14_8;
        if (v2 != 0) {
            return (uint32_t)v2;
        }
    }
    v3 = (struct s_140894960_33 *)a1->f0x20_64;
    if (v3 != NULL) {
        v4 = v3->f0x44_8;
        if (v4 != 0) {
            return (uint32_t)v4;
        }
    }
    v5 = (struct s_140894960_34 *)sub_14513d310(a1, 0x51bb4460);
    if (v5 != NULL) {
        v6 = !(v5->f0x8_f32 > 0.0f);
    } else {
        v7 = (struct s_140894960_35 *)sub_14513d310(a1, 0x6a1ceb62);
        if (v7 == NULL) {
            return 0;
        }
        v6 = v7->f0x8_f32 > 0.0f;
    }
    return v6 + 1;
}

void sub_1408949f0(struct s_1408949f0_0 *a1, struct s_140894f80_1 *a2)
{
    struct s_1408950a0_0 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65;
    void *v7;
    struct s_1408950a0_0 *v66;
    struct s_140894f80_0 *v67;
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = (struct s_1408950a0_0 *)a1->f0xe0_64;
    v2 = ((uint64_t)(sub_144e65df0(v1, a1->f0x120_32)));
    if (v2 != 0) {
        local_e8 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_e8, local_d8);
        v3 = *(uint32_u *)&local_d8[4];
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v6 = *(uint128_t *)local_d8;
        v5 = *(uint32_u *)local_d8;
        v7 = ((char *)((void *)a2)) + 84;
        v8 = v_shuffle32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4, 0, 4, 1, 5);
        v9 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v8));
        v10 = v_fmuladd32x4(v9, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v8);
        v11 = v_fmul32x4(v10, v10);
        v12 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v9) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v12, v10), v_fmuladd32x4(v_fneg32x4(v10), v12, u128(0x8000000080000000, 0x8000000080000000)));
        v14 = (uint128_t)as_u32(f32_fma(0.5f, as_f32((uint32_t)v4), as_f32((uint32_t)v13) * 0.35f));
        v15 = (uint128_t)as_u32(as_f32((uint32_t)v6) * 0.5f);
        v16 = v_fmul32x4(v13, u128(0x3eb333333eb33333, 0x3eb333333eb33333));
        v17 = v_fround_rdn32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 1, 1, 3, 3), v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_shuffle32x4(v14, v14, 0, 0, 0, 0), 0, 4, 1, 5));
        v18 = (uint32_t)v17;
        v19 = v_fmuladd32x4(u128(0x439d8000439d8000, 0x439d8000439d8000), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v18, v18, 0, 0, 0, 0));
        v20 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v19));
        v21 = v_fmuladd32x4(v20, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v19);
        v22 = v_fmul32x4(v21, v21);
        v23 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v24 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v20) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v23, v21), v_fmuladd32x4(v_fneg32x4(v21), v23, u128(0x8000000080000000, 0x8000000080000000))), u128(0x42c2000042c20000, 0x42c2000042c20000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        sub_1452179d0(0xb1209200, as_f32((uint32_t)v24) - as_f32((uint32_t)v_fround_rdn32x4(v24)), v7);
        v25 = v_fmul32x4(v6, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        v26 = (uint128_t)as_u32(as_f32((uint32_t)v6) * 0.1f);
        v27 = v_shuffle32x4(v25, v25, 1, 1, 3, 3);
        v28 = v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v27, 0, 4, 1, 5);
        v29 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v28));
        v30 = v_fmuladd32x4(v29, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v28);
        v31 = v_fmul32x4(v30, v30);
        v32 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v29) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v32, v30), v_fmuladd32x4(v_fneg32x4(v30), v32, u128(0x8000000080000000, 0x8000000080000000)));
        v34 = v_fmul32x4(v33, u128(0x3eb333333eb33333, 0x3eb333333eb33333));
        v35 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v27), 0.5f, as_f32((uint32_t)v33) * 0.35f));
        v36 = (uint128_t)as_u32(as_f32((uint32_t)v6) * 0.05f);
        v37 = v_fround_rdn32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 1, 1, 3, 3), v_shuffle32x4(v36, v36, 0, 0, 0, 0)), v_shuffle32x4(v35, v35, 0, 0, 0, 0), 0, 4, 1, 5));
        v38 = (uint32_t)v37;
        v39 = v_fmuladd32x4(u128(0x439d8000439d8000, 0x439d8000439d8000), v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_shuffle32x4(v38, v38, 0, 0, 0, 0));
        v40 = v_fround_rne32x4(v_fmul32x4(v39, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v41 = v_fmuladd32x4(v40, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v39);
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v44 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v40) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v43, v41), v_fmuladd32x4(v_fneg32x4(v41), v43, u128(0x8000000080000000, 0x8000000080000000))), u128(0x42c2000042c20000, 0x42c2000042c20000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        sub_1452179d0(0xd35edfc1, as_f32((uint32_t)v44) - as_f32((uint32_t)v_fround_rdn32x4(v44)), v7);
        v45 = *(uint128_t *)local_d8;
        v46 = v_fmul32x4(v45, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v47 = v_shuffle32x4(v46, v46, 1, 1, 3, 3);
        v48 = (uint128_t)as_u32(as_f32((uint32_t)v45) * 0.01f);
        v49 = v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v47, 0, 4, 1, 5);
        v50 = v_fround_rne32x4(v_fmul32x4(v49, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v51 = (uint128_t)as_u32(as_f32((uint32_t)v45) * 0.005f);
        v52 = v_fmuladd32x4(v50, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v49);
        v53 = v_fmul32x4(v52, v52);
        v54 = v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v55 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v50) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v54, v52), v_fmuladd32x4(v_fneg32x4(v52), v54, u128(0x8000000080000000, 0x8000000080000000)));
        v56 = v_fmul32x4(v55, u128(0x3eb333333eb33333, 0x3eb333333eb33333));
        v57 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v47), 0.5f, as_f32((uint32_t)v55) * 0.35f));
        v58 = v_fround_rdn32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v56, v56, 1, 1, 3, 3), v_shuffle32x4(v51, v51, 0, 0, 0, 0)), v_shuffle32x4(v57, v57, 0, 0, 0, 0), 0, 4, 1, 5));
        v59 = (uint32_t)v58;
        v60 = v_fmuladd32x4(u128(0x439d8000439d8000, 0x439d8000439d8000), v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_shuffle32x4(v59, v59, 0, 0, 0, 0));
        v61 = v_fround_rne32x4(v_fmul32x4(v60, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v62 = v_fmuladd32x4(v61, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v60);
        v63 = v_fmul32x4(v62, v62);
        v64 = v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v65 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v61) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v64, v62), v_fmuladd32x4(v_fneg32x4(v62), v64, u128(0x8000000080000000, 0x8000000080000000))), u128(0x42c2000042c20000, 0x42c2000042c20000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        sub_1452179d0(0x7e1ebc70, as_f32((uint32_t)v65) - as_f32((uint32_t)v_fround_rdn32x4(v65)), v7);
        v1 = (struct s_1408950a0_0 *)a1->f0xe0_64;
    }
    if (v1 != NULL) {
        sub_1408950a0(v1, a2);
    }
    v66 = (struct s_1408950a0_0 *)a1->f0x108_64;
    if (v66 != NULL) {
        sub_1408950a0(v66, a2);
    }
    v67 = (struct s_140894f80_0 *)a1->f0x100_64;
    if (v67 == NULL) {
        return;
    }
    sub_140894f80(v67, a2); return;
}

void sub_140894f80(struct s_140894f80_0 *a1, struct s_140894f80_1 *a2)
{
    uint32_t v1, v10, v20;
    void *v2, *v3, *v6, *v7, *v12, *v15, *v16;
    uint64_t v4, v5, v13, v14;
    float v8, v17;
    int32_t v9, v19;
    struct s_140894f80_32 *v11;
    bool v18;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = ((char *)((void *)a2)) + 84;
        v4 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v5 = 0;
        for (;;) {
            v6 = ((char *)(v2)) + v5;
            v7 = ((char *)(v6)) + 4;
            sub_1452179d0(*(uint32_u *)v6, *(uint32_u *)v7, v3);
            v8 = *(float_u *)v7;
            if (__builtin_expect(!!(v8 == 1.0f), 0)) {
                v9 = a2->f0x50_32;
                if (v9 != 20) {
                    v10 = *(uint32_u *)v6;
                    a2->f0x50_32 = v9 + 1;
                    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v9 << 2)) = v10;
                }
            }
            v5 = v5 + 12;
            if (v4 == v5) break;
        }
    }
    v11 = (struct s_140894f80_32 *)a1->f0x10_64;
    if (v11 == NULL) {
        return;
    }
    if (v11->f0x40_8 == 0) {
        return;
    }
    v12 = ((char *)((void *)a2)) + 84;
    v13 = 76;
    v14 = 0;
    for (;;) {
        v15 = ((char *)((void *)v11)) + v13;
        sub_1452179d0(*(uint32_u *)(((char *)(v15)) - 8), *(uint32_u *)v15, v12);
        v11 = (struct s_140894f80_32 *)a1->f0x10_64;
        v16 = ((char *)((void *)v11)) + v13;
        v17 = *(float_u *)v16;
        v18 = f32_unordered(v17, 1.0f);
        if (!f32_lessgreater(v17, 1.0f) && !v18) {
            v19 = a2->f0x50_32;
            if (v19 != 20) {
                v20 = *(uint32_u *)(((char *)(v16)) - 8);
                a2->f0x50_32 = v19 + 1;
                *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v19 << 2)) = v20;
            }
        }
        v14 = v14 + 1;
        v13 = v13 + 12;
        if (v14 >= v11->f0x40_8) break;
    }
    return;
}

void sub_1408950a0(struct s_1408950a0_0 *a1, struct s_1408950a0_1 *a2)
{
    struct s_144ed6550_0 *v1;
    uint32_t v2, v7, v10, v15, v27;
    void *v3, *v4, *v5, *v11, *v12, *v13, *v18, *v19, *v22, *v23;
    float v6, v14, v24;
    bool v8, v16, v25;
    int32_t v9, v17, v26;
    uint64_t v20, v21, v30, v31;
    int16_t v28;
    struct s_1408950a0_32 *v29;
    uint64_t local_1c8;
    uint8_t local_1c0[108];
    uint8_t local_140[232];

    *(uint32_u *)&local_140[128] = 0;
    *(uint64_u *)&local_140[136] = 0;
    *(uint32_u *)&local_140[144] = 0;
    *(uint64_u *)&local_140[152] = 0;
    *(uint32_u *)&local_140[160] = 0;
    *(uint64_u *)&local_140[168] = 0;
    *(uint32_u *)&local_140[176] = 0;
    *(uint64_u *)&local_140[184] = 0;
    *(uint32_u *)&local_140[192] = 0;
    *(uint64_u *)&local_140[200] = 0;
    *(uint32_u *)&local_140[208] = 0;
    *(uint128_u *)&local_140[216] = 0;
    sub_144ed66c0(((struct s_1408928b0_32 *)(a1->f0x10_64)), ((struct s_144ed66c0_1 *)(local_140)));
    *(uint64_u *)&local_1c0[96] = 0;
    *(uint32_u *)&local_1c0[104] = 0;
    v1 = (struct s_144ed6550_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_144ed6550(v1, ((struct s_144ed6550_1 *)(local_1c0)));
    }
    v2 = *(uint32_u *)&local_140[192];
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(ptr_u *)&local_140[184];
        v4 = ((char *)((void *)a2)) + 84;
        v5 = ((char *)(v3)) + (uint64_t)v2 * 20;
        for (;;) {
            v6 = *(float_u *)(((char *)(v3)) + 8);
            v7 = *(uint32_u *)v3;
            sub_1452179d0(v7, v6, v4);
            v8 = f32_unordered(v6, 1.0f);
            if (!f32_lessgreater(v6, 1.0f) && !v8) {
                v9 = a2->f0x50_32;
                if (v9 != 20) {
                    a2->f0x50_32 = v9 + 1;
                    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v9 << 2)) = v7;
                }
            }
            v3 = ((char *)(v3)) + 20;
            if (v3 == v5) break;
        }
    }
    v10 = *(uint32_u *)&local_1c0[104];
    if (v10 != 0) {
        v11 = *(ptr_u *)&local_1c0[96];
        v12 = ((char *)((void *)a2)) + 84;
        v13 = ((char *)(v11)) + (uint64_t)v10 * 20;
        do {
            v14 = *(float_u *)(((char *)(v11)) + 8);
            v15 = *(uint32_u *)v11;
            sub_1452179d0(v15, v14, v12);
            v16 = f32_unordered(v14, 1.0f);
            if (f32_lessgreater(v14, 1.0f) || v16) goto continue_1408951b9;
            v17 = a2->f0x50_32;
            if (v17 != 20) {
                a2->f0x50_32 = v17 + 1;
                *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v17 << 2)) = v15;
            }
        continue_1408951b9:
            v11 = ((char *)(v11)) + 20;
        } while (v11 != v13);
    }
    if (a1->f0xa4_32 != 0) {
        v18 = ((char *)((void *)a2)) + 84;
        v19 = (void *)a1->f0xa8_64;
        v20 = 8;
        v21 = 0;
        do {
            v22 = ((char *)(v19)) + v20;
            sub_1452179d0(*(uint32_u *)(((char *)(v22)) - 8), *(uint32_u *)v22, v18);
            v19 = (void *)a1->f0xa8_64;
            v23 = ((char *)(v19)) + v20;
            v24 = *(float_u *)v23;
            v25 = f32_unordered(v24, 1.0f);
            if (f32_lessgreater(v24, 1.0f) || v25) goto continue_b16;
            v26 = a2->f0x50_32;
            if (v26 != 20) {
                v27 = *(uint32_u *)(((char *)(v23)) - 8);
                a2->f0x50_32 = v26 + 1;
                *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v26 << 2)) = v27;
            }
        continue_b16:
            v21 = v21 + 1;
            v20 = v20 + 20;
        } while (v21 < a1->f0xa4_32);
    }
    v28 = a1->f0xe4_16;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v28, a1->f0xe6_16) != 0) {
        v29 = (struct s_1408950a0_32 *)sub_144ee58e0((uint32_t)v28);
        if (v29 != NULL) {
            sub_144e523e0(&local_1c8, 1);
            sub_144ea3f00(&local_1c8, ((void *)(v29->f0x110_64)));
            v30 = local_1c8;
            v31 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
            local_1c8 = v31;
            sub_1452179d0(0xa7bdf093, (float)(int32_t)((uint32_t)v31 & 0x7fffff) * 1.1920929e-7f, ((char *)((void *)a2)) + 84);
        }
    }
    return;
}

void sub_140895340(uint32_t a1)
{
    uint32_t v1, v2, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v19, v21;
    bool v3, v18, v23, v27;
    struct s_1414ea9b0_0 *v4;
    struct s_140895340_32 *v6;
    uint64_t v16;
    int64_t v20, v22, v24, v25, v26;
    uint64_t local_38;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_149e74bb8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e74bb8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_149e74948));
            if (v4 != NULL && *(uint32_u *)&g_149e74940 == a1) {
                v5 = *(uint32_u *)&g_149e7493c;
                *(uint32_u *)&g_149e7493c = v5 - 1;
                if (v5 == 1) {
                    v6 = (struct s_140895340_32 *)&g_149e74938;
                    goto L_b59;
                }
            }
            v4 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_149e74960));
            if (v4 != NULL && *(uint32_u *)&g_149e74958 == a1) {
                v7 = *(uint32_u *)&g_149e74954;
                *(uint32_u *)&g_149e74954 = v7 - 1;
                if (v7 == 1) {
                    v6 = (struct s_140895340_32 *)&g_149e74950;
                    goto L_b59;
                }
            }
            v4 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_149e74978));
            if (v4 != NULL && *(uint32_u *)&g_149e74970 == a1) {
                v8 = *(uint32_u *)&g_149e7496c;
                *(uint32_u *)&g_149e7496c = v8 - 1;
                if (v8 == 1) {
                    v6 = (struct s_140895340_32 *)&g_149e74968;
                    goto L_b59;
                }
            }
            v4 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_149e74990));
            if (v4 != NULL && *(uint32_u *)&g_149e74988 == a1) {
                v9 = *(uint32_u *)&g_149e74984;
                *(uint32_u *)&g_149e74984 = v9 - 1;
                if (v9 == 1) {
                    v6 = (struct s_140895340_32 *)&g_149e74980;
                    goto L_b59;
                }
            }
            v4 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_149e749a8));
            if (v4 != NULL && *(uint32_u *)&g_149e749a0 == a1) {
                v10 = *(uint32_u *)&g_149e7499c;
                *(uint32_u *)&g_149e7499c = v10 - 1;
                if (v10 == 1) {
                    v6 = (struct s_140895340_32 *)&g_149e74998;
                    goto L_b59;
                }
            }
            v4 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_149e749c0));
            if (v4 != NULL && *(uint32_u *)&g_149e749b8 == a1) {
                v11 = *(uint32_u *)&g_149e749b4;
                *(uint32_u *)&g_149e749b4 = v11 - 1;
                if (v11 == 1) {
                    v6 = (struct s_140895340_32 *)&g_149e749b0;
                    goto L_b59;
                }
            }
            v4 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_149e749d8));
            if (v4 != NULL && *(uint32_u *)&g_149e749d0 == a1) {
                v12 = *(uint32_u *)&g_149e749cc;
                *(uint32_u *)&g_149e749cc = v12 - 1;
                if (v12 == 1) {
                    v6 = (struct s_140895340_32 *)&g_149e749c8;
                    goto L_b59;
                }
            }
            v4 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_149e749f0));
            if (v4 != NULL && *(uint32_u *)&g_149e749e8 == a1) {
                v13 = *(uint32_u *)&g_149e749e4;
                *(uint32_u *)&g_149e749e4 = v13 - 1;
                if (v13 == 1) {
                    v6 = (struct s_140895340_32 *)&g_149e749e0;
                    goto L_b59;
                }
            }
            v4 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_149e74a08));
            if (v4 != NULL && *(uint32_u *)&g_149e74a00 == a1) {
                v14 = *(uint32_u *)&g_149e749fc;
                *(uint32_u *)&g_149e749fc = v14 - 1;
                if (v14 == 1) {
                    v6 = (struct s_140895340_32 *)&g_149e749f8;
                    goto L_b59;
                }
            }
            v4 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_149e74a20));
            if (v4 == NULL || *(uint32_u *)&g_149e74a18 != a1) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149e74bb8))); return;
            }
            v15 = *(uint32_u *)&g_149e74a14;
            *(uint32_u *)&g_149e74a14 = v15 - 1;
            if (v15 != 1) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149e74bb8))); return;
            }
            v6 = (struct s_140895340_32 *)&g_149e74a10;
        L_b59:
            sub_1414ea9b0(v4, 0);
            v6->f0x10_64 = 0;
            v6->f0x8_32 = 0;
            v6->f0x0_32 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e74bb8))); return;
        }
        v16 = v1;
        v17 = atomic_cas32((uint64_t)&g_149e74bb8, v1, v1 + 0x10000);
        v18 = v1 == v17;
        if (v1 != v17) {
            v1 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)*(uint64_u *)&g_149e74bc8 >> 7) & 0xffffff;
        if (v19 != 0) {
            v20 = *(uint64_u *)&g_149e74bc8;
            v21 = v19;
            for (;;) {
                if (__builtin_expect(!!(v20 < 4294967296), 0)) {
                    pause();
                    v20 = *(uint64_u *)&g_149e74bc8;
                } else {
                    v22 = atomic_cas64((uint64_t)&g_149e74bc8, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                    v23 = v20 == v22;
                    v24 = v23 ? v20 : v22;
                    if (v20 == v24) goto L_b18;
                    v20 = v24;
                }
                if (v21 == 1) break;
                v21 = v21 - 1;
            }
        }
        v25 = *(uint64_u *)&g_149e74bc8;
        do {
            local_38 = v25;
            for (; v25 <= 4294967295; v25 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e74bc8, 1, &local_38) != 0) goto L_b18;
            }
            v26 = atomic_cas64((uint64_t)&g_149e74bc8, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
            v27 = v25 == v26;
            v25 = v27 ? v25 : v26;
        } while (local_38 != (uint64_t)v25);
    L_b18:
        v1 = v16;
    }
}

void sub_140895620(struct s_140895620_0 *a1)
{
    struct s_140895620_32 *v1, *v2;
    uint32_t v3, v7, v10, v12, v13, v17, v19, v21;
    struct s_140895620_33 *v4;
    uint64_t v5, v6, v9, v15, v16;
    void *v8;
    struct s_140895620_34 *v11;
    bool v14, v18, v23, v27;
    int64_t v20, v22, v24, v25, v26;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[44];
    uint32_t local_54;
    uint32_t local_4c;
    uint8_t local_44[12];

    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = (struct s_140895620_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_144dd3330(((void *)(v1->f0x30_32)), local_88);
    if (*(uint32_u *)local_88 + 2 <= 2) {
        return;
    }
    v2 = (struct s_140895620_32 *)a1->f0x20_64;
    if (!(v2 == NULL)) {
        sub_144dd3330(((void *)(v2->f0x30_32)), &local_94);
        v3 = local_94;
    } else {
        local_94 = 0xffffffff;
        v3 = 0xffffffff;
    }
    v4 = (struct s_140895620_33 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v3, 48);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x48_64;
    sub_145213fe0(v5, v5 >> 32, ((struct s_140196350_32 *)(&local_90)));
    v6 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_90)), ((struct s_140196350_32 *)(local_88)));
    if (*(uint32_u *)local_88 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_88 = v6 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_88)), ((struct s_140196350_32 *)(&local_4c)));
    v7 = local_4c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_90)), ((struct s_140196350_32 *)(&local_54)));
    if (v7 == local_54) {
        return;
    }
    v8 = (void *)(a1->f0x8_64 + 144);
    v9 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(v8)), ((struct s_140196350_32 *)(local_88)));
    if (*(uint32_u *)local_88 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_88 = v9 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_88)), ((struct s_140196350_32 *)(&local_4c)));
        v10 = local_4c;
        sub_145213ee0(((struct s_140196350_32 *)(v8)), ((struct s_140196350_32 *)(&local_54)));
        if (v10 != local_54) {
            return;
        }
    }
    v11 = (struct s_140895620_34 *)a1->f0x8_64;
    if ((uint8_t)sub_1450bb240(v11->f0x60_64, v11->f0x74_32) != 0) {
        return;
    }
    if (a1->f0x64_32 != 1) {
        return;
    }
    v12 = *(uint32_u *)&g_149f13f08;
    for (;;) {
        if ((v12 & 0x10000ff) == 0) {
            v13 = atomic_cas32((uint64_t)&g_149f13f08, v12, v12 | 0x1000000);
            v14 = v12 == v13;
            if (v12 != v13) {
                v12 = v14 ? (uint64_t)v12 : (uint64_t)v13;
                continue;
            }
            *(uint64_u *)&local_88[8] = 0xfffffffffffcffff;
            *(uint32_u *)&local_88[16] = 0xffffffff;
            *(uint64_u *)&local_88[32] = 0xffffffffffffffff;
            *(uint32_u *)&local_88[40] = 0xffffffff;
            sub_144ecf6c0(((struct s_140799f90_1 *)(local_88)));
            *(uint64_u *)local_44 = 0xffffffffffffffff;
            *(uint32_u *)&local_44[8] = 0xffffffff;
            v15 = local_90;
            if ((uint8_t)sub_1413af430(((struct class_146681a60 *)(&g_14aabc4b0)), v15, 7, ((struct s_140799f90_1 *)(local_88)), 0xfffcffff, 4, ((uint64_t)(local_44))) != 0) {
                *(uint64_u *)(a1->f0x8_64 + 144) = v15;
                sub_144ecf790(((struct s_140799f90_1 *)(a1->f0x8_64 + 96)), ((struct s_140799f90_1 *)(local_88)));
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_149f13f08)));
            return;
        }
        v16 = v12;
        v17 = atomic_cas32((uint64_t)&g_149f13f08, v12, v12 + 0x10000);
        v18 = v12 == v17;
        if (v12 != v17) {
            v12 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)*(uint64_u *)&g_149f13f18 >> 7) & 0xffffff;
        if (v19 != 0) {
            v20 = *(uint64_u *)&g_149f13f18;
            v21 = v19;
            for (;;) {
                if (__builtin_expect(!!(v20 < 4294967296), 0)) {
                    pause();
                    v20 = *(uint64_u *)&g_149f13f18;
                } else {
                    v22 = atomic_cas64((uint64_t)&g_149f13f18, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                    v23 = v20 == v22;
                    v24 = v23 ? v20 : v22;
                    if (v20 == v24) goto L_b31;
                    v20 = v24;
                }
                if (v21 == 1) break;
                v21 = v21 - 1;
            }
        }
        v25 = *(uint64_u *)&g_149f13f18;
        do {
            *(uint64_u *)local_88 = v25;
            for (; v25 <= 4294967295; v25 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180(&g_149f13f18, 1, local_88) != 0) goto L_b31;
            }
            v26 = atomic_cas64((uint64_t)&g_149f13f18, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
            v27 = v25 == v26;
            v25 = v27 ? v25 : v26;
        } while (*(uint64_u *)local_88 != (uint64_t)v25);
    L_b31:
        v12 = v16;
    }
}

uint64_t sub_140895940(struct s_140895940_0 *a1)
{
    struct s_140895940_32 *v1;
    uint64_t v2;
    struct s_140895940_33 *v3;
    struct s_140895940_34 *v4;
    struct s_140895940_35 *v5;

    if ((uint8_t)sub_144d9d7a0(a1->f0xe4_16, a1->f0xe6_16) != 0) {
        v1 = (struct s_140895940_32 *)a1->f0x18_64;
        if (v1 != NULL) {
            if (__builtin_expect(!!((uint32_t)sub_144e66270(v1->f0x4_32) != 0), 0)) {
                v2 = sub_140896770(a1, *(uint32_u *)(a1->f0x18_64 + 4));
                if (v2 != 0) {
                    return v2;
                }
            }
        }
    }
    v3 = (struct s_140895940_33 *)a1->f0x10_64;
    if (v3 != NULL) {
        if (__builtin_expect(!!((uint32_t)sub_144e66270(v3->f0x10_32) != 0), 0)) {
            v2 = sub_140896770(a1, *(uint32_u *)(a1->f0x10_64 + 16));
            if (v2 != 0) {
                return v2;
            }
        }
    }
    v4 = (struct s_140895940_34 *)a1->f0x20_64;
    if (v4 != NULL) {
        if ((uint32_t)sub_144e66270(v4->f0x40_32) != 0) {
            v2 = sub_140896770(a1, *(uint32_u *)(a1->f0x20_64 + 64));
            if (v2 != 0) {
                return v2;
            }
        }
    }
    if ((uint8_t)sub_144d9d7a0(a1->f0xe4_16, a1->f0xe6_16) == 0) {
        return 0;
    }
    v5 = (struct s_140895940_35 *)sub_14502c810(a1);
    if (v5 != NULL) {
        if (__builtin_expect(!!((uint32_t)sub_144e66270(v5->f0x1c_32) != 0), 0)) {
            v2 = sub_140896770(a1, v5->f0x1c_32);
            if (__builtin_expect(!!(v2 != 0), 0)) {
                return v2;
            }
        }
    }
    return 0;
}

float sub_140895a40(struct s_140895a40_0 *a1)
{
    uint128_t xmm0;
    struct s_140895a40_32 *v1;
    uint32_t v2, v5, v7, v9;
    int32_t v3;
    struct s_140895a40_33 *v4;
    struct s_140895a40_34 *v6;
    struct s_140895a40_35 *v8;
    void *v10;
    uint64_t v11;

    v1 = (struct s_140895a40_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if (__builtin_expect(!!(v2 != -1), 0)) {
            v3 = v2;
            return (float)v3 * 0.01f;
        }
    }
    v4 = (struct s_140895a40_33 *)a1->f0x10_64;
    if (v4 != NULL) {
        v5 = v4->f0x1c_32;
        if (v5 != -1) {
            v3 = v5;
            return (float)v3 * 0.01f;
        }
    }
    v6 = (struct s_140895a40_34 *)a1->f0x20_64;
    if (v6 != NULL) {
        v7 = v6->f0x4c_32;
        if (v7 != -1) {
            v3 = v7;
            return (float)v3 * 0.01f;
        }
    }
    v8 = (struct s_140895a40_35 *)((void * (*)(FD_ANYARGS))sub_14502c810)(a1,   &xmm0);
    if (v8 != NULL) {
        v9 = v8->f0x24_32;
        if (v9 != -1) {
            v3 = v9;
            return (float)v3 * 0.01f;
        }
    }
    if ((uint8_t)sub_140895b60(a1, 0x7b41d4a4) != 0) {
        v10 = (void *)&g_149e74b40;
        v11 = *(uint8_t *)&g_149e74b4c;
    } else if ((uint8_t)sub_140895b60(a1, 0xf95e1931) != 0) {
        v10 = (void *)&g_149e74b50;
        v11 = *(uint8_t *)&g_149e74b5c;
    } else if ((uint8_t)sub_140895b60(a1, 0x612a82e4) != 0) {
        v10 = (void *)&g_149e74b60;
        v11 = *(uint8_t *)&g_149e74b6c;
    } else if ((uint8_t)sub_140895b60(a1, 0x272911ea) != 0) {
        v10 = (void *)&g_149e74b70;
        v11 = *(uint8_t *)&g_149e74b7c;
    } else {
        if ((uint8_t)sub_140895b60(a1, 0x715f2e5f) == 0) {
            return -1.0f;
        }
        v10 = (void *)&g_149e74b80;
        v11 = *(uint8_t *)&g_149e74b8c;
    }
    return *(float_u *)(((char *)(v10)) + (v11 << 2));
}

int8_t sub_140895b60(struct s_140895b60_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v9;
    void *v2, *v10;
    uint64_t v3, v4, v7, v8, v11, v12;
    struct s_144ed6550_0 *v5;
    uint8_t v13;
    bool v14;
    uint8_t local_180[108];
    uint8_t local_100[232];

    *(uint32_u *)&local_100[128] = 0;
    *(uint64_u *)&local_100[136] = 0;
    *(uint32_u *)&local_100[144] = 0;
    *(uint64_u *)&local_100[152] = 0;
    *(uint32_u *)&local_100[160] = 0;
    *(uint64_u *)&local_100[168] = 0;
    *(uint32_u *)&local_100[176] = 0;
    *(uint64_u *)&local_100[184] = 0;
    *(uint32_u *)&local_100[192] = 0;
    *(uint64_u *)&local_100[200] = 0;
    *(uint32_u *)&local_100[208] = 0;
    *(uint128_u *)&local_100[216] = 0;
    sub_144ed66c0(((struct s_1408928b0_32 *)(a1->f0x10_64)), ((struct s_144ed66c0_1 *)(local_100)));
    v1 = *(uint32_u *)&local_100[192];
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&local_100[184];
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
        v4 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v2)) + v4) == a2) {
                return 1;
            }
            v4 = v4 + 20;
            if (v3 == v4) break;
        }
    }
    *(uint64_u *)&local_180[96] = 0;
    *(uint32_u *)&local_180[104] = 0;
    v5 = (struct s_144ed6550_0 *)a1->f0x20_64;
    if (v5 != NULL) {
        sub_144ed6550(v5, ((struct s_144ed6550_1 *)(local_180)));
        v6 = *(uint32_u *)&local_180[104];
        if (v6 != 0) {
            v2 = *(ptr_u *)&local_180[96];
            v7 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 4);
            v8 = 0;
            do {
                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v2)) + v8) == a2), 0)) {
                    return 1;
                }
                v8 = v8 + 20;
            } while (v7 != v8);
        }
    }
    v9 = a1->f0xa4_32;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        return 0;
    }
    v11 = (uint64_t)v9 * 20 - 20;
    v10 = (void *)a1->f0xa8_64;
    v12 = 0;
    v13 = (uint64_t)v9 * 5;
    for (;;) {
        v14 = *(uint32_u *)(((char *)(v10)) + v12) == a2;
        v13 = v14;
        if (v14) {
            return v13;
        }
        if (v11 == v12) {
            return v13;
        }
        v12 = v12 + 20;
    }
}

void sub_140895cb0(struct s_140895cb0_0 *a1)
{
    uint32_t v1, v2, v6, v13, v15, v17;
    bool v3, v5, v14, v19, v23;
    uint64_t v4, v8, v10, v12;
    struct s_140895cb0_32 *v7;
    void *v9;
    struct s_140d65560_0 *v11;
    int64_t v16, v18, v20, v21, v22;
    uint8_t local_48[16];

    if ((uint32_t)sub_144e66270(a1->f0x34_32) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_149e74bb8;
    for (;;) {
    continue_b2:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e74bb8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = sub_144e66270(a1->f0x34_32);
            if (__builtin_expect(!!(*(uint64_u *)g_149e74948 == 0), 0)) {
                v5 = *(uint32_u *)&g_149e7493c != 0;
                if (*(uint64_u *)&g_149e74960 != 0) {
                    v6 = -(int32_t)v5;
                    goto L_b34;
                }
                if (!v5) {
                    if (*(uint64_u *)&g_149e74978 != 0) {
                        v6 = 0;
                        goto L_b38;
                    }
                    if (*(uint64_u *)&g_149e74990 != 0) {
                        v6 = 0;
                        goto L_b43;
                    }
                    if (*(uint64_u *)&g_149e749a8 != 0) {
                        v6 = 0;
                        goto L_b48;
                    }
                    if (*(uint64_u *)&g_149e749c0 != 0) {
                        v6 = 0;
                        goto L_b53;
                    }
                    if (*(uint64_u *)&g_149e749d8 != 0) {
                        v6 = 0;
                        goto L_b58;
                    }
                    if (*(uint64_u *)&g_149e749f0 != 0) {
                        v6 = 0;
                        goto L_b63;
                    }
                    if (*(uint64_u *)&g_149e74a08 != 0) {
                        v6 = 0;
                        goto L_b68;
                    }
                    if (*(uint64_u *)&g_149e74a20 == 0) {
                        v6 = 0;
                        goto L_b79;
                    }
                    if (*(uint32_u *)&g_149e74a18 == (uint32_t)v4) {
                        v7 = (struct s_140895cb0_32 *)&g_149e74a10;
                        goto L_b83;
                    }
                    v6 = 0;
                    goto L_b79;
                }
            } else {
                if (*(uint32_u *)g_149e74940 == (uint32_t)v4) {
                    v7 = (struct s_140895cb0_32 *)g_149e74938;
                    goto L_b83;
                }
                if (*(uint64_u *)&g_149e74960 != 0) {
                    v6 = 0xffffffff;
                    goto L_b34;
                }
            }
            v6 = (uint32_t)-(int32_t)(*(uint32_u *)&g_149e74954 != 0) | 1;
            goto L_b37;
        L_b34:
            if (*(uint32_u *)&g_149e74958 == (uint32_t)v4) {
                v7 = (struct s_140895cb0_32 *)&g_149e74950;
                goto L_b83;
            }
        L_b37:
            if (*(uint64_u *)&g_149e74978 == 0) {
                if (v6 != -1) goto L_b42;
                v6 = (uint32_t)-(int32_t)(*(uint32_u *)&g_149e7496c != 0) | 2;
                goto L_b42;
            }
        L_b38:
            if (*(uint32_u *)&g_149e74970 == (uint32_t)v4) {
                v7 = (struct s_140895cb0_32 *)&g_149e74968;
                goto L_b83;
            }
        L_b42:
            if (*(uint64_u *)&g_149e74990 == 0) {
                if (v6 != -1) goto L_b47;
                v6 = (uint32_t)-(int32_t)(*(uint32_u *)&g_149e74984 != 0) | 3;
                goto L_b47;
            }
        L_b43:
            if (*(uint32_u *)&g_149e74988 == (uint32_t)v4) {
                v7 = (struct s_140895cb0_32 *)&g_149e74980;
                goto L_b83;
            }
        L_b47:
            if (*(uint64_u *)&g_149e749a8 == 0) {
                if (v6 != -1) goto L_b52;
                v6 = (uint32_t)-(int32_t)(*(uint32_u *)&g_149e7499c != 0) | 4;
                goto L_b52;
            }
        L_b48:
            if (*(uint32_u *)&g_149e749a0 == (uint32_t)v4) {
                v7 = (struct s_140895cb0_32 *)&g_149e74998;
                goto L_b83;
            }
        L_b52:
            if (*(uint64_u *)&g_149e749c0 == 0) {
                if (v6 != -1) goto L_b57;
                v6 = (uint32_t)-(int32_t)(*(uint32_u *)&g_149e749b4 != 0) | 5;
                goto L_b57;
            }
        L_b53:
            if (*(uint32_u *)&g_149e749b8 == (uint32_t)v4) {
                v7 = (struct s_140895cb0_32 *)&g_149e749b0;
                goto L_b83;
            }
        L_b57:
            if (*(uint64_u *)&g_149e749d8 == 0) {
                if (v6 != -1) goto L_b62;
                v6 = (uint32_t)-(int32_t)(*(uint32_u *)&g_149e749cc != 0) | 6;
                goto L_b62;
            }
        L_b58:
            if (*(uint32_u *)&g_149e749d0 == (uint32_t)v4) {
                v7 = (struct s_140895cb0_32 *)&g_149e749c8;
                goto L_b83;
            }
        L_b62:
            if (*(uint64_u *)&g_149e749f0 == 0) {
                if (v6 != -1) goto L_b67;
                v6 = (uint32_t)-(int32_t)(*(uint32_u *)&g_149e749e4 != 0) | 7;
                goto L_b67;
            }
        L_b63:
            if (*(uint32_u *)&g_149e749e8 == (uint32_t)v4) {
                v7 = (struct s_140895cb0_32 *)&g_149e749e0;
                goto L_b83;
            }
        L_b67:
            if (*(uint64_u *)&g_149e74a08 == 0) {
                if (v6 != -1) goto L_b72;
                v6 = (uint32_t)-(int32_t)(*(uint32_u *)&g_149e749fc != 0) | 8;
                goto L_b72;
            }
        L_b68:
            if (*(uint32_u *)&g_149e74a00 == (uint32_t)v4) {
                v7 = (struct s_140895cb0_32 *)&g_149e749f8;
                goto L_b83;
            }
        L_b72:
            if (*(uint64_u *)&g_149e74a20 == 0) {
                if (v6 == -1) {
                    if (*(uint32_u *)&g_149e74a14 != 0) {
                        sub_140465670(((struct s_14002cd70_36 *)(&g_149e74bb8)));
                        return;
                    }
                    v6 = 9;
                }
            } else {
                if (*(uint32_u *)&g_149e74a18 == (uint32_t)v4) {
                    v7 = (struct s_140895cb0_32 *)&g_149e74a10;
                    goto L_b83;
                }
                if ((int32_t)v6 < 0) {
                    sub_140465670(((struct s_14002cd70_36 *)(&g_149e74bb8)));
                    return;
                }
            }
        L_b79:
            *(uint128_t *)local_48 = 0;
            v8 = (uint64_t)v6 * 24;
            v9 = ((char *)((void *)g_149e74948)) + v8;
            sub_1414a5530(a1->f0x34_32, v9, ((uint64_t)(local_48)), 0xffffffff);
            sub_1407b0760(((struct s_1404cd4d0_32 *)(local_48)));
            v10 = *(uint64_u *)&local_48[8];
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v11 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)v9));
            if (v11 == NULL) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149e74bb8)));
                return;
            }
            v7 = ((struct s_140001550_33 *)(((char *)((void *)g_149e74938)) + v8));
            *(uint32_u *)(g_149e74940 + v8) = v4;
            sub_140d65560(v11);
        L_b83:
            v7->f0x4_32 = v7->f0x4_32 + 1;
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e74bb8)));
            return;
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)&g_149e74bb8, v1, v1 + 0x10000);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_149e74bc8 >> 7) & 0xffffff;
        v16 = *(uint64_u *)&g_149e74bc8;
        v17 = v15;
        while (v17 != 0) {
            if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                pause();
                v16 = *(uint64_u *)&g_149e74bc8;
            } else {
                v18 = atomic_cas64((uint64_t)&g_149e74bc8, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v19 = v16 == v18;
                v20 = v19 ? v16 : v18;
                if (v16 == v20) {
                    v1 = v12;
                    goto continue_b2;
                }
                v16 = v20;
            }
            v17 = v17 - 1;
        }
        v21 = *(uint64_u *)&g_149e74bc8;
        do {
            *(uint64_u *)local_48 = v21;
            for (; v21 <= 4294967295; v21 = *(uint64_u *)local_48) {
                if ((uint8_t)sub_140006180(&g_149e74bc8, 1, local_48) != 0) {
                    v1 = v12;
                    goto continue_b2;
                }
            }
            v22 = atomic_cas64((uint64_t)&g_149e74bc8, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (*(uint64_u *)local_48 != (uint64_t)v21);
        v1 = v12;
    }
}

void sub_1408960d0(struct s_1408960d0_0 *a1, struct s_1408960d0_1 *a2)
{
    struct s_1408960d0_32 *v1, *v10, *v12, *v14, *v15, *v34;
    int32_t v2, v11, v22, v26, v33, v40, v43, v44, v50, v53, v54;
    void *v3, *v5, *v6, *v13, *v16, *v17, *v18, *v19, *v21, *v25, *v35, *v37, *v39, *v45, *v46, *v47,
        *v49, *v55, *v56;
    uint64_t v4, v7, v8, v23, v27, v29, v30, v31, v36, v38, v42, v48, v52;
    int8_t v9, v20, v24, v32;
    struct s_1408960d0_1 *v28;
    struct s_144dd3550_0 *v41;
    struct s_144dd3550_0 *v51;
    uint8_t local_7e;
    uint8_t local_7d;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[21];

    v1 = (struct s_1408960d0_32 *)a1->f0x20_64;
    v2 = a1->f0x1c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((char *)((void *)v1)) + 16;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            *(uint32_u *)(((char *)(v3)) - 12) = 0;
            v5 = ((char *)(v3)) - 8;
            v6 = *(ptr_u *)v5;
            if (((v6 == NULL) | (v3 == v6)) == 0) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            *(uint32_u *)(((char *)(v3)) - 16) = 1;
            *(uint64_u *)v5 = 0;
            v3 = ((char *)(v3)) + 40;
            v4 = v4 - 40;
        } while (v4 != 0);
        v1 = (struct s_1408960d0_32 *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x2c_32 = 0;
    v7 = a1->f0x30_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x3c_32 = 0;
    v8 = a1->f0x40_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x0_64 = (uint64_t)a2;
    local_70 = 0;
    local_78 = 0;
    sub_140896580(a2, &local_78, &local_7e, &local_70, ((uint64_t)(&local_7d)));
    v9 = a2->f0x20_8;
    if (__builtin_expect(!!(a1->f0x18_32 < v9), 0)) {
        v10 = (struct s_1408960d0_32 *)sub_144d9c140(8, ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5));
        v11 = a1->f0x1c_32;
        v12 = (struct s_1408960d0_32 *)a1->f0x20_64;
        if (v11 != 0) {
            v13 = (void *)(((uint64_t)v11 << 3) + ((uint64_t)v11 << 5));
            v14 = v10;
            v15 = v12;
            v16 = v13;
            do {
                if (v14 != NULL) {
                    v14->f0x8_64 = (uint64_t)v14 + 16;
                    v14->f0x0_64 = 1;
                    sub_140893c40(v14, v15);
                    v14->f0x24_8 = v15->f0x24_8;
                    v14->f0x20_32 = v15->f0x20_32;
                }
                v14 = ((struct s_140324570_0 *)(((char *)((void *)v14)) + 40));
                v15 = ((struct s_140324570_0 *)(((char *)((void *)v15)) + 40));
                v16 = ((char *)(v16)) - 40;
            } while (v16 != NULL);
            v17 = ((char *)((void *)v12)) + 16;
            do {
                *(uint32_u *)(((char *)(v17)) - 12) = 0;
                v18 = ((char *)(v17)) - 8;
                v19 = *(ptr_u *)v18;
                if (((v19 == NULL) | (v17 == v19)) == 0) {
                    sub_144d9c130(((uint64_t)(v19)));
                }
                *(uint32_u *)(((char *)(v17)) - 16) = 1;
                *(uint64_u *)v18 = 0;
                v17 = ((char *)(v17)) + 40;
                v13 = ((char *)(v13)) - 40;
            } while (v13 != NULL);
            v12 = (struct s_1408960d0_32 *)a1->f0x20_64;
        }
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        a1->f0x20_64 = (uint64_t)v10;
        a1->f0x18_32 = v9;
    }
    v20 = local_7d;
    if (__builtin_expect(!!(a1->f0x28_32 < v20), 0)) {
        v21 = (void *)sub_144d9c140(8, (uint32_t)v20 << 4);
        v22 = a1->f0x2c_32;
        if (v22 != 0) {
            memcpy(v21, ((void *)(a1->f0x30_64)), (uint64_t)v22 << 4);
        }
        v23 = a1->f0x30_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        a1->f0x30_64 = (uint64_t)v21;
        a1->f0x28_32 = v20;
    }
    v24 = local_7e;
    if (a1->f0x38_32 < v24) {
        v25 = (void *)sub_144d9c140(8, (uint32_t)v24 << 4);
        v26 = a1->f0x3c_32;
        if (v26 != 0) {
            memcpy(v25, ((void *)(a1->f0x40_64)), (uint64_t)v26 << 4);
        }
        v27 = a1->f0x40_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        a1->f0x40_64 = (uint64_t)v25;
        a1->f0x38_32 = v24;
    }
    v28 = (struct s_1408960d0_1 *)a1->f0x0_64;
    if (v28->f0x20_8 != 0) {
        v29 = 0;
        do {
            v30 = v29 << 3;
            if ((uint32_t)sub_144e66270(*(uint32_u *)(((char *)((void *)v28)) + v30 + 36)) == 0) goto continue_b19;
            v31 = a1->f0x0_64 + v30;
            v32 = *(uint8_t *)(v31 + 40);
            sub_144dd3330(((void *)(*(uint32_u *)(v31 + 36))), &local_7c);
            sub_140893d90(((struct s_140324570_0 *)(local_68)), local_7c, v32, 0);
            v33 = a1->f0x1c_32;
            v34 = (struct s_1408960d0_32 *)a1->f0x20_64;
            a1->f0x1c_32 = v33 + 1;
            if (v34 != NULL) {
                v35 = ((char *)((void *)v34)) + (uint64_t)v33 * 40;
                *(ptr_u *)(((char *)(v35)) + 8) = ((char *)(v35)) + 16;
                *(uint64_u *)v35 = 1;
                sub_140893c40(((struct s_140324570_0 *)(v35)), ((struct s_140324570_0 *)(local_68)));
                *(uint8_t *)(((char *)(v35)) + 36) = *(uint8_t *)&local_58[20];
                *(uint32_u *)(((char *)(v35)) + 32) = *(uint32_u *)&local_58[16];
            }
            *(uint32_u *)&local_68[4] = 0;
            v36 = *(uint64_u *)&local_68[8];
            if (((v36 == 0) | ((uint64_t)local_58 == v36)) == 0) {
                sub_144d9c130(v36);
            }
        continue_b19:
            v28 = (struct s_1408960d0_1 *)a1->f0x0_64;
            v29 = v29 + 1;
        } while (v29 < v28->f0x20_8);
    }
    if (v20 != 0) {
        v37 = (void *)local_70;
        v38 = 0;
        do {
            v39 = ((char *)(v37)) + (v38 << 3);
            v40 = *(uint32_u *)v39;
            v41 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v40)), local_68);
            v42 = ((uint64_t)(sub_144dd3550(v41, *(uint32_u *)local_68, 161)));
            v43 = *(uint32_u *)(((char *)(v39)) + 4);
            v44 = a1->f0x2c_32;
            v45 = (void *)a1->f0x30_64;
            v38 = v38 + 1;
            a1->f0x2c_32 = v44 + 1;
            v46 = ((char *)(v45)) + ((uint64_t)v44 << 4);
            *(uint64_u *)v46 = v42;
            *(uint32_u *)(((char *)(v46)) + 8) = v43;
        } while (v20 != v38);
    }
    if (v24 != 0) {
        v47 = (void *)local_78;
        v48 = 0;
        do {
            v49 = ((char *)(v47)) + (v48 << 3);
            v50 = *(uint32_u *)v49;
            v51 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v50)), local_68);
            v52 = ((uint64_t)(sub_144dd3550(v51, *(uint32_u *)local_68, 44)));
            v53 = *(uint32_u *)(((char *)(v49)) + 4);
            v54 = a1->f0x3c_32;
            v55 = (void *)a1->f0x40_64;
            v48 = v48 + 1;
            a1->f0x3c_32 = v54 + 1;
            v56 = ((char *)(v55)) + ((uint64_t)v54 << 4);
            *(uint64_u *)v56 = v52;
            *(uint32_u *)(((char *)(v56)) + 8) = v53;
        } while (v24 != v48);
    }
    return;
}

void sub_140896580(struct s_140896580_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint8_t v2, v4;
    uint64_t v3, v5, v6;

    v1 = (void *)a5;
    v2 = a1->f0x20_8;
    v3 = v2 == 0 ? (uint64_t)a1 + 33 : (uint64_t)a1 + ((uint64_t)v2 << 3) + 36;
    v5 = v3 & 0xfffffffffffffffc;
    v4 = *(uint8_t *)v3;
    v6 = v4 == 0 ? v3 + 1 : v5 + ((uint64_t)v4 << 3) + 4;
    *(uint64_u *)a2 = (v6 & 0xfffffffffffffffc) + 4;
    *(uint64_u *)a4 = v5 + 4;
    *(uint8_t *)a3 = *(uint8_t *)v6;
    *(uint8_t *)v1 = *(uint8_t *)v3;
    return;
}

uint64_t sub_1408965e0(void *a1, struct s_1408965e0_1 *a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_149e74bd0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint64_u *)a1;
            if (v4 == 0) {
                v4 = sub_144f97130(168);
                if (v4 != 0) {
                    *(uint32_u *)v4 = 0xffffffff;
                    *(uint128_t *)v4 = 0;
                    *(v256_u *)(v4 + 40) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 72) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 104) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 136) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 8) = v256(0, 0, 0, 0);
                }
                *(uint64_u *)a1 = v4;
            }
            *(uint64_u *)&local_58[16] = a2->f0x10_64;
            *(uint128_t *)local_58 = *(uint128_u *)a2;
            sub_14173bdc0(((struct s_14173bdc0_0 *)(v4 + 24)), ((struct s_14173bdc0_1 *)(local_58)), 0);
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_149e74bd0)))));
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_149e74be0 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_149e74be0;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_149e74be0;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_149e74be0;
        do {
            local_60 = v14;
            for (; v14 <= 4294967295; v14 = local_60) {
                if ((uint8_t)sub_140006180(&g_149e74be0, 1, &local_60) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_60 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}

uint64_t sub_140896770(struct s_1408950a0_0 *a1, uint32_t a2)
{
    struct s_1407afa80_0 *v1, *v5, *v8;
    struct s_144dd33e0_1 *v2;
    uint32_t v3, v4;
    struct s_1453cf6b0_0 *v6;
    struct s_1407af4e0_0 *v7;
    uint64_t v9;
    uint32_t local_2ac;
    uint8_t local_2a8[16];
    uint8_t local_290[80];
    uint32_t local_240;
    uint8_t local_23c[532];

    if ((uint32_t)sub_144e66270(a2) == 0) {
        return 0;
    }
    *(uint128_t *)local_2a8 = 0;
    if ((uint8_t)sub_1412df150(a2, ((struct s_1412df150_1 *)(local_2a8))) == 0) {
        return 0;
    }
    v1 = ((struct s_14000cce0_40 *)(*(ptr_u *)local_2a8));
    v2 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_2a8[8]));
    if (__builtin_expect(!!((uint8_t)sub_144dd33e0(v1, v2, 127, 2) != 0), 0)) {
        memset(&local_240, 0, 532);
        *(uint32_u *)&local_23c[528] = 0xffffffff;
        *(uint64_u *)&local_23c[516] = (uint8_t)sub_144dd33e0(v1, v2, 127, 2) == 0 ? 0 : (uint64_t)v1;
        sub_1408950a0(a1, ((struct s_140082520_32 *)(local_290)));
        v3 = *(uint32_u *)&local_23c[512];
        sub_1452178c0(0, local_23c);
        sub_140892de0(&local_2ac, ((struct s_140892de0_1 *)(*(uint64_u *)&local_23c[516])), ((uint64_t)(local_290)), local_240, ((uint64_t)(local_23c)), *(uint32_u *)&local_23c[512]);
        v4 = local_2ac;
        *(uint32_u *)&local_23c[512] = v3;
        v5 = (struct s_1407afa80_0 *)sub_14211f070(v4);
        v6 = ((struct s_1407af4e0_0 *)(*(ptr_u *)&g_14ab5cdf8));
    } else {
        if ((uint8_t)sub_144dd33e0(v1, v2, 16, 2) == 0) {
            if ((uint8_t)sub_144dd33e0(v1, v2, 54, 2) == 0) {
                return 0;
            }
            v7 = ((struct s_1407af4e0_0 *)(*(ptr_u *)&g_14ab5cdf8));
            v8 = (uint8_t)sub_144dd33e0(v1, v2, 54, 2) == 0 ? NULL : v1;
            v9 = ((uint64_t)(sub_1407af4e0(v7, v8, 0)));
            return v9;
        }
        v5 = (uint8_t)sub_144dd33e0(v1, v2, 16, 2) != 0 ? v1 : NULL;
        v6 = ((struct s_1407af4e0_0 *)(*(ptr_u *)&g_14ab5cdf8));
    }
    v9 = ((uint64_t)(sub_1453cf6b0(v6, v5)));
    return v9;
}

uint64_t sub_140896940(void *a1, struct s_140896940_1 *a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_60;
    uint8_t local_58[20];

    v1 = *(uint32_u *)&g_149e74bd0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint64_u *)a1;
            if (v4 == 0) {
                v4 = sub_144f97130(168);
                if (v4 != 0) {
                    *(uint32_u *)v4 = 0xffffffff;
                    *(uint128_t *)v4 = 0;
                    *(v256_u *)(v4 + 40) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 72) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 104) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 136) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 8) = v256(0, 0, 0, 0);
                }
                *(uint64_u *)a1 = v4;
            }
            *(uint32_u *)&local_58[16] = a2->f0x10_32;
            *(uint128_t *)local_58 = *(uint128_u *)a2;
            sub_140fce180(((struct s_1409c90a0_0 *)(v4 + 40)), ((struct s_140612660_35 *)(local_58)), 0);
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_149e74bd0)))));
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_149e74be0 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_149e74be0;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_149e74be0;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_149e74be0;
        do {
            local_60 = v14;
            for (; v14 <= 4294967295; v14 = local_60) {
                if ((uint8_t)sub_140006180(&g_149e74be0, 1, &local_60) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_60 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}

void sub_140896ad0(uint32_t a1, struct s_1448684f0_1 *a2)
{
    struct s_140896ad0_32 *v1;
    void *v2;
    uint64_t v3;
    uint128_t v4;
    uint32_t local_3c;

    v1 = (struct s_140896ad0_32 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), a1, 162);
    if (v1 != NULL) {
        if (v1->f0x4_8 != 0) {
            v2 = ((char *)((void *)v1)) + 12;
            v3 = 0;
            do {
                v4 = *(uint32_u *)v2;
                sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v2)) - 4))), &local_3c);
                sub_140896d00(local_3c, a2, v4, v4);
                v3 = v3 + 1;
                v2 = ((char *)(v2)) + 12;
            } while (v3 < v1->f0x4_8);
        }
    }
    return;
}

uint64_t sub_140896b70(void *a1, struct s_140896b70_1 *a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_149e74bd0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint64_u *)a1;
            if (v4 == 0) {
                v4 = sub_144f97130(168);
                if (v4 != 0) {
                    *(uint32_u *)v4 = 0xffffffff;
                    *(uint128_t *)v4 = 0;
                    *(v256_u *)(v4 + 40) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 72) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 104) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 136) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 8) = v256(0, 0, 0, 0);
                }
                *(uint64_u *)a1 = v4;
            }
            *(uint64_u *)&local_58[16] = a2->f0x10_64;
            *(uint128_t *)local_58 = *(uint128_u *)a2;
            sub_1414e4e60(((struct s_1414e4e60_0 *)(v4 + 72)), ((struct s_1414e4e60_1 *)(local_58)));
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_149e74bd0)))));
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_149e74be0 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_149e74be0;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_149e74be0;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_149e74be0;
        do {
            local_60 = v14;
            for (; v14 <= 4294967295; v14 = local_60) {
                if ((uint8_t)sub_140006180(&g_149e74be0, 1, &local_60) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_60 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}

void sub_140896d00(uint32_t a1, struct s_1448684f0_1 *a2, uint128_t a3, uint128_t a4)
{
    uint32_t v1, v2, v18, v23, v35, v37, v39;
    bool v3, v36, v41, v45;
    uint16_t v4, v25, v29;
    void *v5, *v6, *v22, *v27, *v30, *v32;
    uint64_t v7, v10, v12, v14, v15, v16, v19, v20, v24, v26, v28, v31, v33, v34;
    struct s_140896d00_33 *v8;
    struct s_144dd33e0_1 *v9;
    struct class_1466838d0 *v11;
    struct s_140896d00_34 *v13;
    struct s_144ed7230_0 *v17;
    struct s_140896d00_39 *v21;
    uint64_t v38, v40, v42, v43, v44;
    uint64_t local_188;
    uint32_t local_17c;
    uint8_t local_178[16];
    uint8_t local_168[254];

    v1 = *(uint32_u *)&g_149e8d940;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e8d940, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            *(uint128_t *)local_178 = 0;
            if ((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(0))), a1, ((struct s_140194450_2 *)(local_178))) == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149e8d940)));
                return;
            }
            v4 = *(uint16_u *)&g_14a9f3c98;
            v5 = *(ptr_u *)local_178;
            if (v4 != 0) {
                v6 = *(ptr_u *)&g_14a9f3c90;
                v7 = 0;
                do {
                    v8 = ((struct s_140896d00_33 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3))));
                    if (v8->f0x8c8_64 != (uint64_t)v5) goto continue_140896e6e;
                    if (a2 == NULL) {
                        sub_140465670(((struct s_14002cd70_36 *)(&g_149e8d940)));
                        return;
                    }
                    sub_1448684f0(((struct s_1448684f0_0 *)(v8)), a2, a3, a4);
                    sub_140465670(((struct s_14002cd70_36 *)(&g_149e8d940)));
                    return;
                continue_140896e6e:
                    v7 = v7 + 1;
                } while (v4 != v7);
            }
            v9 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_178[8]));
            v10 = sub_144dd3460(v5, v9);
            if (!((uint32_t)v10 == 163)) {
                if ((uint32_t)v10 != 75) {
                    sub_140465670(((struct s_14002cd70_36 *)(&g_149e8d940)));
                    return;
                }
                v11 = (struct class_1466838d0 *)sub_144f97130(2480);
                if (v11 != NULL) {
                    ((struct class_1466838d0 *)(v11))->ctor();
                }
            } else {
                v11 = (struct class_1466838d0 *)sub_144f97130(2848);
                if (v11 != NULL) {
                    ((struct class_146683930 *)((struct class_146683930 *)v11))->ctor();
                }
            }
            v12 = sub_144dd33e0(v5, v9, (uint32_t)v10, 0);
            v11->vt->vf4(v11, (uint8_t)v12 != 0 ? (uint64_t)v5 : 0);
            if (a2 != NULL) {
                sub_1448684f0(((struct s_1448684f0_0 *)(v11)), a2, a3, a4);
            }
            if ((uint32_t)sub_144dd3460(v5, v9) == 75) {
                v13 = (struct s_140896d00_34 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x8e3df280, 47);
                local_188 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                v14 = 0;
                do {
                    v15 = (uint64_t)v11 + (v14 << 3) + 2352;
                    v16 = *(uint64_u *)v15;
                    v17 = (struct s_144ed7230_0 *)sub_145368940(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v16);
                    if (__builtin_expect(!!(v17 == NULL), 0)) {
                        v18 = 0xffffffff;
                    } else {
                        *(uint8_t *)local_168 = 255;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            sub_1455db994();
                        }
                        v19 = *(uint64_u *)local_188;
                        if (v19 == 0) {
                            *(uint16_u *)&local_168[1] = 0;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v19 = *(uint64_u *)local_188;
                        }
                        if (__builtin_expect(!!(v19 == 0), 0)) {
                            *(uint32_u *)&local_168[10] = 0;
                            *(uint64_u *)&local_168[3] = 0;
                        }
                        *(uint64_u *)&local_168[14] = 0xaaaaaaaaaaaaaaaa;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v19 = *(uint64_u *)local_188;
                        }
                        if (v19 == 0) {
                            *(uint32_u *)&local_168[22] = 0;
                        }
                        *(uint32_u *)&local_168[34] = 0;
                        *(uint64_u *)&local_168[26] = 0;
                        *(uint16_u *)&local_168[38] = 0xffff;
                        *(uint128_u *)&local_168[40] = 0;
                        *(uint32_u *)&local_168[56] = 0xffffffff;
                        *(uint16_u *)&local_168[60] = 100;
                        *(uint32_u *)&local_168[62] = 0;
                        *(uint16_u *)&local_168[66] = 0x5dc0;
                        *(uint32_u *)&local_168[75] = 0;
                        *(uint64_u *)&local_168[68] = 0;
                        *(uint16_u *)&local_168[79] = 100;
                        *(uint8_t *)&local_168[81] = 0;
                        *(uint64_u *)&local_168[82] = 0xffffffff0096001e;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v19 = *(uint64_u *)local_188;
                        }
                        if (v19 == 0) {
                            *(uint8_t *)&local_168[90] = 0;
                        }
                        *(v256_u *)&local_168[179] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_168[155] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_168[123] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_168[91] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_168[211] = 0x64006400640064;
                        *(uint8_t *)&local_168[219] = 0;
                        *(uint16_u *)&local_168[220] = 71;
                        *(uint8_t *)&local_168[222] = 0;
                        *(uint64_u *)&local_168[223] = 0x4700015dc00047;
                        *(uint64_u *)&local_168[231] = 0x4700015dc0;
                        *(uint64_u *)&local_168[239] = 0xffffffff00640064;
                        *(uint8_t *)&local_168[249] = 0;
                        *(uint16_u *)&local_168[247] = 100;
                        *(uint32_u *)&local_168[250] = 0;
                        *(uint32_u *)&local_168[10] = 0xffffffff;
                        *(uint64_u *)&local_168[3] = 0xffffffffffffffff;
                        *(uint16_u *)&local_168[1] = 4095;
                        sub_144ed7230(v17, ((struct s_144ed6990_3 *)(local_168)));
                        v20 = ((uint64_t)(sub_14520aef0(*(uint32_u *)&local_168[62])));
                        if (v20 == 0) {
                            v18 = 0xffffffff;
                        } else {
                            v21 = ((struct s_14007d080_36 *)(*(ptr_u *)&g_149f148e0));
                            v18 = (v20 - v21->f0x10_64) / v21->f0x28_64;
                        }
                    }
                    v22 = ((char *)((void *)v11)) + (v14 << 2);
                    *(uint32_u *)(((char *)(v22)) + 2400) = v18;
                    *(ptr_u *)local_168 = (void *)&g_146683cc8;
                    *(uint16_u *)&local_168[8] = 0;
                    *(uint64_u *)&local_168[16] = 0;
                    *(uint32_u *)&local_168[24] = 0;
                    local_17c = 0;
                    sub_1453678c0(*(uint64_u *)v15, local_168, &local_17c);
                    if (*(uint8_t *)&local_168[9] == 1) {
                        v11->f0x8eb_8 = 1;
                    }
                    if (*(uint16_u *)&local_168[24] == 1) {
                        v23 = *(uint32_u *)*(uint64_u *)&local_168[16];
                        *(uint32_u *)(((char *)(v22)) + 2384) = v23;
                        if (v13 != NULL) {
                            v24 = sub_144fc21d0(sub_140048d80(v23), 0);
                            v25 = v13->f0x4_16;
                            if (v25 != 0) {
                                v26 = 0;
                                do {
                                    v27 = ((char *)((void *)v13)) + (v26 << 3);
                                    if (*(uint32_u *)(((char *)(v27)) + 8) == (uint32_t)v24) {
                                        *(uint32_u *)(((char *)(v22)) + 2416) = (uint32_t)sub_140c8a050(*(uint8_t *)(((char *)(v27)) + 12));
                                    }
                                    v26 = v26 + 1;
                                } while (v26 < v25);
                            }
                        }
                    }
                    *(ptr_u *)local_168 = (void *)&g_146683cc8;
                    if (*(uint16_u *)&local_168[26] == 0) goto continue_b62;
                    v28 = *(uint64_u *)&local_168[16];
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                continue_b62:
                    v14 = v14 + 1;
                } while (v14 != 4);
            }
            v29 = *(uint16_u *)&g_14a9f3c98;
            v30 = *(ptr_u *)&g_14a9f3c90;
            if (v29 != *(uint16_u *)&g_14a9f3c9a) {
                v31 = v29;
                v32 = v30;
            } else {
                v33 = (uint64_t)v29 << 3;
                v32 = (void *)sub_144d9c140(8, v33 + 8);
                memcpy(v32, v30, v33);
                if (v30 != NULL) {
                    sub_144d9c130(((uint64_t)(v30)));
                }
                *(uint16_u *)&g_14a9f3c9a = v29 + 1;
                *(ptr_u *)&g_14a9f3c90 = v32;
                v31 = *(uint16_u *)&g_14a9f3c98;
            }
            *(uint16_u *)&g_14a9f3c98 = v31 + 1;
            *(ptr_u *)(((char *)(v32)) + ((uint64_t)(uint16_t)v31 << 3)) = v11;
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e8d940)));
            return;
        }
        v34 = v1;
        v35 = atomic_cas32((uint64_t)&g_149e8d940, v1, v1 + 0x10000);
        v36 = v1 == v35;
        if (v1 != v35) {
            v1 = v36 ? v34 : (uint64_t)v35;
            continue;
        }
        v37 = ((uint32_t)*(uint64_u *)&g_149e8d950 >> 7) & 0xffffff;
        v38 = *(uint64_u *)&g_149e8d950;
        v39 = v37;
        while (v39 != 0) {
            if (__builtin_expect(!!(v38 < 4294967296), 0)) {
                pause();
                v38 = *(uint64_u *)&g_149e8d950;
            } else {
                v40 = atomic_cas64((uint64_t)&g_149e8d950, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                v41 = v38 == v40;
                v42 = v41 ? v38 : v40;
                if (v38 == v42) {
                    v1 = v34;
                    goto continue_b1;
                }
                v38 = v42;
            }
            v39 = v39 - 1;
        }
        v43 = *(uint64_u *)&g_149e8d950;
        do {
            *(uint64_u *)local_168 = v43;
            for (; v43 <= 4294967295; v43 = *(uint64_u *)local_168) {
                if ((uint8_t)sub_140006180(&g_149e8d950, 1, local_168) != 0) {
                    v1 = v34;
                    goto continue_b1;
                }
            }
            v44 = atomic_cas64((uint64_t)&g_149e8d950, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
            v45 = v43 == v44;
            v43 = v45 ? v43 : v44;
        } while (*(uint64_u *)local_168 != (uint64_t)v43);
        v1 = v34;
    }
}

void *sub_1408973a0(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2, v5, v7, v9, v16, v17, v18, v19, v20, v22, v25, v26, v29, v30, v31, v32, v35, v36,
        v37, v38, v42, v43, v44, v45, v48, v50, v52, v61, v62, v65, v67, v69;
    bool v3, v6, v11, v15, v46, v49, v54, v58, v63, v66, v71, v75;
    uint64_t v4, v47, v59, v64, v76;
    uint64_t v8, v10, v12, v13, v14, v51, v53, v55, v56, v57, v68, v70, v72, v73, v74;
    void *v21, *v27, *v33, *v41;
    uint128_t v23, v24, v28, v34;
    uint16_t v39;
    struct s_140323580_0 *v40;
    uint8_t v60;
    uint64_t local_40;

    if (a1 == 0) {
        return NULL;
    }
    if ((a2 & 1) != 0) {
        v1 = *(uint32_u *)&g_149e713b8;
        for (;;) {
            if ((v1 & 0x1ff0000) == 0) {
                v2 = atomic_cas32((uint64_t)&g_149e713b8, v1, v1 + 1);
                v3 = v1 == v2;
                if (v1 == v2) break;
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
            } else {
                v4 = v1;
                v5 = atomic_cas32((uint64_t)&g_149e713b8, v1, v1 + 256);
                v6 = v1 == v5;
                if (v1 != v5) {
                    v1 = v6 ? v4 : (uint64_t)v5;
                    continue;
                }
                v7 = ((uint32_t)*(uint64_u *)&g_149e713c0 >> 7) & 0xffffff;
                if (v7 != 0) {
                    v8 = *(uint64_u *)&g_149e713c0;
                    v9 = v7;
                    for (;;) {
                        if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                            pause();
                            v8 = *(uint64_u *)&g_149e713c0;
                        } else {
                            v10 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                            v11 = v8 == v10;
                            v12 = v11 ? v8 : v10;
                            if (v8 == v12) goto L_b19;
                            v8 = v12;
                        }
                        if (v9 == 1) break;
                        v9 = v9 - 1;
                    }
                }
                v13 = *(uint64_u *)&g_149e713c0;
                do {
                    local_40 = v13;
                    for (; v13 <= 4294967295; v13 = local_40) {
                        if ((uint8_t)sub_140006180(&g_149e713c0, 1, &local_40) != 0) goto L_b19;
                    }
                    v14 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v15 = v13 == v14;
                    v13 = v15 ? v13 : v14;
                } while (local_40 != (uint64_t)v13);
            L_b19:
                v1 = v4;
            }
        }
        v16 = *(uint32_u *)&g_14a9f3e78;
        if (v16 != 0) {
            v17 = v16 - 1;
            v18 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = *(ptr_u *)&g_14a9f3e80;
            v22 = v20 >> 7;
            v23 = (uint8_t)v20 & 0x7f;
            v24 = v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v25 = v22;
            for (;;) {
                v26 = v25 & v17;
                v27 = ((char *)(v21)) + (uint64_t)v26 * 144;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_eq8x16(v28, v24));
                if (__builtin_expect(!!(v29 != 0), 0)) {
                    v30 = (uint16_t)v29;
                    for (;;) {
                        v31 = ctz32(v30);
                        if (*(uint32_u *)(((char *)(v27)) + ((uint64_t)v31 << 3) + 16) == a1) {
                            if ((v31 | (v26 << 4)) == -1) goto break_b37;
                            for (;;) {
                                v32 = v22 & v17;
                                v33 = ((char *)(v21)) + (uint64_t)v32 * 144;
                                v34 = *(uint128_t *)v33;
                                v35 = movemask8x16(v_eq8x16(v34, v24));
                                if (v35 != 0) {
                                    v36 = (uint16_t)v35;
                                    for (;;) {
                                        v37 = ctz32(v36);
                                        if (*(uint32_u *)(((char *)(v33)) + ((uint64_t)v37 << 3) + 16) == a1) {
                                            v38 = (v32 << 4) | v37;
                                            if (v38 == -1) goto break_b37;
                                            v39 = *(uint16_u *)(((char *)(v21)) + (uint64_t)(v38 >> 4) * 144 + ((uint64_t)(v37 & 0xf) << 3) + 20);
                                            if (*(uint32_u *)&g_14a9f3edc <= v39) goto break_b37;
                                            v40 = (struct s_140323580_0 *)&g_149e713b8;
                                            v41 = *(ptr_u *)(*(uint64_u *)&g_14a9f3ee0 + ((uint64_t)v39 << 3));
                                            sub_140323580(v40);
                                            return v41;
                                        }
                                        v42 = (v36 - 1) & v36;
                                        if (v42 == 0) break;
                                        v36 = v42;
                                    }
                                }
                                if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) goto break_b37;
                                v22 = v32 + 1;
                            }
                        }
                        v43 = (v30 - 1) & v30;
                        if (v43 == 0) break;
                        v30 = v43;
                    }
                }
                if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                v25 = v26 + 1;
            }
        }
    break_b37:
        sub_140323580(((struct s_14002cd70_36 *)(&g_149e713b8)));
    }
    if ((a2 & 2) != 0) {
        v44 = *(uint32_u *)&g_149e713d0;
        for (;;) {
            if ((v44 & 0x1ff0000) == 0) {
                v45 = atomic_cas32((uint64_t)&g_149e713d0, v44, v44 + 1);
                v46 = v44 == v45;
                if (v44 == v45) break;
                v44 = v46 ? (uint64_t)v44 : (uint64_t)v45;
            } else {
                v47 = v44;
                v48 = atomic_cas32((uint64_t)&g_149e713d0, v44, v44 + 256);
                v49 = v44 == v48;
                if (v44 != v48) {
                    v44 = v49 ? v47 : (uint64_t)v48;
                    continue;
                }
                v50 = ((uint32_t)*(uint64_u *)&g_149e713d8 >> 7) & 0xffffff;
                v51 = *(uint64_u *)&g_149e713d8;
                v52 = v50;
                while (v52 != 0) {
                    if (__builtin_expect(!!(v51 < 4294967296), 0)) {
                        pause();
                        v51 = *(uint64_u *)&g_149e713d8;
                    } else {
                        v53 = atomic_cas64((uint64_t)&g_149e713d8, (uint64_t)v51, (uint64_t)(v51 + -4294967296));
                        v54 = v51 == v53;
                        v55 = v54 ? v51 : v53;
                        if (v51 == v55) goto L_b55;
                        v51 = v55;
                    }
                    v52 = v52 - 1;
                }
                v56 = *(uint64_u *)&g_149e713d8;
                do {
                    local_40 = v56;
                    for (; v56 <= 4294967295; v56 = local_40) {
                        if ((uint8_t)sub_140006180(&g_149e713d8, 1, &local_40) != 0) goto L_b55;
                    }
                    v57 = atomic_cas64((uint64_t)&g_149e713d8, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
                    v58 = v56 == v57;
                    v56 = v58 ? v56 : v57;
                } while (local_40 != (uint64_t)v56);
            L_b55:
                v44 = v47;
            }
        }
        v59 = ((uint64_t)(sub_14486d620(*(uint32_u *)&g_14a9f3eec, ((void *)(*(uint64_u *)&g_14a9f3ef0)), a1)));
        if (v59 != 0) {
            v40 = (struct s_140323580_0 *)&g_149e713d0;
            v41 = *(ptr_u *)v59;
            sub_140323580(v40);
            return v41;
        }
        sub_140323580(((struct s_14002cd70_36 *)(&g_149e713d0)));
    }
    if ((a2 & 4) == 0) {
        return NULL;
    }
    v60 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4704);
    if (v60 == 1) {
        v61 = *(uint32_u *)&g_149e713e8;
        for (;;) {
            if ((v61 & 0x1ff0000) == 0) {
                v62 = atomic_cas32((uint64_t)&g_149e713e8, v61, v61 + 1);
                v63 = v61 == v62;
                if (v61 == v62) break;
                v61 = v63 ? (uint64_t)v61 : (uint64_t)v62;
            } else {
                v64 = v61;
                v65 = atomic_cas32((uint64_t)&g_149e713e8, v61, v61 + 256);
                v66 = v61 == v65;
                if (v61 != v65) {
                    v61 = v66 ? v64 : (uint64_t)v65;
                    continue;
                }
                v67 = ((uint32_t)*(uint64_u *)&g_149e713f0 >> 7) & 0xffffff;
                v68 = *(uint64_u *)&g_149e713f0;
                v69 = v67;
                while (v69 != 0) {
                    if (__builtin_expect(!!(v68 < 4294967296), 0)) {
                        pause();
                        v68 = *(uint64_u *)&g_149e713f0;
                    } else {
                        v70 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v68, (uint64_t)(v68 + -4294967296));
                        v71 = v68 == v70;
                        v72 = v71 ? v68 : v70;
                        if (v68 == v72) goto L_b77;
                        v68 = v72;
                    }
                    v69 = v69 - 1;
                }
                v73 = *(uint64_u *)&g_149e713f0;
                do {
                    local_40 = v73;
                    for (; v73 <= 4294967295; v73 = local_40) {
                        if ((uint8_t)sub_140006180(&g_149e713f0, 1, &local_40) != 0) goto L_b77;
                    }
                    v74 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v73, (uint64_t)(v73 + -4294967296));
                    v75 = v73 == v74;
                    v73 = v75 ? v73 : v74;
                } while (local_40 != (uint64_t)v73);
            L_b77:
                v61 = v64;
            }
        }
    }
    v76 = ((uint64_t)(sub_14486d650(*(uint32_u *)&g_14a9f3f0c, ((void *)(*(uint64_u *)&g_14a9f3f10)), a1)));
    if (v76 != 0) {
        v41 = *(ptr_u *)v76;
        sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e713e8)), v60);
        return v41;
    }
    sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e713e8)), v60);
    return NULL;
}

void sub_140897870(uint32_t a1)
{
    void *v1, *v9, *v10, *v12, *v13, *v19;
    uint32_t v2, v3, v7, v14, v15, v16, v17, v21, v23, v24, v25;
    uint64_t v4, v5, v6, v8, v11, v18;
    uint128_t v20, v22;

    v1 = *(ptr_u *)&g_149e71488;
    v2 = *(uint32_u *)&g_149e71480;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149e71488 = v5;
    *(uint32_u *)&g_149e71480 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v7 = v3 - 1;
    v8 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v9 = v1;
    do {
        v10 = ((char *)(v9)) + 16;
        v11 = 0;
        do {
            v12 = ((char *)(v9)) + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b10;
            v13 = ((char *)(v10)) + (v11 << 4);
            v14 = *(uint32_u *)v13;
            v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (v17 >> 7) & v7;
            v19 = (void *)(v5 + v18 * 272);
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            if (v21 == 0) {
                for (;;) {
                    v18 = ((uint32_t)v18 + 1) & v7;
                    v19 = (void *)(v5 + v18 * 272);
                    v22 = *(uint128_t *)v19;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v23 != 0) {
                        v24 = v23;
                        break;
                    }
                }
            } else {
                v24 = v21;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(((char *)(v19)) + v25) = (uint8_t)v17 & 0x7f;
            *(uint128_u *)(((char *)(v19)) + (v25 << 4) + 16) = *(uint128_u *)v13;
            *(uint8_t *)v12 = 128;
        continue_b10:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = ((char *)(v9)) + 272;
    } while ((uint64_t)v9 != v8);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
