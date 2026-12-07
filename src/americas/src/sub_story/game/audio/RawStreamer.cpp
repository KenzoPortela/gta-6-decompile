#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/RawStreamer.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400f6360.h"
#include "americas/src/sub_story/game/audio/audio_1400f63b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140193ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/audio/audio_140225110.h"
#include "americas/src/sub_story/game/task/ai_1402b7e80.h"
#include "americas/src/sub_story/game/task/ai_1402b7ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313fc0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/physics/physics_1409df830.h"
#include "americas/src/sub_story/game/task/ai_1409ed480.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/task/ai_140f13c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1413def30.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/streaming/streaming_141615ed0.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/audio/audio_1419b4e50.h"
#include "americas/src/sub_story/game/network/network_1419e5ff0.h"
#include "americas/src/sub_story/game/system/system_141ad0ef0.h"
#include "americas/src/sub_story/game/peds/peds_141d8e470.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f420.h"
#include "americas/src/sub_story/game/camera/camera_141fa0080.h"
#include "americas/src/sub_story/game/network/network_141fb2260.h"
#include "americas/src/sub_story/game/audio/audio_141fbf210.h"
#include "americas/src/sub_story/game/audio/audio_141fbf420.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da86a0.h"
#include "americas/src/sub_story/game/network/network_144da86d0.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/audio/audio_144e7c850.h"
#include "americas/src/sub_story/game/scene/scene_144efc720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/peds/peds_145049700.h"
#include "americas/src/sub_story/game/renderer/renderer_1450498a0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2410.h"
#include "americas/src/sub_story/game/audio/audio_14556aef0.h"
#include "americas/src/sub_story/game/audio/audio_14556b330.h"
#include "americas/src/sub_story/game/audio/audio_1455b4180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7640.h"
#include "americas/src/sub_story/game/frontend/frontend_1458012e0.h"
#include "americas/src/sub_story/game/task/ai_145a66e50.h"
#include "americas/src/sub_story/game/system/system_145b32780.h"

struct class_14631cdd0 *class_14631cdd0::deleting_dtor(uint32_t a2)
{
    sub_142a8a680(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

uint64_t class_14631cdd0::vf5(void *a2, uint64_t a3)
{
    void *v1;
    uint16_t v2;

    v1 = (void *)sub_140968480(a2, 1);
    v2 = (uint16_t)sub_1413def30(this, a2, 0, 255);
    return sub_1409686d0(this, v1, VCALL(v1, 5)(v1, a2, a3), v2);
}

uint64_t class_14631cdd0::vf12(uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;

    if (this->f0x18_32 > a2) {
        v1 = this->f0x20_64 + (uint64_t)a2 * 24;
        v2 = *(uint64_u *)v1;
        if (v2 != -1) {
            v3 = *(ptr_u *)(v1 + 16);
            return VCALL(v3, 12)(v3, v2);
        }
    }
    return 0xffffffff;
}

uint64_t class_14631cdd0::vf47(uint32_t a2)
{
    uint64_t v1;
    void *v2;

    if (this->f0x18_32 > a2) {
        v1 = this->f0x20_64 + (uint64_t)a2 * 24;
        if (*(uint64_u *)v1 != -1) {
            v2 = *(ptr_u *)(v1 + 16);
            return VCALL(v2, 48)(v2, 0);
        }
    }
    return 2;
}

uint64_t class_14631cdd0__vf48(uint64_t a1, void *a2)
{
    void *v1;

    if (a2 != NULL) {
        v1 = (void *)sub_140968480(a2, 1);
        if (v1 != NULL) {
            return VCALL(v1, 48)(v1, a2);
        }
    }
    return 2;
}

int8_t class_14631cdd0::vf56(uint32_t a2)
{
    if (this->f0x18_32 <= a2) {
        return 0;
    }
    return *(uint64_u *)(this->f0x20_64 + (uint64_t)a2 * 24) != -1;
}

uint64_t sub_142a89900(void)
{
    return (uint64_t)"RawStreamer";
}

int8_t class_14631cdd0::vf81()
{
    return this->f0x27a8_32 != 0;
}

int32_t class_14631cdd0::vf82()
{
    return this->f0x27a8_32;
}

int32_t class_14631cdd0::vf88(uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;
    uint8_t local_108[256];

    v1 = *(uint8_t *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((a2 >> 10) & 0x3f) << 3) + 9640) + (a2 & 0x3ff) * 48 + 40);
    if (v1 != 255) {
        v2 = v1;
    } else {
        this->vf90(a2, local_108, 256, 0);
        v3 = (void *)strrchr(local_108, 46);
        if (v3 == NULL) {
            v2 = 255;
        } else {
            v2 = sub_14056ee50(((char *)(v3)) + 1);
        }
    }
    return v2;
}

uint64_t class_14631cdd0::vf92(uint32_t a2)
{
    return *(uint64_u *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((a2 >> 10) & 0x3f) << 3) + 9640) + (a2 & 0x3ff) * 48 + 16);
}

uint64_t class_14631cdd0::vf93(uint32_t a2)
{
    uint64_t v1, v2;

    v1 = (a2 & 0x3ff) * 48 + *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((a2 >> 10) & 0x3f) << 3) + 9640);
    if ((uint8_t)this->vf97(a2, (uint64_t)((uint8_t)a2))   == 0) {
        v2 = *(uint64_u *)(v1 + 16);
    } else {
        v2 = (*(uint32_u *)(v1 + 12) & 0xfffffff0) + (*(uint32_u *)(v1 + 8) & 0x7ffffff0);
    }
    return v2;
}

void *class_14631cdd0::vf99(void *a2, uint32_t a3)
{
    *(uint64_u *)a2 = *(uint64_u *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((a3 >> 10) & 0x3f) << 3) + 9640) + (a3 & 0x3ff) * 48 + 8);
    return a2;
}

void class_14631cdd0::vf123(struct s_140040120_33 *a2)
{
    struct class_14631cdd0 *self = this;
    uint64_t r12;
    uint128_t xmm7;
    uint16_t v1, v43, v50, v51, v91, v125, v127, v132, v133;
    void *v2, *v5, *v8, *v13, *v19, *v20, *v22, *v32, *v39, *v41, *v42, *v44, *v49, *v53, *v71, *v81,
        *v85, *v88, *v89, *v90, *v101, *v102, *v103, *v109, *v110, *v111, *v113, *v121, *v122, *v123,
        *v124, *v142;
    uint64_t v3, v4, v6, v7, v10, v11, v12, v15, v16, v18, v21, v24, v25, v26, v29, v31, v33, v37, v45,
        v47, v52, v57, v62, v73, v74, v75, v76, v77, v79, v82, v83, v84, v86, v87, v92, v93, v95, v98,
        v100, v106, v107, v108, v112, v116, v118, v120, v128, v137, v144, v145, v146;
    uint128_t v9, v60, v66, v68;
    uint32_t v14, v17, v23, v27, v30, v34, v35, v36, v38, v46, v48, v54, v55, v69, v70, v97, v99, v105,
        v115, v117, v119, v126, v129, v130, v131, v134, v135, v136, v138, v140, v141, v143;
    struct s_142a89a70_33 *v28, *v56, *v63, *v72;
    struct s_142a89a70_35 *v40;
    v256_t v58, v59, v61, v64, v65, v67;
    struct s_142a89a70_34 *v78;
    struct s_142a89a70_36 *v80;
    struct s_144db9200_0 *v94;
    struct s_142a89a70_40 *v96;
    struct s_142a89a70_41 *v104;
    struct s_144db9200_0 *v114;
    bool v139;
    uint8_t local_1f1;
    uint8_t local_1f0[8];
    uint32_t local_1e4;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[8];
    uint64_t local_1a0;
    uint8_t local_198[32];
    uint8_t local_178[12];

    v1 = a2->f0x8_16;
    local_1b8 = (uint64_t)self;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        local_1e4 = 0;
        v2 = NULL;
        v3 = 0;
        v4 = v1;
        v5 = NULL;
    } else {
        v6 = (uint64_t)v1 << 3;
        v5 = (void *)sub_144d9c140(8, v6);
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            if (v8 != NULL) {
                *(uint64_u *)v8 = 0;
            }
            v7 = v7 + 8;
        } while (v6 != v7);
        if (__builtin_expect(!!(a2->f0x8_16 == 0), 0)) {
            local_1e4 = 0;
            v2 = NULL;
            v3 = 0;
            v4 = v1;
        } else {
            local_1d0 = (uint64_t)v5;
            local_1b0 = v1;
            v9 = v_eq32x4(xmm7, xmm7);
            local_1d8 = 0;
            local_1e4 = 0;
            local_1e0 = 0;
            local_1c8 = (uint64_t)a2;
            *(v256_u *)local_198 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            v10 = 0;
            v11 = 0;
            do {
                sub_140004b40(((struct s_140004b40_0 *)(&g_147bc7fa0)));
                v12 = v10 << 3;
                v13 = (void *)sub_140968480(((void *)(*(uint64_u *)(a2->f0x0_64 + v12))), 1);
                if (v13 == NULL) {
                    v14 = v11;
                } else {
                    VCALL(v13, 40)(v13, local_178, 256, *(uint64_u *)(a2->f0x0_64 + v12));
                    sub_1455b4180(local_178, local_178);
                    if (self->f0x27b0_32 != 0) {
                        v15 = sub_144db9200(((struct s_140008d40_0 *)(local_178)), strlen(local_178));
                        v16 = self->f0x27b8_64;
                        v17 = self->f0x27b0_32 - 1;
                        v18 = (uint32_t)v15 & v17;
                        v19 = *(ptr_u *)(v16 + (v18 << 4));
                        v20 = (void *)(v16 + 16);
                        while (v19 != NULL) {
                            if ((uint32_t)strcmp(v19, local_178) != 0) goto continue_142a89bf5;
                            v14 = v11;
                            a2 = (struct s_142a89a70_1 *)local_1c8;
                            goto continue_b58;
                        continue_142a89bf5:
                            v18 = (uint32_t)(((v18 << 4) + (uint64_t)v20 - v16) >> 4) & v17;
                            v19 = *(ptr_u *)(v16 + (v18 << 4));
                        }
                    }
                    v21 = sub_140968480(local_178, 1);
                    if (v21 != 0) {
                        v22 = (void *)sub_144fb5bf0(local_178, 0xffffffff);
                        v23 = v11 + 1;
                        sub_140c1b970(((void *)(local_1d0 + ((uint64_t)(uint16_t)v11 << 3))), v22);
                        sub_144fb0750(v22);
                        v24 = (uint32_t)(uint16_t)v23 - 1;
                        v25 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
                        v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
                        v27 = (uint32_t)(v26 >> 33) ^ (uint32_t)v26;
                        v28 = (struct s_142a89a70_33 *)local_1e0;
                        v14 = v23;
                        for (;;) {
                            v29 = local_1d8;
                            if ((uint32_t)v29 != 0) {
                                v30 = v29 - 1;
                                local_1e0 = (uint64_t)v28;
                                v31 = v30 & v27;
                                v32 = ((char *)((void *)v28)) + v31 * 24;
                                v33 = *(uint64_u *)v32;
                                if (__builtin_expect(!!(v33 != v21), 1)) {
                                    for (;;) {
                                        if (v33 == 0) {
                                            if (local_1e4 == (uint32_t)v29 * 75 / 100) goto L_b22;
                                            *(uint64_u *)v32 = v21;
                                            v34 = (uint32_t)(((uint64_t)v32 - (uint64_t)v28) >> 3) * 0xaaaaaaab;
                                            v35 = v29;
                                            if (__builtin_expect(!!((uint32_t)v29 != v34), 1)) {
                                                v36 = v34;
                                                for (;;) {
                                                    v37 = v36;
                                                    if (*(uint64_u *)(((char *)((void *)v28)) + v37 * 24) != 0) break;
                                                    v38 = v36 + 1;
                                                    if ((uint32_t)v29 == v38) goto L_b65;
                                                    v36 = v38;
                                                }
                                                v35 = v37;
                                            }
                                        L_b65:
                                            local_1e4 = local_1e4 + 1;
                                            *(uint32_u *)local_1f0 = v14;
                                            v39 = ((char *)((void *)v28)) + (uint64_t)v35 * 24;
                                            v40 = ((struct s_140145b90_0 *)(((char *)(v39)) + 8));
                                            v41 = ((char *)(v39)) + 16;
                                            v42 = (void *)local_1d0;
                                            v40->f0x0_64 = 0;
                                            *(uint32_u *)v41 = 0;
                                            v43 = 0;
                                            v44 = NULL;
                                            v45 = *(uint64_u *)(((char *)(v42)) + (v24 << 3));
                                            goto L_b51;
                                        }
                                        v31 = ((uint32_t)(((uint64_t)v32 - (uint64_t)v28 + 24) >> 3) * 0xaaaaaaab) & v30;
                                        v32 = ((char *)((void *)v28)) + v31 * 24;
                                        v33 = *(uint64_u *)v32;
                                        if (v33 == v21) break;
                                    }
                                }
                                v46 = v29;
                                if ((uint32_t)v29 != (uint32_t)v31) {
                                    for (;;) {
                                        v47 = (uint32_t)v31;
                                        if (*(uint64_u *)(((char *)((void *)v28)) + v47 * 24) != 0) break;
                                        v48 = (uint32_t)v31 + 1;
                                        if ((uint32_t)v29 == v48) goto L_b49;
                                        v31 = v48;
                                    }
                                    v46 = v47;
                                }
                            L_b49:
                                v49 = ((char *)((void *)v28)) + (uint64_t)v46 * 24;
                                v41 = ((char *)(v49)) + 16;
                                v50 = *(uint16_u *)v41;
                                v51 = *(uint16_u *)(((char *)(v49)) + 18);
                                v40 = ((struct s_140145b90_0 *)(((char *)(v49)) + 8));
                                v44 = (void *)v40->f0x0_64;
                                v45 = *(uint64_u *)(local_1d0 + (v24 << 3));
                                if (__builtin_expect(!!(v50 != v51), 0)) {
                                    v52 = v50;
                                    v53 = v44;
                                    self = (struct class_14631cdd0 *)local_1b8;
                                    break;
                                }
                                *(uint32_u *)local_1f0 = v14;
                                v43 = v51;
                                goto L_b51;
                            }
                        L_b22:
                            v54 = v29 << 1;
                            v55 = v54 < 33 ? 32 : v54;
                            v56 = (struct s_142a89a70_33 *)sub_144d9c140(8, ((uint64_t)v55 << 3) + ((uint64_t)v55 << 4));
                            v57 = ((uint64_t)v55 + 3) & 0xfffffffffffffffc;
                            v58 = zext256_64((uint64_t)v55 - 1);
                            v59 = v_shuffle64x4(v58, v58, 0, 0, 0, 0);
                            v60 = trunc128_256(v59) ^ u128(0x8000000000000000, 0x8000000000000000);
                            v61 = xor256(v59, *(v256_u *)local_198);
                            v62 = 0;
                            v63 = v56;
                            do {
                                v64 = v_shuffle64x4(zext256_64(v62), zext256_64(v62), 0, 0, 0, 0);
                                if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v64) ^ u128(0x8000000000000000, 0x8000000000000000), v60) & 1) != 0) {
                                    v63->f0x0_64 = 0;
                                }
                                v65 = or256(v64, *(v256_u *)&g_145f43780);
                                v66 = v_sgt64x2(trunc128_256(v65) ^ u128(0x8000000000000000, 0x8000000000000000), v60);
                                if (((uint8_t)((v_shuffle32x4(v66, v66, 2, 2, 2, 2) ^ v9) >> 32) & 1) != 0) {
                                    v63->f0x18_64 = 0;
                                }
                                v67 = v_sgt64x4(xor256(v65, *(v256_u *)local_198), v61);
                                v68 = extract64_256(v67, 128);
                                if (((uint8_t)((v_shuffle64x2(v68, v68, 0, 0) ^ v9) >> 64) & 1) != 0) {
                                    v63->f0x30_64 = 0;
                                }
                                if (((uint8_t)((v_shuffle32x4(extract128_256(v67, 128), extract128_256(v67, 128), 2, 2, 2, 2) ^ v9) >> 96) & 1) != 0) {
                                    v63->f0x48_64 = 0;
                                }
                                v62 = v62 + 4;
                                v63 = ((struct s_1414f3540_32 *)(((char *)((void *)v63)) + 96));
                            } while (v57 != v62);
                            v69 = local_1d8;
                            if (v69 != 0) {
                                v70 = v55 - 1;
                                v71 = ((char *)((void *)v56)) + 24;
                                local_1c0 = (uint64_t)v28 + (uint64_t)v69 * 24;
                                v72 = v28;
                                for (;;) {
                                    v73 = v72->f0x0_64;
                                    *(uint64_u *)local_1f0 = v73;
                                    if (v73 != 0) {
                                        v74 = *(uint64_u *)local_1f0;
                                        v75 = ((v74 >> 33) ^ v74) * 0xff51afd7ed558ccd;
                                        v76 = ((v75 >> 33) ^ v75) * 0xc4ceb9fe1a85ec53;
                                        v77 = v70 & ((uint32_t)(v76 >> 33) ^ (uint32_t)v76);
                                        v78 = ((struct s_14020bbd0_32 *)(((char *)((void *)v56)) + v77 * 24));
                                        if (v78->f0x0_64 != 0) {
                                            do {
                                                v77 = v70 & ((uint32_t)(((uint64_t)v71 + v77 * 24 - (uint64_t)v56) >> 3) * 0xaaaaaaab);
                                                v78 = ((struct s_14020bbd0_32 *)(((char *)((void *)v56)) + v77 * 24));
                                            } while (v78->f0x0_64 != 0);
                                        }
                                        v78->f0x0_64 = *(uint64_u *)local_1f0;
                                        v78->f0x8_64 = v72->f0x8_64;
                                        v78->f0x10_32 = v72->f0x10_32;
                                        *(uint128_u *)v72 = 0;
                                        v72->f0x10_32 = 0;
                                    }
                                    if ((uint64_t)&v72->f0x18_64 == local_1c0) break;
                                    v72 = ((struct s_1414f3540_32 *)(((char *)((void *)v72)) + 24));
                                }
                            }
                            local_1d8 = v55;
                            v14 = v14;
                            if (v28 == NULL) {
                                v28 = v56;
                            } else {
                                sub_144d9c130(((uint64_t)(v28)));
                                local_1d8 = v55;
                                v28 = v56;
                            }
                        }
                    L_b56:
                        *(uint16_u *)v41 = v52 + 1;
                        *(uint64_u *)(((char *)(v53)) + ((uint64_t)(uint16_t)v52 << 3)) = v45;
                        a2 = (struct s_142a89a70_1 *)local_1c8;
                        goto continue_b58;
                    L_b51:
                        v79 = (uint64_t)v43 << 3;
                        v53 = (void *)sub_144d9c140(8, v79 + 128);
                        memcpy(v53, v44, v79);
                        if (v44 != NULL) {
                            sub_144d9c130(((uint64_t)(v44)));
                        }
                        v40->f0xa_16 = v43 + 16;
                        v40->f0x0_64 = (uint64_t)v53;
                        v52 = *(uint16_u *)v41;
                        v14 = *(uint32_u *)local_1f0;
                        self = (struct class_14631cdd0 *)local_1b8;
                        goto L_b56;
                    }
                    v14 = v11;
                    a2 = (struct s_142a89a70_1 *)local_1c8;
                }
            continue_b58:
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc7fa0)));
                v10 = v10 + 1;
                v11 = v14;
            } while (v10 < a2->f0x8_16);
            v2 = (void *)local_1e0;
            r12 = (uint64_t)local_178;
            v3 = local_1d8;
            v4 = local_1b0;
            v5 = (void *)local_1d0;
        }
    }
    v80 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    local_1e0 = (uint64_t)v2;
    if (v80->f0x8_8 == 0) {
        sub_1455db994();
        v81 = (void *)*(uint64_t __seg_gs *)0x58;
        v82 = *(uint64_u *)v81 + 2168;
        v83 = (r12 & 0xffffffffffffff00) | *(uint8_t *)v82;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v81)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = (void *)local_1e0;
    } else {
        v82 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2168;
        v83 = (r12 & 0xffffffffffffff00) | *(uint8_t *)v82;
    }
    *(uint8_t *)v82 = 1;
    if (__builtin_expect(!!((uint32_t)v3 == 0), 0)) {
        v84 = 0;
    } else {
        v85 = v2;
        v84 = 0;
        while (*(uint64_u *)v85 == 0) {
            v84 = v84 + 1;
            if ((uint32_t)v3 == v84) goto L_b81;
            v85 = ((char *)(v85)) + 24;
        }
    }
    if (__builtin_expect(!!((uint32_t)v84 != (uint32_t)v3), 0)) {
        local_1b0 = v4;
        local_1d0 = (uint64_t)v5;
        local_1d8 = v3;
        local_1a0 = v82;
        local_1f1 = v83;
        local_1c0 = (uint64_t)&self->f0x27b0_32;
        *(uint64_u *)local_1a8 = (uint32_t)v3;
        v86 = (uint32_t)v84;
        for (;;) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_147bc7fa0)));
            v87 = v86 * 24;
            v88 = ((char *)(v2)) + v87;
            v89 = ((char *)(v88)) + 8;
            v90 = *(ptr_u *)v88;
            *(uint64_u *)local_178 = 0;
            *(uint32_u *)&local_178[8] = 0;
            VCALL(v90, 52)(v90, v89, local_178);
            v91 = *(uint16_u *)(((char *)(v88)) + 16);
            local_1c8 = (uint64_t)v89;
            if (((v91 == 0) | (v91 != *(uint16_u *)&local_178[8])) == 0) {
                v83 = *(uint32_u *)local_1c0;
                *(uint64_u *)local_198 = local_1e0 + v87;
                v92 = 0;
                do {
                    if (__builtin_expect(!!((uint32_t)v83 != 0), 1)) {
                        v93 = *(uint64_u *)local_1c8 + (v92 << 3);
                        v94 = ((struct s_140008d40_0 *)(*(ptr_u *)v93));
                        if (v94 != NULL) {
                            v95 = sub_144db9200(v94, strlen(v94));
                            v96 = (struct s_142a89a70_40 *)local_1b8;
                            v97 = v96->f0x27b0_32;
                            v98 = v96->f0x27b8_64;
                            v99 = v97 - 1;
                            v100 = (uint32_t)v95 & v99;
                            v101 = *(ptr_u *)(v98 + (v100 << 4));
                            if (v101 != NULL) {
                                v102 = *(ptr_u *)v93;
                                if (v102 != NULL) {
                                    v103 = (void *)(v98 + 16);
                                    do {
                                        if (__builtin_expect(!!((uint32_t)strcmp(v101, v102) == 0), 1)) {
                                            v83 = v97;
                                            goto continue_b143;
                                        }
                                        v100 = (uint32_t)(((v100 << 4) + (uint64_t)v103 - v98) >> 4) & v99;
                                        v101 = *(ptr_u *)(v98 + (v100 << 4));
                                    } while (v101 != NULL);
                                }
                            }
                        }
                    }
                    v104 = (struct s_142a89a70_41 *)local_1b8;
                    v105 = v104->f0x27a8_32;
                    v106 = (uint64_t)v105 & 0x3ff;
                    if (__builtin_expect(!!(v106 == 0), 0)) {
                        v107 = sub_144f97130(0xc000);
                        if (v107 != 0) {
                            v108 = 16;
                            do {
                                v109 = (void *)(v107 + v108);
                                *(uint128_u *)v109 = 0;
                                *(uint64_u *)(((char *)(v109)) + 16) = 0;
                                v108 = v108 + 48;
                            } while (v108 != 0xc010);
                        }
                        *(uint64_u *)(((char *)((void *)v104)) + ((uint64_t)(v105 >> 10) << 3) + 9640) = v107;
                    } else {
                        v107 = *(uint64_u *)(((char *)((void *)v104)) + ((uint64_t)(v105 >> 10) << 3) + 9640);
                    }
                    v110 = (void *)local_1c8;
                    v104->f0x27a8_32 = v105 + 1;
                    v111 = (void *)(v107 + ((uint32_t)(v106 * 3) << 4));
                    v112 = v92 << 3;
                    *(uint64_u *)(((char *)(v111)) + 32) = sub_144fb5bf0(((void *)(*(uint64_u *)(*(uint64_u *)v110 + v112))), 0xffffffff);
                    *(uint8_t *)(((char *)(v111)) + 40) = 255;
                    sub_142a8a670(v111, ((void *)((v92 << 5) + *(uint64_u *)local_178)));
                    v113 = *(ptr_u *)(*(uint64_u *)v110 + v112);
                    *(uint32_u *)local_1f0 = v104->f0x27a8_32 - 1;
                    v114 = (struct s_144db9200_0 *)sub_144fb5bf0(v113, 0xffffffff);
                    for (;;) {
                        if (__builtin_expect(!!(*(uint32_u *)local_1c0 == 0), 0)) {
                            v115 = 0;
                        } else {
                            v116 = sub_144db9200(v114, strlen(v114));
                            v117 = v104->f0x27b0_32;
                            v118 = v104->f0x27b8_64;
                            v119 = v117 - 1;
                            v120 = (uint32_t)v116 & v119;
                            v121 = (void *)(v118 + (v120 << 4));
                            v122 = *(ptr_u *)v121;
                            if (v114 == NULL) {
                                if (v122 != NULL) {
                                    v123 = (void *)(v118 + 16);
                                    for (;;) {
                                        v120 = (uint32_t)(((v120 << 4) + (uint64_t)v123 - v118) >> 4) & v119;
                                        v121 = (void *)(v118 + (v120 << 4));
                                        if (*(uint64_u *)v121 == 0) break;
                                    }
                                }
                            } else {
                                v124 = (void *)(v118 + 16);
                                while (v122 != NULL) {
                                    if ((uint32_t)strcmp(v122, v114) != 0) goto continue_142a8a48c;
                                    for (;;) {
                                        if (v117 == (uint32_t)v120) break;
                                        if (*(uint64_u *)(v118 + ((uint64_t)(uint32_t)v120 << 4)) == 0) goto continue_142a8a5a4;
                                        v83 = v117;
                                        v125 = *(uint32_u *)local_1f0;
                                        *(uint16_u *)(v118 + ((uint64_t)(uint32_t)v120 << 4) + 8) = v125;
                                        goto continue_b143;
                                    continue_142a8a5a4:
                                        v120 = (uint32_t)v120 + 1;
                                    }
                                    v126 = v117;
                                    v83 = v117;
                                    v127 = *(uint32_u *)local_1f0;
                                    *(uint16_u *)(v118 + ((uint64_t)v126 << 4) + 8) = v127;
                                    goto continue_b143;
                                continue_142a8a48c:
                                    v120 = (uint32_t)(((v120 << 4) + (uint64_t)v124 - v118) >> 4) & v119;
                                    v121 = (void *)(v118 + (v120 << 4));
                                    v122 = *(ptr_u *)v121;
                                }
                            }
                            v104 = (struct s_142a89a70_41 *)local_1b8;
                            if (v104->f0x27b4_32 != v117 * 75 / 100) break;
                            v115 = v117;
                        }
                        sub_141fbf210(((struct s_141fbf210_0 *)(local_1c0)), v115 << 1);
                    }
                    *(ptr_u *)v121 = v114;
                    v104->f0x27b4_32 = v104->f0x27b4_32 + 1;
                    v128 = v104->f0x27b8_64;
                    v129 = v104->f0x27b0_32;
                    v130 = (uint32_t)(((uint64_t)v121 - v128) >> 4);
                    if (v129 == v130) {
                        v131 = v130;
                        v83 = v130;
                        v132 = *(uint32_u *)local_1f0;
                        *(uint16_u *)(v128 + ((uint64_t)v131 << 4) + 8) = v132;
                    } else {
                        v133 = *(uint32_u *)local_1f0;
                        v134 = v130;
                        do {
                            if (__builtin_expect(!!(*(uint64_u *)(v128 + ((uint64_t)v134 << 4)) != 0), 1)) {
                                v83 = v129;
                                *(uint16_u *)(v128 + ((uint64_t)v134 << 4) + 8) = v133;
                                goto continue_b143;
                            }
                            v135 = v134 + 1;
                            v134 = v135;
                        } while (v129 != v134);
                        v136 = v129;
                        v83 = v129;
                        *(uint16_u *)(v128 + ((uint64_t)v136 << 4) + 8) = v133;
                    }
                continue_b143:
                    v92 = v92 + 1;
                } while (v92 < *(uint16_u *)(*(uint64_u *)local_198 + 16));
            }
            if (*(uint16_u *)&local_178[10] != 0) {
                v137 = *(uint64_u *)local_178;
                if (v137 != 0) {
                    sub_144d9c130(v137);
                }
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc7fa0)));
            v4 = local_1b0;
            v5 = (void *)local_1d0;
            v2 = (void *)local_1e0;
            v82 = local_1a0;
            v83 = (v83 & 0xffffffffffffff00) | local_1f1;
            v138 = local_1d8;
            v139 = (uint32_t)v84 == v138;
            for (;;) {
                if (v139) goto L_b81;
                for (;;) {
                    v140 = (uint32_t)v84 + 1;
                    if (v140 >= v138) {
                        v139 = v140 == v138;
                        v84 = v140;
                        break;
                    }
                    if (*(uint64_u *)(((char *)(v2)) + (uint64_t)v140 * 24) != 0) goto break_142a8a654;
                    v84 = v140;
                }
            }
        break_142a8a654:
            if (v140 == *(uint32_u *)local_1a8) break;
            v86 = v140;
            v84 = v140;
        }
    }
L_b81:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)local_1e0;
    }
    *(uint8_t *)v82 = v83;
    v141 = local_1e4;
    if (__builtin_expect(!!(v141 != 0), 1)) {
        v142 = v2;
        v143 = v141;
        for (;;) {
            if (*(uint64_u *)v2 == 0) goto continue_b90;
            *(uint64_u *)v2 = 0;
            if (*(uint16_u *)(((char *)(v2)) + 18) != 0) {
                v144 = *(uint64_u *)(((char *)(v2)) + 8);
                if (v144 != 0) {
                    sub_144d9c130(v144);
                }
            }
            v143 = v143 - 1;
            v142 = (void *)local_1e0;
        continue_b90:
            if (v143 != 0) {
                v2 = ((char *)(v2)) + 24;
            } else {
                v2 = v142;
                break;
            }
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    if (v4 == 0) {
        return;
    }
    v145 = (uint32_t)v4 << 3;
    v146 = 0;
    do {
        sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + v146))));
        v146 = v146 + 8;
    } while (v145 != v146);
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    return;
}

void sub_142a8a670(void *a1, void *a2)
{
    *(v256_u *)a1 = *(v256_u *)a2;
    return;
}

void sub_142a8a680(struct class_14631cdd0 *a1)
{
    uint32_t v1, v2, v3, v5, v8, v15, v18, v19, v20;
    uint64_t v4, v6, v7, v10, v12, v13, v14;
    void *v9, *v11, *v17, *v21;
    bool v16;

    sub_1456dd5f0(((struct s_1456dd5f0_0 *)(*(uint64_u *)&g_1498d4b30)), 0);
    v1 = a1->f0x27a8_32;
    if (v1 >= 2) {
        v2 = 1;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v2 >> 10) << 3) + 9640) + (v2 & 0x3ff) * 48 + 32);
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 1);
                v3 = a1->f0x27a8_32;
            }
            v5 = v2 + 1;
            v2 = v5;
        } while (v2 < v3);
    }
    v6 = 0;
    do {
        v7 = *(uint64_u *)(((char *)((void *)a1)) + (v6 << 3) + 9640);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v6 = v6 + 1;
    } while (v6 != 64);
    v8 = a1->f0x27b0_32;
    v9 = (void *)a1->f0x27b8_64;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v10 = 0;
    } else {
        v11 = v9;
        v10 = 0;
        while (*(uint64_u *)v11 == 0) {
            v10 = v10 + 1;
            if (v8 == v10) goto L_b27;
            v11 = ((char *)(v11)) + 16;
        }
    }
    if ((uint32_t)v10 != v8) {
        v12 = ((uint64_t)(uint32_t)v10 << 4) + (uint64_t)v9;
        do {
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            if ((uint32_t)v10 == v8) {
                v14 = v8;
                v15 = v8;
                goto continue_b26;
            }
            v15 = (uint32_t)v10 + 1;
            for (;;) {
                v16 = v15 == v8;
                if (v15 >= v8) {
                    if (v16) break;
                } else {
                    v14 = v15;
                    if (*(uint64_u *)(((char *)(v9)) + (v14 << 4)) != 0) goto continue_b26;
                }
                v15 = v15 + 1;
            }
            v14 = v8;
            v15 = v8;
        continue_b26:
            v17 = (void *)a1->f0x27b8_64;
            v12 = (v14 << 4) + (uint64_t)v9;
            v10 = v15;
        } while (v12 != ((uint64_t)a1->f0x27b0_32 << 4) + (uint64_t)v17);
        v9 = v17;
    }
L_b27:
    *(uint64_u *)&g_147bc7fc0 = 0;
    v18 = a1->f0x27b4_32;
    if (v18 != 0) {
        v19 = v18;
        do {
            if (*(uint64_u *)v9 != 0) {
                v20 = v19 - 1;
                *(uint64_u *)v9 = 0;
                a1->f0x27b4_32 = v20;
                v19 = v20;
            }
            v9 = ((char *)(v9)) + 16;
        } while (v19 != 0);
        v9 = (void *)a1->f0x27b8_64;
    }
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a1->f0x27b0_32 = 0;
    a1->f0x27b8_64 = 0;
    a1->f0x1c_32 = 0;
    v21 = (void *)a1->f0x20_64;
    if (((v21 == NULL) | ((uint64_t)a1 + 40 == (uint64_t)v21)) == 0) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    a1->f0x18_32 = 400;
    a1->f0x20_64 = 0;
    return;
}

struct s_142a8a840_0 *sub_142a8a840(struct s_142a8a840_0 *a1)
{
    *(uint64_u *)a1 = 0x722e6e696e676973;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x67726174736b636f;
    a1->f0x10_64 = 0x6d6f632e73656d61;
    a1->f0x18_8 = 0;
    return a1;
}

int32_t sub_142a8a870(uint32_t a1)
{
    uint64_t r14;
    uint64_t v1, v5, v6, v7;
    void *v2;
    struct s_142a8a870_32 *v3;
    bool v4;
    uint32_t v8;

    if ((uint16_t)a1 == 0xffff) {
        return 0;
    }
    v1 = a1;
    v2 = (void *)sub_144efc9f0(((void *)(*(uint64_u *)&g_1498d4b30)), a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142a8a870_32 *)VCALL(v2, 127)(v2, 0x286030a358a789fb, v1);
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v5 = (r14 & 0xffffffffffffff00) | (uint8_t)((uint8_t)sub_1428ceb90(v3->f0x38_64) == 1);
    }
    v6 = VCALL(v2, 126)(v2, 0xa096526ac706b66b, v1);
    v7 = VCALL(v2, 94)(v2, v1);
    if (__builtin_expect(!!((uint8_t)v7 != 0), 1)) {
        return (v7 & 0xffffffffffffff00) | 1;
    }
    v8 = (v5 & 0xffffffffffffff00) | (((uint8_t)v5 | (v4 & (uint8_t)v6)) & ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 126))(v2, 0xe0c12d7a5d4884c5, v1));
    return v8;
}

void sub_142a8a940(void)
{
    uint32_t v1;
    struct s_142a8a680_0 *v2;

    v1 = *(uint32_u *)&g_147bc7f60;
    *(uint32_u *)&g_147bc7f60 = v1 - 1;
    if (__builtin_expect(!!(v1 != 1), 1)) {
        return;
    }
    sub_1458012e0();
    v2 = ((struct class_14631cdd0 *)(*(ptr_u *)&g_147bc7fc0));
    if (v2 != NULL) {
        sub_142a8a680(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 192);
        *(uint64_u *)&g_147bc7fc0 = 0;
    }
    sub_142a8a990(); return;
}

void sub_142a8a990(void)
{
    void *v1, *v4, *v5, *v11, *v12, *v16, *v17, *v19, *v22, *v23, *v25, *v26;
    uint64_t v2, v3, v6, v7, v8, v14, v15, v18, v20, v21, v24, v29, v30, v31, v32;
    struct s_142a8a990_32 *v9;
    struct s_142a8a990_33 *v10;
    uint32_t v13;
    struct s_142a8ac90_0 *v27;
    struct s_142a8a990_34 *v28;

    *(uint8_t *)&g_147bc7f64 = 1;
    sub_144daa220(((void *)(*(uint64_u *)&g_147bc7f68)), 1);
    sub_145b32780(((void *)(*(uint64_u *)&g_147bc7f70)));
    CloseHandle(((void *)(*(uint64_u *)&g_147bc7f68)));
    v1 = *(ptr_u *)&g_147bc7f80;
    if (v1 != NULL) {
        *(uint64_u *)((uint64_t)v1 + 0x126398) = 8;
        v2 = *(uint64_u *)((uint64_t)v1 + 0x126380);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = *(uint64_u *)((uint64_t)v1 + 0x126388);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v4 = (void *)((uint64_t)v1 + 0x124364);
        if (*(uint32_u *)v4 != 0) {
            *(uint32_u *)v4 = 0;
        }
        *(uint64_u *)((uint64_t)v1 + 0x124368) = 0;
        *(uint32_u *)((uint64_t)v1 + 0x124360) = 2048;
        v5 = (void *)((uint64_t)v1 + 0x122354);
        if (*(uint32_u *)v5 != 0) {
            *(uint32_u *)v5 = 0;
        }
        *(uint64_u *)((uint64_t)v1 + 0x122358) = 0;
        *(uint32_u *)((uint64_t)v1 + 0x122350) = 2048;
        v6 = *(uint64_u *)((uint64_t)v1 + 0x11e318);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v7 = *(uint64_u *)((uint64_t)v1 + 0x11e320);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v8 = 0x11e308;
        do {
            v9 = ((struct s_142a8a990_32 *)(*(ptr_u *)(((char *)(v1)) + v8 - 8)));
            if (v9 == NULL) goto continue_b15;
            v10 = (struct s_142a8a990_33 *)v9->f0x0_64;
            if (v10 != NULL) {
                v11 = (void *)v10->f0x10_64;
                VCALL(v11, 67)(v11, v10);
                v9->f0x0_64 = 0;
            }
            v12 = (void *)v9->f0x18_64;
            v13 = v9->f0x14_32;
            if (v13 != 0) {
                v14 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 6);
                v15 = 0;
                do {
                    v16 = ((char *)(v12)) + v15;
                    *(uint32_u *)(((char *)(v16)) + 68) = 0;
                    v17 = ((char *)(v16)) + 72;
                    v18 = *(uint64_u *)v17;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                    *(uint32_u *)(((char *)(v16)) + 64) = 0;
                    *(uint64_u *)v17 = 0;
                    *(uint32_u *)(((char *)(v16)) + 52) = 0;
                    v19 = ((char *)(v16)) + 56;
                    v20 = *(uint64_u *)v19;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                    *(uint32_u *)(((char *)(v16)) + 48) = 0;
                    *(uint64_u *)v19 = 0;
                    v15 = v15 + 80;
                } while (v14 != v15);
                v12 = (void *)v9->f0x18_64;
            }
            v9->f0x14_32 = 0;
            if (v12 != NULL) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 48);
        continue_b15:
            v8 = v8 - 8;
        } while (v8 != 0x11e188);
        *(uint64_u *)((uint64_t)v1 + 0x11dd78) = 256;
        *(uint64_u *)((uint64_t)v1 + 0x11d948) = 256;
        *(uint64_u *)((uint64_t)v1 + 0x11d518) = 256;
        *(uint64_u *)((uint64_t)v1 + 0x11d0e8) = 256;
        *(uint64_u *)((uint64_t)v1 + 0x11ccb8) = 256;
        *(uint64_u *)((uint64_t)v1 + 0x11c888) = 256;
        *(uint64_u *)((uint64_t)v1 + 0x11c458) = 256;
        *(uint64_u *)((uint64_t)v1 + 0x11c028) = 256;
        v21 = 0x11bfa8;
        do {
            v22 = ((char *)(v1)) + v21;
            v23 = *(ptr_u *)(((char *)(v22)) + 48);
            if (v23 != NULL) {
                VCALL(v23, 0)(v23, 1);
            }
            v24 = *(uint64_u *)(((char *)(v22)) + 40);
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            v25 = *(ptr_u *)v22;
            if (v25 != NULL) {
                VCALL(v25, 0)(v25, 1);
            }
            v21 = v21 - 568;
        } while (v21 != -88);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 200);
    }
    v26 = *(ptr_u *)&g_147bc7f78;
    v27 = ((struct s_142a8ac90_0 *)(*(ptr_u *)&g_147bc7f88));
    *(uint64_u *)&g_147bc7f80 = 0;
    sub_142a8ac90(v27, v26);
    sub_142a8acc0(((struct s_142a8acc0_0 *)(*(uint64_u *)&g_147bc7f88)));
    v28 = ((struct s_142a8a990_34 *)(*(ptr_u *)&g_147bc7f88));
    if (v28 == NULL) {
        *(uint64_u *)&g_147bc7f88 = 0;
        return;
    }
    v29 = v28->f0xa0158_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    v30 = v28->f0xa0160_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    v31 = v28->f0x9c010_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    v32 = v28->f0x9c018_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 184);
    *(uint64_u *)&g_147bc7f88 = 0;
    return;
}

void sub_142a8ac90(struct s_142a8ac90_0 *a1, void *a2)
{
    a1->f0xa41a8_8 = 0;
    SetEvent(((void *)(a1->f0xa41a0_64)));
    sub_145b32780(a2); return;
}

void sub_142a8acc0(struct s_142a8acc0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xa41b0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    CloseHandle(((void *)(a1->f0xa41a0_64)));
    sub_1409df830(((struct s_1409df7f0_0 *)(a1->f0xa4190_64)));
    sub_1409df830(((struct s_1409df7f0_0 *)(a1->f0xa4198_64))); return;
}

int32_t sub_142a8ad10(void *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1;
    struct s_142a8ad10_32 *v2;
    struct s_142a8ad10_33 *v3;
    struct s_142a8ad10_34 *v4;
    uint32_t v5, v10, v15;
    void *v6, *v8, *v9, *v11, *v13, *v14, *v18;
    uint64_t v7, v12, v16, v17;
    uint8_t local_88[80];

    v1 = a7;
    v2 = (struct s_142a8ad10_32 *)a6;
    v3 = (struct s_142a8ad10_33 *)a5;
    v4 = ((struct s_1400065c0_32 *)(*(ptr_u *)a1));
    if (v4 == NULL) {
        *(uint16_u *)&local_88[20] = 0;
        *(v256_u *)&local_88[24] = v256(0, 0, 0, 0);
        *(v256_u *)&local_88[48] = v256(0, 0, 0, 0);
        *(uint8_t *)&local_88[21] = 1;
        *(ptr_u *)local_88 = a2;
        *(uint64_u *)&local_88[8] = a3;
        *(uint32_u *)&local_88[16] = a4;
        v5 = v3->f0x8_32;
        v6 = (void *)v3->f0x0_64;
        v7 = (uint64_t)v5 << 4;
        if (v5 == 0) {
            v8 = NULL;
            memcpy(v8, v6, v7);
        } else {
            v9 = (void *)sub_144d9c140(8, v7);
            *(ptr_u *)&local_88[56] = v9;
            *(uint32_u *)&local_88[48] = v5;
            if (v5 != 2) {
                if (v5 != 1) {
                    memcpy(v9, v6, v7);
                } else {
                    *(uint128_u *)v9 = *(uint128_u *)v6;
                }
            } else {
                *(v256_u *)v9 = *(v256_u *)v6;
            }
        }
        *(uint32_u *)&local_88[52] = v5;
        v10 = v2->f0x8_32;
        v11 = (void *)v2->f0x0_64;
        v12 = (uint64_t)v10 << 3;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v13 = NULL;
            memcpy(v13, v11, v12);
        } else {
            v14 = (void *)sub_144d9c140(8, v12);
            *(ptr_u *)&local_88[72] = v14;
            *(uint32_u *)&local_88[64] = v10;
            if (__builtin_expect(!!(v10 != 2), 0)) {
                if (v10 != 1) {
                    memcpy(v14, v11, v12);
                } else {
                    *(uint64_u *)v14 = *(uint64_u *)v11;
                }
            } else {
                *(uint128_u *)v14 = *(uint128_u *)v11;
            }
        }
        *(uint32_u *)&local_88[68] = v10;
        *(uint8_t *)&local_88[20] = v1;
        sub_14556aef0(((struct s_140003fc0_0 *)(((char *)(a1)) + 16)), ((struct s_14556aef0_1 *)(local_88)));
        v15 = v2->f0x8_32;
        v16 = *(uint64_u *)&local_88[72];
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        v17 = *(uint64_u *)&local_88[56];
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    } else {
        v18 = (void *)v4->f0x10_64;
        VCALL(v18, 70)(v18, v4, a2, a3, a4, v3, v2, v1);
        v15 = v2->f0x8_32;
    }
    return v15 - a4;
}

uint64_t sub_142a8aed0(struct s_142a8aed0_0 *a1, struct s_1451d2460_2 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v7, v8;
    struct s_142a8aed0_32 *v2, *v4;
    void *v3, *v5;
    uint32_t v6;
    uint8_t local_78[80];

    v1 = a5;
    v2 = (struct s_142a8aed0_32 *)a1->f0x0_64;
    if (v2 != NULL) {
        v3 = (void *)v2->f0x10_64;
        VCALL(v3, 69)(v3, v2, a2, a3, a4, 0, v1);
        v4 = (struct s_142a8aed0_32 *)a1->f0x0_64;
        v5 = (void *)v4->f0x10_64;
        return VCALL(v5, 71)(v5, v4, a2, a3);
    }
    *(uint16_u *)&local_78[20] = 0;
    *(uint32_u *)&local_78[16] = 0;
    *(v256_u *)&local_78[48] = v256(0, 0, 0, 0);
    *(ptr_u *)local_78 = a2;
    *(uint64_u *)&local_78[8] = a3;
    *(uint64_u *)&local_78[40] = a4;
    *(uint64_u *)&local_78[32] = 0;
    *(uint64_u *)&local_78[24] = v1;
    v6 = (uint32_t)sub_1451d2410(a2, a3, v1);
    a1->f0x20_32 = a1->f0x20_32 + v6;
    a1->f0x28_64 = a1->f0x28_64 + v1;
    sub_14556aef0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_14556aef0_1 *)(local_78)));
    v7 = *(uint64_u *)&local_78[72];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = *(uint64_u *)&local_78[56];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    return v6;
}

void sub_142a8afe0(void)
{
    *(uint64_u *)&g_147bc7f68 = sub_141662430(0);
    *(uint64_u *)&g_147bc7f70 = sub_141ad0ef0(((uint64_t)(sub_142a8b060)), 0, 0x8000, 0, 0xffffffff, 0xec9fe6d3, 0);
    *(uint64_u *)&g_147bc7f78 = sub_141ad0ef0(((uint64_t)(sub_142a8b700)), 0, 0x8000, 0, 0xffffffff, 0xe2a9721d, 0);
    return;
}

int8_t sub_142a8b060(void)
{
    struct s_142a8b060_32 *v1;
    struct s_142a8b060_33 *v2;
    uint64_t v3, v11, v16, v24, v25, v28, v30, v31, v35, v36, v39, v41, v44, v49, v56;
    void *v4, *v5, *v6, *v7, *v8, *v14, *v15, *v18, *v21, *v22, *v26, *v27, *v29, *v33, *v37, *v38, *v40,
        *v42, *v45, *v46, *v52, *v53, *v59;
    uint128_t v9, v10, v47, v48, v54, v55;
    v256_t v12, v13, v50, v51, v57, v58;
    struct s_142a8b060_34 *v17, *v19;
    struct s_142a8b060_36 *v20, *v32;
    uint32_t v23, v34;
    struct s_142a8b060_37 *v43;
    uint8_t local_68[32];

    v1 = (struct s_142a8b060_32 *)sub_144f97130(0x1263c8);
    memset(v1, 0, 0x1263c8);
    v2 = ((struct s_142a8b060_33 *)(((char *)((void *)v1)) + 512));
    v3 = 0x11c000;
    do {
        *(uint32_u *)(((char *)((void *)v2)) - 500) = 0xffffffff;
        *(uint64_u *)(((char *)((void *)v2)) - 8) = 0;
        *(v256_u *)(((char *)((void *)v2)) - 104) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) - 72) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) - 40) = v256(0, 0, 0, 0);
        sub_140f13c20(((struct s_140668bc0_1 *)(v2)));
        *(uint128_u *)(((char *)((void *)v2)) + 40) = 0;
        v2->f0x36_64 = 0;
        v2 = ((struct s_142a8b060_33 *)(((char *)((void *)v2)) + 568));
        v3 = v3 - 568;
    } while (v3 != 0);
    v4 = (void *)((uint64_t)v1 + 0x11e350);
    v5 = (void *)((uint64_t)v1 + 0x11e188);
    v6 = (void *)((uint64_t)v1 + 0x120350);
    *(uint64_u *)((uint64_t)v1 + 0x11c028) = 256;
    *(uint32_u *)((uint64_t)v1 + 0x11c430) = 0;
    *(uint64_u *)((uint64_t)v1 + 0x11c458) = 256;
    *(uint32_u *)((uint64_t)v1 + 0x11c860) = 0;
    *(uint64_u *)((uint64_t)v1 + 0x11c888) = 256;
    *(uint32_u *)((uint64_t)v1 + 0x11cc90) = 0;
    *(uint64_u *)((uint64_t)v1 + 0x11ccb8) = 256;
    *(uint32_u *)((uint64_t)v1 + 0x11d0c0) = 0;
    *(uint64_u *)((uint64_t)v1 + 0x11d0e8) = 256;
    *(uint32_u *)((uint64_t)v1 + 0x11d4f0) = 0;
    *(uint64_u *)((uint64_t)v1 + 0x11d518) = 256;
    *(uint32_u *)((uint64_t)v1 + 0x11d920) = 0;
    *(uint64_u *)((uint64_t)v1 + 0x11d948) = 256;
    *(uint32_u *)((uint64_t)v1 + 0x11dd50) = 0;
    *(uint64_u *)((uint64_t)v1 + 0x11dd78) = 256;
    *(uint32_u *)((uint64_t)v1 + 0x11e180) = 0;
    v7 = (void *)((uint64_t)v1 + 0x11e334);
    *(uint64_u *)v7 = 0;
    memset(v4, 0, 0x4000);
    memset(v5, 0, 396);
    v8 = (void *)((uint64_t)v1 + 0x11e328);
    *(uint64_u *)v8 = 0;
    *(uint128_u *)((uint64_t)v1 + 0x11e318) = 0;
    *(uint32_u *)((uint64_t)v1 + 0x11e330) = 2048;
    *(ptr_u *)((uint64_t)v1 + 0x11e340) = v4;
    *(ptr_u *)((uint64_t)v1 + 0x11e348) = v6;
    v9 = u128(0x300000002, 0x100000000);
    v10 = u128(0x700000006, 0x500000004);
    v11 = 0x478d4;
    do {
        v12 = concat256_128(v10, v9);
        *(v256_u *)(((char *)((void *)v1)) + (v11 << 2)) = v12;
        v13 = v_add32x8(v12, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v9 = trunc128_256(v13);
        v10 = extract128_256(v13, 128);
        v11 = v11 + 8;
    } while (v11 != 0x480d4);
    *(v256_u *)local_68 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
    *(uint32_u *)v7 = 0;
    *(uint32_u *)((uint64_t)v1 + 0x11e338) = 0;
    *(uint32_u *)((uint64_t)v1 + 0x12235c) = 0;
    *(uint64_u *)((uint64_t)v1 + 0x122354) = 0;
    *(ptr_u *)&g_147bc7f80 = v1;
    *(uint32_u *)((uint64_t)v1 + 0x122350) = 2048;
    *(uint64_u *)((uint64_t)v1 + 0x124364) = 0;
    *(uint32_u *)((uint64_t)v1 + 0x12436c) = 0;
    *(uint32_u *)((uint64_t)v1 + 0x124360) = 2048;
    *(uint64_u *)((uint64_t)v1 + 0x126370) = 0;
    *(uint32_u *)((uint64_t)v1 + 0x126378) = 0;
    *(v256_u *)((uint64_t)v1 + 0x126380) = v256(0, 0, 0, 0);
    *(uint32_u *)((uint64_t)v1 + 0x126398) = 8;
    v1->f0x4_32 = 0;
    *(uint32_u *)v8 = 2048;
    sub_1418bc0c0(((struct s_1418bc0c0_0 *)((uint64_t)v1 + 0x11e308)));
    v14 = *(ptr_u *)&g_147bc7f80;
    *(uint32_u *)((uint64_t)v14 + 0x126390) = 8;
    sub_145a66e50(((struct s_1418bc0c0_0 *)((uint64_t)v14 + 0x126370)));
    v15 = *(ptr_u *)&g_147bc7f80;
    *(uint32_u *)v15 = 2;
    *(uint64_u *)((uint64_t)v15 + 0x11e188) = 0;
    v16 = 0;
    do {
        sub_141d8e470();
        v17 = (struct s_142a8b060_34 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            v17->f0x0_64 = 0;
            v17->f0x8_64 = 1;
            v17->f0x28_64 = 0;
            *(uint128_u *)(((char *)((void *)v17)) + 16) = 0;
            v17->f0x20_32 = 0;
            if (*(uint64_u *)&g_149c3e080 == (uint64_t)&g_1478f5e80) {
                v18 = *(ptr_u *)&g_147bc7f80;
                v19 = ((struct s_142a8b060_34 *)(*(ptr_u *)((uint64_t)v18 + (v16 << 3) + 0x11e1c8)));
                if (v19 == v17) goto L_b25;
            } else {
                v20 = (struct s_142a8b060_36 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f5e80 + 528))(&g_1478f5e80, 256, 0, 0, 0);
                v17->f0x0_64 = (uint64_t)v20;
                v18 = *(ptr_u *)&g_147bc7f80;
                v19 = ((struct s_142a8b060_34 *)(*(ptr_u *)((uint64_t)v18 + (v16 << 3) + 0x11e1c8)));
                if (v19 == v17) {
                    if (v20 == NULL) goto L_b25;
                    v21 = (void *)v20->f0x10_64;
                    VCALL(v21, 67)(v21, v20);
                    v17->f0x0_64 = 0;
                    goto L_b25;
                }
            }
            *(ptr_u *)((uint64_t)v18 + (v16 << 3) + 0x11e1c8) = v17;
            if (v19 == NULL) goto continue_b36;
            goto L_b12;
        L_b25:
            v22 = (void *)v17->f0x18_64;
            v23 = v17->f0x14_32;
            if (v23 == 0) {
                v19 = v17;
                goto L_b33;
            }
            v24 = ((uint64_t)v23 << 4) + ((uint64_t)v23 << 6);
            v25 = 0;
            do {
                v26 = ((char *)(v22)) + v25;
                *(uint32_u *)(((char *)(v26)) + 68) = 0;
                v27 = ((char *)(v26)) + 72;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)(((char *)(v26)) + 64) = 0;
                *(uint64_u *)v27 = 0;
                *(uint32_u *)(((char *)(v26)) + 52) = 0;
                v29 = ((char *)(v26)) + 56;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint32_u *)(((char *)(v26)) + 48) = 0;
                *(uint64_u *)v29 = 0;
                v25 = v25 + 80;
            } while (v24 != v25);
            v19 = v17;
            v22 = (void *)v17->f0x18_64;
            goto L_b33;
        }
        v18 = *(ptr_u *)&g_147bc7f80;
        v31 = (uint64_t)v18 + (v16 << 3) + 0x11e1c8;
        v19 = ((struct s_142a8b060_34 *)(*(ptr_u *)v31));
        if (v19 == NULL) goto continue_b36;
        *(uint64_u *)v31 = 0;
    L_b12:
        v32 = (struct s_142a8b060_36 *)v19->f0x0_64;
        if (v32 != NULL) {
            v33 = (void *)v32->f0x10_64;
            VCALL(v33, 67)(v33, v32);
            v19->f0x0_64 = 0;
        }
        v22 = (void *)v19->f0x18_64;
        v34 = v19->f0x14_32;
        if (v34 != 0) {
            v35 = ((uint64_t)v34 << 4) + ((uint64_t)v34 << 6);
            v36 = 0;
            do {
                v37 = ((char *)(v22)) + v36;
                *(uint32_u *)(((char *)(v37)) + 68) = 0;
                v38 = ((char *)(v37)) + 72;
                v39 = *(uint64_u *)v38;
                if (__builtin_expect(!!(v39 != 0), 0)) {
                    sub_144d9c130(v39);
                }
                *(uint32_u *)(((char *)(v37)) + 64) = 0;
                *(uint64_u *)v38 = 0;
                *(uint32_u *)(((char *)(v37)) + 52) = 0;
                v40 = ((char *)(v37)) + 56;
                v41 = *(uint64_u *)v40;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                *(uint32_u *)(((char *)(v37)) + 48) = 0;
                *(uint64_u *)v40 = 0;
                v36 = v36 + 80;
            } while (v35 != v36);
            v22 = (void *)v19->f0x18_64;
        }
    L_b33:
        v19->f0x14_32 = 0;
        if (v22 != NULL) {
            sub_144d9c130(((uint64_t)(v22)));
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 48);
        v18 = *(ptr_u *)&g_147bc7f80;
    continue_b36:
        v42 = ((char *)(v18)) + v16 * 1072;
        *(uint32_u *)((uint64_t)v42 + 0x11c014) = 0;
        *(uint64_u *)((uint64_t)v42 + 0x11c020) = 0;
        *(uint64_u *)((uint64_t)v42 + 0x11c008) = 0;
        v16 = v16 + 1;
    } while (v16 != 8);
    v43 = (struct s_142a8b060_37 *)sub_144f97130(0xa41b8);
    memset(v43, 0, 0xa41b8);
    v44 = 8;
    do {
        *(uint32_u *)(((char *)((void *)v43)) + v44) = 0xffffffff;
        v44 = v44 + 312;
    } while (v44 != 0x9c008);
    v45 = ((char *)((void *)v43)) + 0x9c048;
    v46 = ((char *)((void *)v43)) + 0x9e048;
    v43->f0x9c000_64 = 0;
    v43->f0x9c008_32 = 0;
    v43->f0x9c02c_64 = 0;
    memset(v45, 0, 0x4000);
    v43->f0x9c020_64 = 0;
    *(uint128_u *)(((char *)((void *)v43)) + 0x9c010) = 0;
    v43->f0x9c028_32 = 2048;
    v43->f0x9c038_64 = (uint64_t)v45;
    v43->f0x9c040_64 = (uint64_t)v46;
    v47 = u128(0x300000002, 0x100000000);
    v48 = u128(0x700000006, 0x500000004);
    v49 = 0x27012;
    do {
        v50 = concat256_128(v48, v47);
        *(v256_u *)(((char *)((void *)v43)) + (v49 << 2)) = v50;
        v51 = v_add32x8(v50, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v47 = trunc128_256(v51);
        v48 = extract128_256(v51, 128);
        v49 = v49 + 8;
    } while (v49 != 0x27812);
    v43->f0x9c02c_32 = 0;
    v52 = ((char *)((void *)v43)) + 0xa0190;
    v53 = ((char *)((void *)v43)) + 0xa2190;
    v43->f0x9c030_32 = 0;
    v43->f0xa0050_32 = 0;
    v43->f0xa0070_32 = 0;
    v43->f0xa0090_32 = 0;
    v43->f0xa00b0_32 = 0;
    v43->f0xa00d0_32 = 0;
    v43->f0xa00f0_32 = 0;
    v43->f0xa0110_32 = 0;
    v43->f0xa0130_32 = 0;
    v43->f0xa0148_64 = 0;
    v43->f0xa0150_32 = 0;
    v43->f0xa0174_64 = 0;
    memset(v52, 0, 0x4000);
    v43->f0xa0168_64 = 0;
    *(uint128_u *)(((char *)((void *)v43)) + 0xa0158) = 0;
    v43->f0xa0170_32 = 2048;
    v43->f0xa0180_64 = (uint64_t)v52;
    v43->f0xa0188_64 = (uint64_t)v53;
    v54 = u128(0x300000002, 0x100000000);
    v55 = u128(0x700000006, 0x500000004);
    v56 = 0x28064;
    do {
        v57 = concat256_128(v55, v54);
        *(v256_u *)(((char *)((void *)v43)) + (v56 << 2)) = v57;
        v58 = v_add32x8(v57, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v54 = trunc128_256(v58);
        v55 = extract128_256(v58, 128);
        v56 = v56 + 8;
    } while (v56 != 0x28864);
    v43->f0xa0174_32 = 0;
    *(ptr_u *)&g_147bc7f88 = v43;
    v43->f0xa0178_32 = 0;
    sub_1457d7640(v43);
    v59 = *(ptr_u *)&g_147bc7f80;
    *(uint64_u *)((uint64_t)v59 + 0x1263c0) = *(uint64_u *)&g_147bc7f88;
    *(uint8_t *)&g_147bc7f90 = 1;
    return sub_142a8b840(v59);
}

int32_t sub_142a8b700(void)
{
    while ((*(uint8_t *)&g_147bc7f90 & 1) == 0) {
        Sleep(1);
    }
    return sub_1419b4e50(((void *)(*(uint64_u *)&g_147bc7f80)), ((struct s_1419b4e50_1 *)(*(uint64_u *)&g_147bc7f88)));
}

void sub_142a8b740(struct s_142a8b740_0 *a1, struct s_142a8b740_1 *a2, uint64_t a3)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x58_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 126))(v1, 0x286030a358a789fb, a1->f0x4_32)   == 0) {
        v2 = (void *)a1->f0x58_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 126))(v2, 0xa096526ac706b66b, a1->f0x4_32)   == 0) {
            return;
        }
    }
    v3 = ((char *)((void *)a1)) + 400;
    if (a2->f0x18_8 == 1) {
        if ((uint8_t)sub_1428cfe60(((struct s_14019c380_0 *)(v3)), a1->f0x4_32, a1->f0x18_64, 16) == 0) {
            __trap("bp");
        }
    }
    sub_141615fa0(((struct s_14019c380_0 *)(v3)), a3, a2->f0x0_64); return;
}

void sub_142a8b7e0(struct s_142a8b7e0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;

    v1 = a1->f0x30_64;
    if (a1->f0x60_32 == 0) {
        v2 = a1->f0x38_64;
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v2 = a1->f0x38_64;
        v4 = a1->f0x10_64;
        v3 = a1->f0x50_64;
        v5 = a1->f0x18_64;
    }
    ((fn_t)v1)(v2, v3, v4, v5, 0);
    if (__builtin_expect(!!(a1->f0x0_8 == 0), 0)) {
        v6 = (void *)a1->f0x58_64;
        VCALL(v6, 18)(v6, a1->f0x28_64); return;
    }
    return;
}

int8_t sub_142a8b840(void *a1)
{
    uint8_t v1, v10, v78, v79;
    void *v2, *v3, *v30, *v35, *v44, *v45, *v50, *v60, *v63, *v71, *v73, *v74;
    uint32_t v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v18, v20, v22, v24, v26, v27, v29, v31,
        v32, v33, v34, v36, v37, v38, v39, v40, v46, v47, v48, v49, v51, v52, v53, v55, v57, v58, v59,
        v61, v62, v64, v65, v66, v67, v68;
    uint64_t v16, v17, v19, v21, v23, v25, v28, v56, v69, v70, v72, v76, v77;
    struct s_142a8b840_32 *v41, *v42;
    struct s_142a8b840_33 *v43;
    bool v54;
    int64_t v75;
    uint8_t local_168[32];
    uint32_t local_148;
    uint8_t local_144[60];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    local_148 = 0;
    *(uint32_u *)local_144 = 0;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    v1 = *(uint8_t *)&g_147bc7f64;
    if (v1 != 0) {
        return v1;
    }
    v2 = (void *)((uint64_t)a1 + 0x124364);
    v3 = (void *)((uint64_t)a1 + 0x122354);
    *(uint64_u *)&local_144[12] = (uint64_t)a1 + 0x122360;
    *(ptr_u *)&local_144[36] = v2;
    *(uint64_u *)&local_144[4] = (uint64_t)a1 + 0x124370;
    *(ptr_u *)&local_144[44] = v3;
    *(ptr_u *)&local_144[52] = ((char *)(a1)) + 8;
    *(uint64_u *)&local_144[28] = (uint64_t)a1 + 0x12235c;
    *(uint64_u *)&local_144[20] = (uint64_t)a1 + 0x12436c;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        if (v4 != 0) {
            v7 = *(uint32_u *)local_144;
            v8 = v4 & 0x3fffffff;
            if (!(v8 > 5)) {
                switch ((uint64_t)v8) {
                case 0:
                    v17 = (uint64_t)local_108;
                    v18 = v7;
                    v9 = v18 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(v17)), a1, (uint8_t)((v4 >> 30) & 1));
                    break;
                case 1:
                    v19 = (uint64_t)local_e8;
                    v20 = v7;
                    v9 = v20 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(v19)), a1, (uint8_t)((v4 >> 30) & 1));
                    break;
                case 2:
                    v21 = (uint64_t)local_c8;
                    v22 = v7;
                    v9 = v22 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(v21)), a1, (uint8_t)((v4 >> 30) & 1));
                    break;
                case 3:
                    v23 = (uint64_t)local_a8;
                    v24 = v7;
                    v9 = v24 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(v23)), a1, (uint8_t)((v4 >> 30) & 1));
                    break;
                case 4:
                    v25 = (uint64_t)local_88;
                    v26 = v7;
                    v9 = v26 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(v25)), a1, (uint8_t)((v4 >> 30) & 1));
                    break;
                case 5:
                    v27 = v7;
                    v28 = (uint64_t)local_68;
                    v9 = v27 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(v28)), a1, (uint8_t)((v4 >> 30) & 1));
                    break;
                default:
                    __unreachable();
                }
            } else {
                if (v8 != 0x3fffffff) {
                    v9 = v7;
                } else {
                    v10 = (v4 >> 30) & 1;
                    v11 = v7 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(local_108)), a1, v10);
                    v12 = v11 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(local_e8)), a1, v10);
                    v13 = v12 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(local_c8)), a1, v10);
                    v14 = v13 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(local_a8)), a1, v10);
                    v15 = v14 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(local_88)), a1, v10);
                    v16 = (uint64_t)local_68;
                    v9 = v15 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(v16)), a1, (uint8_t)((v4 >> 30) & 1));
                }
            }
            *(uint32_u *)local_144 = v9;
            sub_142a8bfc0(a1);
        }
        if (v5 == 0) {
            v29 = *(uint32_u *)*(uint64_u *)&local_144[44];
            if (v29 == 0) {
                v5 = 0;
            } else {
                v30 = (void *)((uint64_t)a1 + 0x122358);
                v31 = *(uint32_u *)v30;
                v32 = *(uint32_u *)((uint64_t)a1 + 0x122350);
                v5 = *(uint32_u *)((uint64_t)a1 + ((uint64_t)v31 << 2) + 0x122360);
                v33 = v31 + 1;
                *(uint32_u *)v30 = v33 - (v33 < v32 ? 0 : v32);
                *(uint32_u *)v3 = v29 - 1;
            }
        }
        if (v6 == 0) {
            v34 = *(uint32_u *)*(uint64_u *)&local_144[36];
            if (v34 == 0) {
                v6 = 0;
            } else {
                v35 = (void *)((uint64_t)a1 + 0x124368);
                v36 = *(uint32_u *)v35;
                v37 = *(uint32_u *)((uint64_t)a1 + 0x124360);
                v6 = *(uint32_u *)((uint64_t)a1 + ((uint64_t)v36 << 2) + 0x124370);
                v38 = v36 + 1;
                *(uint32_u *)v35 = v38 - (v38 < v37 ? 0 : v37);
                *(uint32_u *)v2 = v34 - 1;
            }
        }
        v39 = local_148;
        if (v39 == 0) {
            v40 = v39;
        } else if (v5 != v39) {
            v40 = v39;
        } else {
            v41 = ((struct s_142a8b840_32 *)(*(ptr_u *)((uint64_t)a1 + 0x1263c0)));
            if (v41->f0xa0150_32 == v41->f0xa014c_32) {
                v40 = v5;
            } else {
                local_148 = v6;
                v40 = v6;
            }
        }
        if (v40 == 0) {
            if (v5 == 0 || (v42 = ((struct s_142a8b840_32 *)(*(uint64_u *)((uint64_t)a1 + 0x1263c0))), v42->f0xa0150_32 == v42->f0xa014c_32)) {
                if (v6 == 0) {
                    v43 = (struct s_142a8b840_33 *)sub_140225110(((void *)(*(uint64_u *)&g_147bc7f68)), 1);
                    if ((uint8_t)(uint64_t)v43 == 0) {
                        v4 = 0xbfffffff;
                        v6 = 0;
                        goto continue_b41;
                    }
                    v44 = (void *)((uint64_t)a1 + 0x11e334);
                    v45 = (void *)((uint64_t)a1 + 0x11e338);
                    v43 = (struct s_142a8b840_33 *)(uint64_t)*(uint32_u *)v44;
                    v46 = *(uint32_u *)v45;
                    for (; (uint32_t)(uint64_t)v43 != v46; v43 = ((struct s_1400b8f40_32 *)(*(uint32_u *)v44)), v46 = *(uint32_u *)v45) {
                        v47 = *(uint32_u *)((uint64_t)a1 + 0x11e330);
                        v48 = v47 - 1;
                        do {
                            v49 = *(uint32_u *)v44;
                            v50 = (void *)((uint64_t)a1 + 0x11e340);
                            v51 = v49 + 1;
                            v52 = *(uint32_u *)(*(uint64_u *)v50 + ((uint64_t)(v49 & v48) << 2));
                            if (v52 != v51) continue;
                            v53 = atomic_cas32((uint64_t)v44, v49, v51);
                            v54 = v49 == v53;
                            v55 = v54 ? (uint64_t)v49 : (uint64_t)v53;
                            if (!v54) continue;
                            v43 = (struct s_142a8b840_33 *)(uint64_t)(v55 & v48);
                            v56 = (uint64_t)v43 << 2;
                            v57 = *(uint32_u *)(*(uint64_u *)((uint64_t)a1 + 0x11e348) + v56);
                            *(uint32_u *)(*(uint64_u *)v50 + v56) = v49 + v47;
                            if (v57 == 0) {
                                v4 = 0;
                                v6 = 0;
                                goto continue_b41;
                            }
                            if (*(uint32_u *)(*(uint64_u *)&local_144[52] + (uint64_t)(uint16_t)v57 * 568 + 384) == 0) {
                                v58 = *(uint32_u *)((uint64_t)a1 + 0x124360);
                                v59 = *(uint32_u *)v2;
                                if (v59 == v58) {
                                    __trap("bp");
                                }
                                v43 = ((struct s_1400b8f40_32 *)(*(ptr_u *)&local_144[20]));
                                v60 = *(ptr_u *)&local_144[4];
                                v61 = v58;
                                v62 = v59;
                                v63 = *(ptr_u *)&local_144[36];
                            } else {
                                v64 = *(uint32_u *)((uint64_t)a1 + 0x122350);
                                v65 = *(uint32_u *)v3;
                                if (v65 == v64) {
                                    __trap("bp");
                                }
                                v43 = ((struct s_1400b8f40_32 *)(*(ptr_u *)&local_144[28]));
                                v60 = *(ptr_u *)&local_144[12];
                                v61 = v64;
                                v62 = v65;
                                v63 = *(ptr_u *)&local_144[44];
                            }
                            v66 = v43->f0x0_32;
                            *(uint32_u *)(((char *)(v60)) + ((uint64_t)v66 << 2)) = v57;
                            v67 = v66 + 1;
                            v43->f0x0_32 = v67 - (v67 < v61 ? 0 : v61);
                            *(uint32_u *)v63 = v62 + 1;
                            v68 = local_148;
                            if (v68 != 0) {
                                v40 = v68;
                                goto L_b34;
                            }
                            v4 = 0;
                            v6 = 0;
                            goto continue_b41;
                        } while (v51 <= v52);
                    }
                    v4 = 0;
                    v6 = 0;
                    goto continue_b41;
                }
                local_148 = v6;
                v40 = v6;
            } else {
                local_148 = v5;
                v40 = v5;
            }
        }
    L_b34:
        v69 = (uint64_t)(uint16_t)v40 * 568;
        v70 = *(uint64_u *)&local_144[52] + v69;
        v71 = (void *)(v70 + 40);
        v72 = *(uint64_u *)v71;
        if (v72 == -1) {
            v73 = *(ptr_u *)(v70 + 88);
            v72 = VCALL(v73, 101)(v73, *(uint32_u *)(v70 + 4), v70 + 32);
            *(uint64_u *)v71 = v72;
            if (v72 == -1) {
                __trap("bp");
            }
        }
        v74 = *(ptr_u *)(v70 + 88);
        v75 = VCALL(v74, 47)(v74, v72);
        v76 = (uint64_t)local_168 + ((int64_t)(int32_t)v75 << 5);
        v77 = v76 + 96;
        v43 = (struct s_142a8b840_33 *)sub_14556b330(a1, ((struct s_14023cc30_33 *)(v77)), (uint32_t)v75, local_144);
        if ((uint8_t)(uint64_t)v43 == 0) {
            v4 = ((uint32_t)*(uint8_t *)(v76 + 120) - 1) | 0xbfffffff;
        } else {
            v43 = ((struct s_1400b8f40_32 *)(*(ptr_u *)v77));
            if (*(uint32_u *)(v70 + 96) + v43->f0xc_32 < 255) {
                v43 = (struct s_142a8b840_33 *)sub_142a8c400((uint16_t)v40, a1, ((struct s_142a8c400_2 *)(v77)));
                if ((uint8_t)(uint64_t)v43 == 0) {
                    v4 = ((uint32_t)v75 & 0x3fffffff) | 0x80000000;
                } else {
                    v43 = (struct s_142a8b840_33 *)sub_142a8c560(&local_148, a1, ((struct s_142a8c560_2 *)(*(uint64_u *)v77)));
                    if ((uint8_t)(uint64_t)v43 == 0) {
                        v4 = (uint32_t)v75 | 0xc0000000;
                    } else {
                        if (v40 != v5) {
                            v43 = NULL;
                            v6 = v40 == v6 ? 0 : v6;
                        } else {
                            v43 = ((struct s_1400b8f40_32 *)(*(ptr_u *)&local_144[52]));
                            if (*(uint64_u *)(((char *)((void *)v43)) + v69 + 368) == 0) {
                                v5 = 0;
                                local_148 = 0;
                                v4 = 0;
                                goto continue_b41;
                            }
                            v43 = NULL;
                            v6 = v40 == v6 ? 0 : v6;
                        }
                        local_148 = 0;
                        v4 = 0;
                    }
                }
            } else {
                v4 = (uint32_t)v75 | 0xc0000000;
            }
        }
    continue_b41:
        v78 = *(uint8_t *)&g_147bc7f64;
        v79 = v78;
    } while (v78 == 0);
    return v79;
}

int32_t sub_142a8bf10(struct s_142a8bf10_0 *a1, void *a2, uint8_t a3)
{
    struct s_142a8bf10_32 *v1;
    uint32_t v2, v6, v8;
    uint64_t v3, v4;
    uint8_t v5;
    void *v7, *v10;
    struct s_142a8bf10_34 *v9;
    uint8_t local_19;

    if (a1->f0x18_8 != 1) {
        return 0;
    }
    v1 = (struct s_142a8bf10_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    if (a3 != 0) {
        v3 = v2;
    } else {
        v4 = sub_144e4ba80();
        if ((uint32_t)v4 - a1->f0x14_32 <= 1) {
            return 0;
        }
        v1 = (struct s_142a8bf10_32 *)a1->f0x0_64;
        v3 = v1->f0xc_32;
    }
    local_19 = 0;
    sub_145049700(((struct s_142a8bf10_33 *)(v1->f0x18_64)), v3, v1->f0x0_64, &local_19);
    v5 = local_19;
    v6 = ((uint64_t)&local_19 & 0xffffffffffffff00) | v5;
    if (v5 != 1) {
        return v6;
    }
    v7 = (void *)((uint64_t)a2 + 0x12639c);
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 + 1;
    *(uint32_u *)((uint64_t)a2 + ((uint64_t)v8 << 2) + 0x1263a0) = a1->f0x10_32;
    v9 = ((struct s_1400065c0_32 *)(*(ptr_u *)*(uint64_u *)(a1->f0x0_64 + 24)));
    if (v9 != NULL) {
        v10 = (void *)v9->f0x10_64;
        VCALL(v10, 72)(v10, v9);
    }
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return v6;
}

void sub_142a8bfc0(void *a1)
{
    void *v1, *v3, *v4, *v8, *v9, *v13, *v16, *v17, *v19, *v20, *v24, *v25, *v30, *v31, *v32, *v37, *v48,
        *v49, *v53, *v54, *v56, *v58, *v60, *v61, *v62, *v63, *v68;
    uint32_t v2, v7, v18, v21, v26, v27, v28, v29, v33, v34, v35, v38, v39, v40, v41, v45, v50, v64, v65,
        v66, v69, v70, v71, v72, v76;
    uint64_t v5, v6, v12, v22, v23, v36, v43, v44, v51, v52, v55, v57, v59, v67, v74, v75;
    struct s_142a8bfc0_32 *v10;
    struct s_142a8bfc0_33 *v11;
    struct s_142a8bfc0_34 *v14;
    struct s_142a8bfc0_35 *v15;
    bool v42, v73;
    struct s_142a8bfc0_37 *v46;
    struct s_142a8bfc0_38 *v47;
    uint8_t local_64;
    uint8_t local_60[32];

    v1 = (void *)((uint64_t)a1 + 0x12639c);
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)((uint64_t)a1 + 0x11c008);
    v4 = ((char *)(a1)) + 8;
    *(uint64_u *)&local_60[24] = (uint64_t)a1 + 0x1263a0;
    *(ptr_u *)&local_60[16] = v3;
    v5 = ((uint64_t)v2 << 2) + 0x1263a0;
    do {
        v6 = (uint64_t)a1 + v5 - 4;
        local_64 = 0;
        v7 = *(uint32_u *)v6;
        *(uint8_t *)local_60 = 0;
        v8 = ((char *)(v3)) + (uint64_t)(v7 & 0xfff) * 1072;
        v9 = ((char *)(v8)) + 24;
        v10 = ((struct s_142a8bfc0_32 *)(*(ptr_u *)v9));
        v11 = (struct s_142a8bfc0_33 *)v10->f0x0_64;
        if (*(uint64_u *)((v11 == NULL ? (uint64_t)&g_149c3e070 : (uint64_t)v11) + 16) == *(uint64_u *)&g_149c3e080) {
            sub_144e7c850(&local_64);
            if (*(uint8_t *)&local_60[4] != 1) goto L_b57;
            v10 = ((struct s_142a8bfc0_32 *)(*(ptr_u *)v9));
            v11 = (struct s_142a8bfc0_33 *)v10->f0x0_64;
        }
        if (v11 == NULL) {
            v12 = v10->f0x8_64;
            if (sub_144da86d0() < v12) goto L_b57;
        } else {
            v13 = (void *)v11->f0x10_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 76))(v13, v11)   == 0) goto L_b57;
        }
        v14 = ((struct s_142a8bfc0_34 *)(*(ptr_u *)v9));
        *(uint64_u *)&local_60[8] = v7;
        v15 = (struct s_142a8bfc0_35 *)v14->f0x0_64;
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            v16 = (void *)v15->f0x10_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 73))(v16, v15)   != 0) {
                v14->f0x8_64 = v14->f0x8_64 + 1;
            }
        } else {
            sub_144da86a0(v14->f0x8_64);
        }
        sub_141f6f420(&local_64);
        v17 = ((char *)(v8)) + 1064;
        v18 = *(uint32_u *)v17;
        if (v18 != 0) {
            v19 = (void *)((uint64_t)a1 + 0x1263c0);
            *(uint8_t *)(*(uint64_u *)v19 + ((uint32_t)(uint16_t)v18 << 5) + 0xa0062) = 0;
            SetEvent(((void *)(*(uint64_u *)(*(uint64_u *)v19 + 0xa41a0))));
        }
        v20 = ((char *)(v8)) + 36;
        v21 = *(uint64_u *)&local_60[8];
        if (*(uint32_u *)v20 != 0) {
            v22 = 0;
            do {
                v23 = (uint64_t)v8 + (v22 << 2) + 40;
                v24 = ((char *)(v4)) + (uint64_t)*(uint16_u *)v23 * 568;
                v25 = ((char *)(v24)) + 380;
                v26 = *(uint32_u *)v25;
                if (v26 == 0) {
                    v27 = *(uint32_u *)(((char *)(v24)) + 384);
                } else {
                    v28 = v26 - 1;
                    *(uint32_u *)v25 = v28;
                    v27 = v28 | *(uint32_u *)(((char *)(v24)) + 384);
                }
                if (v27 != 0 || *(uint32_u *)(((char *)(v24)) + 376) != 0) goto continue_b29;
                sub_142a8b7e0(((struct s_142a8b7e0_0 *)(v24)));
                *(uint64_u *)(((char *)(v24)) + 40) = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v24)) + 32) = 0;
                v29 = *(uint32_u *)v23;
                if (v29 == 0) goto continue_b29;
                v30 = (void *)((uint64_t)a1 + 0x11e310);
                v31 = (void *)((uint64_t)a1 + 0x11e30c);
                v32 = (void *)((uint64_t)a1 + 0x11e308);
                v33 = *(uint32_u *)v32;
                if (*(uint32_u *)v30 - *(uint32_u *)v31 >= v33) goto continue_b29;
                v34 = v33;
                do {
                    v35 = v34 - 1;
                    v36 = *(uint32_u *)v30;
                    for (;;) {
                        v37 = (void *)((uint64_t)a1 + 0x11e318);
                        v38 = *(uint32_u *)(*(uint64_u *)v37 + ((uint64_t)((uint32_t)v36 & v35) << 2));
                        if (v38 != (uint32_t)v36) {
                            v39 = *(uint32_u *)v30;
                            if (v38 < (uint32_t)v36) break;
                            v36 = v39;
                        } else {
                            v40 = v36 + 1;
                            v41 = atomic_cas32((uint64_t)v30, (uint32_t)v36, v40);
                            v42 = (uint32_t)v36 == v41;
                            v36 = v42 ? v36 : (uint64_t)v41;
                            if (v42) {
                                v43 = (uint64_t)((uint32_t)v36 & v35) << 2;
                                *(uint32_u *)(*(uint64_u *)((uint64_t)a1 + 0x11e320) + v43) = v29;
                                v44 = *(uint64_u *)v37 + v43;
                                (void)(atomic_xchg32(v44, v40));
                                goto continue_b29;
                            }
                        }
                    }
                    v45 = *(uint32_u *)v32;
                    v34 = v45;
                } while (v39 - *(uint32_u *)v31 < v34);
            continue_b29:
                v22 = v22 + 1;
            } while (v22 < *(uint32_u *)v20);
        }
        *(uint32_u *)v20 = 0;
        if (!((*(uint32_u *)a1 >> (*(uint32_u *)(((char *)(v8)) + 16) & 0x1f)) & 1)) {
            v46 = ((struct s_142a8bfc0_37 *)(*(ptr_u *)v9));
            if (v46 != NULL) {
                v47 = (struct s_142a8bfc0_38 *)v46->f0x0_64;
                if (v47 != NULL) {
                    v48 = (void *)v47->f0x10_64;
                    VCALL(v48, 67)(v48, v47);
                    v46->f0x0_64 = 0;
                }
                v49 = (void *)v46->f0x18_64;
                v50 = v46->f0x14_32;
                if (v50 != 0) {
                    v51 = ((uint64_t)v50 << 4) + ((uint64_t)v50 << 6);
                    v52 = 0;
                    do {
                        v53 = ((char *)(v49)) + v52;
                        *(uint32_u *)(((char *)(v53)) + 68) = 0;
                        v54 = ((char *)(v53)) + 72;
                        v55 = *(uint64_u *)v54;
                        if (v55 != 0) {
                            sub_144d9c130(v55);
                        }
                        *(uint32_u *)(((char *)(v53)) + 64) = 0;
                        *(uint64_u *)v54 = 0;
                        *(uint32_u *)(((char *)(v53)) + 52) = 0;
                        v56 = ((char *)(v53)) + 56;
                        v57 = *(uint64_u *)v56;
                        if (v57 != 0) {
                            sub_144d9c130(v57);
                        }
                        *(uint32_u *)(((char *)(v53)) + 48) = 0;
                        *(uint64_u *)v56 = 0;
                        v52 = v52 + 80;
                    } while (v51 != v52);
                    v49 = (void *)v46->f0x18_64;
                    v21 = *(uint64_u *)&local_60[8];
                }
                v46->f0x14_32 = 0;
                if (v49 != NULL) {
                    sub_144d9c130(((uint64_t)(v49)));
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v46, 48);
            }
        }
        v58 = *(ptr_u *)&local_60[24];
        *(uint64_u *)v9 = 0;
        *(uint64_u *)(((char *)(v8)) + 12) = 0;
        *(uint64_u *)v8 = 0;
        *(uint32_u *)v17 = 0;
        v59 = *(uint32_u *)v1 - 1;
        v60 = ((char *)(v58)) + (v59 << 2);
        if ((uint64_t)v60 != v6) {
            *(uint32_u *)v6 = *(uint32_u *)v60;
            v59 = *(uint32_u *)v1 - 1;
        }
        v3 = *(ptr_u *)&local_60[16];
        *(uint32_u *)v1 = v59;
        if (v21 != 0) {
            v61 = (void *)((uint64_t)a1 + 0x126378);
            v62 = (void *)((uint64_t)a1 + 0x126374);
            v63 = (void *)((uint64_t)a1 + 0x126370);
            v64 = *(uint32_u *)v63;
            if (*(uint32_u *)v61 - *(uint32_u *)v62 < v64) {
                v65 = v64;
                do {
                    v66 = v65 - 1;
                    v67 = *(uint32_u *)v61;
                    for (;;) {
                        v68 = (void *)((uint64_t)a1 + 0x126380);
                        v69 = *(uint32_u *)(*(uint64_u *)v68 + ((uint64_t)((uint32_t)v67 & v66) << 2));
                        if (v69 != (uint32_t)v67) {
                            v70 = *(uint32_u *)v61;
                            if (v69 < (uint32_t)v67) break;
                            v67 = v70;
                        } else {
                            v71 = v67 + 1;
                            v72 = atomic_cas32((uint64_t)v61, (uint32_t)v67, v71);
                            v73 = (uint32_t)v67 == v72;
                            v67 = v73 ? v67 : (uint64_t)v72;
                            if (v73) {
                                v74 = (uint64_t)((uint32_t)v67 & v66) << 2;
                                *(uint32_u *)(*(uint64_u *)((uint64_t)a1 + 0x126388) + v74) = v21;
                                v75 = *(uint64_u *)v68 + v74;
                                (void)(atomic_xchg32(v75, v71));
                                goto L_b57;
                            }
                        }
                    }
                    v76 = *(uint32_u *)v63;
                    v65 = v76;
                } while (v70 - *(uint32_u *)v62 < v65);
            }
        }
    L_b57:
        if (__builtin_expect(!!(local_64 == 1), 1)) {
            sub_1450498a0(((struct s_140063cc0_0 *)(local_60)));
        }
        v5 = v5 - 4;
    } while (v5 != 0x1263a0);
    return;
}

int8_t sub_142a8c400(uint16_t a1, void *a2, struct s_142a8c400_2 *a3)
{
    struct s_142a8c400_32 *v1;
    void *v2, *v4, *v5;
    struct s_142a8c400_33 *v3;
    uint64_t v6;
    struct s_142a8c400_34 *v7, *v9, *v11;
    int32_t v8;
    struct s_142a8c400_35 *v10, *v12;

    v1 = (struct s_142a8c400_32 *)a3->f0x0_64;
    v2 = ((char *)(a2)) + (uint64_t)a1 * 568;
    v3 = ((struct s_1405e8300_33 *)(*(ptr_u *)&g_147bc7fc0));
    v4 = ((char *)(v2)) + 96;
    v5 = *(ptr_u *)v4;
    if (v5 == v3) {
        v5 = (void *)sub_142a8c9f0(v3->f0x18_32, ((void *)(v3->f0x20_64)), *(uint64_u *)(((char *)(v2)) + 48));
    }
    v6 = VCALL(v5, 39)(v5);
    v7 = (struct s_142a8c400_34 *)v1->f0x18_64;
    if (v7 == NULL) {
        v8 = v1->f0x10_32;
        if ((*(uint32_u *)a2 >> ((uint32_t)v8 & 0x1f)) & 1) {
            v9 = ((struct s_142a8c400_34 *)(*(ptr_u *)((uint64_t)a2 + ((int64_t)v8 << 6) + ((uint64_t)(a3->f0x10_32 & 0xfff) << 3) + 0x11e188)));
            v10 = (struct s_142a8c400_35 *)v9->f0x0_64;
            if (*(uint64_u *)((v10 != NULL ? (uint64_t)v10 : (uint64_t)&g_149c3e070) + 16) == v6) {
                v1->f0x18_64 = (uint64_t)v9;
                a3->f0x18_8 = 1;
                return 1;
            }
        }
        v11 = (struct s_142a8c400_34 *)sub_144f97130(48);
        if (v11 != NULL) {
            v11->f0x0_64 = 0;
            v11->f0x8_64 = 1;
            v11->f0x28_64 = 0;
            *(uint128_u *)(((char *)((void *)v11)) + 16) = 0;
            v11->f0x20_32 = 0;
            if (*(uint64_u *)&g_149c3e080 != v6) {
                v11->f0x0_64 = VCALL(v6, 66)(v6, 256, 0, 0, 0);
            }
        }
        v1->f0x18_64 = (uint64_t)v11;
        v1->f0x10_32 = 0;
        v6 = *(uint64_u *)v4;
        a3->f0x8_64 = v6;
        a3->f0x18_8 = 1;
        return 1;
    }
    v12 = (struct s_142a8c400_35 *)v7->f0x0_64;
    if (*(uint64_u *)((v12 != NULL ? (uint64_t)v12 : (uint64_t)&g_149c3e070) + 16) == v6) {
        v6 = a3->f0x8_64;
        if (v6 == 0) {
            return 1;
        }
        if (v6 == *(uint64_u *)v4) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_142a8c560(void *a1, void *a2, struct s_142a8c560_2 *a3)
{
    uint32_t v1, v13, v16, v17, v19, v20, v21, v22, v24, v34, v35, v40, v41, v42, v43, v44, v45, v47,
        v49, v50, v51, v52, v63, v64, v65, v66, v68, v69, v70, v71, v79;
    struct s_141fbf420_0 *v2;
    void *v3, *v5, *v6, *v9, *v10, *v11, *v15, *v25, *v29, *v33, *v37, *v38, *v59, *v60, *v62, *v74, *v75;
    struct s_1451d2460_2 *v4;
    uint64_t v7, v8, v23, v26, v27, v28, v30, v31, v32, v36, v48, v53, v54, v55, v56, v57, v58, v67, v73,
        v76, v77, v78;
    struct s_142a8c560_32 *v12;
    struct s_142a8c560_33 *v14;
    uint8_t v18;
    struct s_142a8c560_34 *v39, *v61;
    bool v46, v72;
    uint8_t local_1c8[96];
    uint8_t local_168[12];
    uint8_t local_158[12];
    uint8_t local_148[264];

    v1 = *(uint32_u *)a1;
    *(ptr_u *)&local_1c8[72] = a1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = ((struct s_1405e8300_33 *)(*(ptr_u *)&g_147bc7fc0));
    v3 = ((char *)(a2)) + (uint64_t)(uint16_t)v1 * 568;
    v4 = ((struct s_140313fc0_0 *)(*(ptr_u *)(((char *)(v3)) + 48)));
    v5 = ((char *)(v3)) + 96;
    v6 = *(ptr_u *)v5;
    if (v6 == v2) {
        v4 = (struct s_1451d2460_2 *)sub_141fbf420(((struct class_14631cdd0 *)(v2)), ((uint32_t)(v4)));
        v6 = *(ptr_u *)v5;
    }
    v7 = *(uint64_u *)(((char *)(v3)) + 40);
    v8 = VCALL(v6, 63)(v6, *(uint64_u *)(((char *)(v3)) + 24));
    v9 = *(ptr_u *)v5;
    *(uint64_u *)&local_1c8[64] = v8 + v7;
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v9, 59))(v9)   == 9), 1)) {
        if (*(uint8_t *)(((char *)(v3)) + 368) == 0) {
            v10 = *(ptr_u *)v5;
            v11 = ((char *)(v3)) + 12;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 126))(v10, 0xe0c12d7a5d4884c5, *(uint32_u *)v11)   != 0) {
                v12 = (struct s_142a8c560_32 *)VCALL(v10, 127)(v10, 0xe0c12d7a5d4884c5, *(uint32_u *)v11);
                v13 = v12->f0x4_16;
                *(ptr_u *)local_168 = ((char *)((void *)v12)) + v12->f0x0_32;
                *(uint32_u *)&local_168[8] = v13;
                v14 = (struct s_142a8c560_33 *)VCALL(v10, 127)(v10, 0xe0c12d7a5d4884c5, *(uint32_u *)v11);
                v15 = ((char *)(v3)) + 384;
                v16 = *(uint32_u *)v15;
                v18 = v14->f0x7_8;
                v17 = a3->f0xc_32;
                v19 = v16 == 0 ? v13 : v16;
                v20 = v13 - v19;
                if (v17 + v19 < 256) {
                    v21 = 0;
                } else {
                    v22 = 255 - v17;
                    *(uint32_u *)&local_168[8] = v22 + v20;
                    v21 = v19 - v22;
                }
                *(uint32_u *)v15 = v21;
                v23 = *(uint64_u *)&local_1c8[64];
                v24 = *(uint32_u *)(((char *)(v3)) + 104);
                if (v24 != 0) {
                    v25 = ((char *)(v3)) + 120;
                    v26 = (uint64_t)v24 << 4;
                    v27 = 0;
                    v28 = a3->f0x0_64;
                    do {
                        v29 = ((char *)(v25)) + v27;
                        v30 = (uint64_t)local_1c8 + v27;
                        *(uint64_u *)(v30 + 128) = *(uint64_u *)(((char *)(v29)) - 8);
                        v31 = *(uint64_u *)v29;
                        *(uint64_u *)(v30 + 136) = v31;
                        v28 = v28 + v31;
                        v27 = v27 + 16;
                    } while (v26 != v27);
                    a3->f0x0_64 = v28;
                }
                *(ptr_u *)local_158 = local_148;
                *(uint32_u *)&local_158[8] = v24;
                v32 = sub_142a8ad10(((void *)(a3->f0x18_64)), v4, v23, v20, ((uint64_t)(local_158)), ((uint64_t)(local_168)), v18);
                a3->f0xc_32 = a3->f0xc_32 + (uint32_t)v32;
                v33 = ((char *)(v3)) + 388;
                *(uint32_u *)v33 = *(uint32_u *)v33 + 1;
                if (*(uint32_u *)v15 == 0) goto L_b42;
                v34 = a3->f0x24_32;
                a3->f0x24_32 = v34 + 1;
                *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v34 << 2) + 40) = *(uint32_u *)*(uint64_u *)&local_1c8[72];
                return 0;
            }
        }
    }
    v35 = *(uint32_u *)(((char *)(v3)) + 392);
    if (*(uint8_t *)(((char *)(v3)) + 368) == 0) {
        if (v35 == 0) {
            v36 = *(uint64_u *)&local_1c8[64];
        } else {
            *(ptr_u *)&local_1c8[88] = v4;
            *(ptr_u *)&local_1c8[80] = a2;
            for (;;) {
                v37 = ((char *)(v3)) + 376;
                if (*(uint64_u *)v37 == 0) goto L_b42;
                v38 = (void *)((uint64_t)a2 + 0x1263c0);
                v39 = ((struct s_142a8c560_34 *)(*(ptr_u *)v38));
                for (;;) {
                    if (v39->f0xa014c_32 == v39->f0xa0150_32) {
                        return 0;
                    }
                    v40 = v39->f0xa0148_32;
                    v41 = v40 - 1;
                    do {
                        v42 = v39->f0xa014c_32;
                        v43 = v42 + 1;
                        v44 = *(uint32_u *)(v39->f0xa0158_64 + ((uint64_t)(v42 & v41) << 2));
                        if (v44 != v43) continue;
                        v45 = atomic_cas32((uint64_t)&v39->f0xa014c_32, v42, v43);
                        v46 = v42 == v45;
                        v47 = v46 ? (uint64_t)v42 : (uint64_t)v45;
                        if (!v46) continue;
                        v48 = (uint64_t)(v47 & v41) << 2;
                        v49 = *(uint32_u *)(v39->f0xa0160_64 + v48);
                        *(uint32_u *)(v39->f0xa0158_64 + v48) = v42 + v40;
                        v51 = (v49 >> 16) + 1;
                        v50 = (uint16_t)v49;
                        v52 = ((uint16_t)v51 == 0 ? 0x10000 : v51 << 16) | v50;
                        if (__builtin_expect(!!(v52 == 0), 0)) {
                            return 0;
                        }
                        v53 = *(uint64_u *)v37;
                        v54 = *(uint64_u *)(((char *)(v3)) + 32);
                        v55 = *(uint64_u *)v38 + (v50 << 5);
                        v56 = (uint32_t)v53 < 0x20000 ? (uint32_t)v53 : 0x20000;
                        v57 = sub_142a8aed0(((struct s_142a8aed0_0 *)(a3->f0x18_64)), v4, *(uint64_u *)&local_1c8[64] - v53 + v54, *(uint64_u *)(v55 + 0xa0058), v56);
                        a3->f0xc_32 = a3->f0xc_32 + (uint32_t)v57;
                        v58 = *(uint64_u *)v37;
                        *(uint64_u *)v37 = v58 - v56;
                        v59 = *(ptr_u *)&local_1c8[72];
                        *(uint8_t *)(v55 + 0xa0061) = v58 == v56;
                        *(uint64_u *)(v55 + 0xa0048) = v56;
                        *(uint8_t *)(v55 + 0xa0060) = v53 == v54;
                        *(uint32_u *)(v55 + 0xa0050) = *(uint32_u *)v59;
                        v60 = (void *)(v55 + 0xa0062);
                        *(uint8_t *)v60 = 0;
                        if (a3->f0x428_32 == 0) {
                            a3->f0x428_32 = v52;
                            *(uint8_t *)v60 = 1;
                        }
                        a2 = *(ptr_u *)&local_1c8[80];
                        v61 = ((struct s_142a8c560_34 *)(*(ptr_u *)((uint64_t)a2 + 0x1263c0)));
                        v4 = ((struct s_140313fc0_0 *)(*(ptr_u *)&local_1c8[88]));
                        v62 = ((char *)((void *)v61)) + 0xa0170;
                        v63 = v61->f0xa0178_32 - v61->f0xa0174_32;
                        for (;;) {
                            v64 = *(uint32_u *)v62;
                            if (v63 >= v64) goto break_142a8c96e;
                            v65 = v64;
                            v66 = v65 - 1;
                            v67 = v61->f0xa0178_32;
                            for (;;) {
                                v68 = *(uint32_u *)(v61->f0xa0180_64 + ((uint64_t)((uint32_t)v67 & v66) << 2));
                                if (v68 != (uint32_t)v67) {
                                    v69 = v61->f0xa0178_32;
                                    if (v68 < (uint32_t)v67) break;
                                    v67 = v69;
                                } else {
                                    v70 = v67 + 1;
                                    v71 = atomic_cas32((uint64_t)&v61->f0xa0178_32, (uint32_t)v67, v70);
                                    v72 = (uint32_t)v67 == v71;
                                    v67 = v72 ? v67 : (uint64_t)v71;
                                    if (v72) {
                                        v73 = (uint64_t)((uint32_t)v67 & v66) << 2;
                                        *(uint32_u *)(v61->f0xa0188_64 + v73) = v52;
                                        *(uint32_u *)(v61->f0xa0180_64 + v73) = v70;
                                        goto break_142a8c96e;
                                    }
                                }
                            }
                            v63 = v69 - v61->f0xa0174_32;
                        }
                    } while (v43 <= v44);
                }
            break_142a8c96e:
                if (a3->f0xc_32 >= 255) {
                    return 0;
                }
            }
        }
    } else {
        v36 = *(uint64_u *)&local_1c8[64];
        if (v35 != 0) goto L_b42;
    }
    v74 = ((char *)(v3)) + 104;
    if (*(uint32_u *)v74 != 0) {
        v75 = ((char *)(v3)) + 120;
        v76 = 0;
        do {
            v77 = *(uint64_u *)v75;
            v78 = sub_142a8aed0(((struct s_142a8aed0_0 *)(a3->f0x18_64)), v4, v36, *(uint64_u *)(((char *)(v75)) - 8), v77);
            a3->f0xc_32 = a3->f0xc_32 + (uint32_t)v78;
            a3->f0x0_64 = a3->f0x0_64 + v77;
            v76 = v76 + 1;
            v75 = ((char *)(v75)) + 16;
            v36 = v36 + v77;
        } while (v76 < *(uint32_u *)v74);
    }
L_b42:
    v79 = a3->f0x24_32;
    a3->f0x24_32 = v79 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v79 << 2) + 40) = *(uint32_u *)*(uint64_u *)&local_1c8[72];
    return 1;
}

void *sub_142a8c9f0(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;

    if (a3 < a1) {
        v1 = ((char *)(a2)) + (uint64_t)a3 * 24;
        if (*(uint64_u *)v1 != -1) {
            return *(ptr_u *)(((char *)(v1)) + 16);
        }
    }
    return NULL;
}

void *sub_142a8ca10(void *a1)
{
    uint64_t v1;
    uint32_t v2;

    *(uint32_u *)a1 = 0;
    if ((*(uint8_t *)&g_147bc7f90 & 1) != 0) {
        v1 = *(uint64_u *)&g_147bc7f80 + 4;
        v2 = atomic_add32(v1, 1);
    }
    return a1;
}

void sub_142a8ca30(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    if (a1 != 2) {
        if ((*(uint8_t *)&g_147bc7f90 & 1) != 0) {
            v1 = *(uint64_u *)&g_147bc7f80 + 4;
            v2 = atomic_add32(v1, 0xffffffff);
        }
    }
    return;
}

int32_t sub_142a8ca50(uint32_t a1, uint64_t a2, void *a3, void *a4)
{
    uint8_t v1, v2;
    uint64_t v3, v15, v17, v22, v23, v24, v33, v39;
    void *v4, *v20, *v21, *v25, *v26, *v28;
    struct s_142a8ca50_32 *v5;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v14, v16, v18, v19, v29, v30, v31, v32, v34, v35, v36, v37;
    bool v13, v38;
    struct s_142a8ca50_34 *v27;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    if ((uint16_t)a1 == 0xffff) {
        return 0;
    }
    v1 = *(uint8_t *)(((char *)(a3)) + 1);
    v2 = *(uint8_t *)a3;
    v3 = a1;
    v4 = (void *)sub_144efc9f0(((void *)(*(uint64_u *)&g_1498d4b30)), a1);
    v5 = ((struct s_142a8ca50_32 *)(*(ptr_u *)&g_147bc7f88));
    if (v5->f0x9c004_32 == v5->f0x9c008_32) {
        return 0;
    }
    v6 = v2 + (uint32_t)v1;
    do {
        v7 = v5->f0x9c000_32;
        v8 = v7 - 1;
        do {
            v9 = v5->f0x9c004_32;
            v10 = v9 + 1;
            v11 = *(uint32_u *)(v5->f0x9c010_64 + ((uint64_t)(v9 & v8) << 2));
            if (v11 != v10) continue;
            v12 = atomic_cas32((uint64_t)&v5->f0x9c004_32, v9, v10);
            v13 = v9 == v12;
            v14 = v13 ? (uint64_t)v9 : (uint64_t)v12;
            if (!v13) continue;
            v15 = (uint64_t)(v14 & v8) << 2;
            v16 = *(uint32_u *)(v5->f0x9c018_64 + v15);
            *(uint32_u *)(v5->f0x9c010_64 + v15) = v9 + v7;
            v18 = (v16 >> 16) + 1;
            v17 = (uint16_t)v16;
            v19 = ((uint16_t)v18 != 0 ? v18 << 16 : 0x10000) | (uint16_t)v16;
            if (v19 == 0) {
                return 0;
            }
            v20 = *(ptr_u *)&g_147bc7f88;
            local_50 = v17;
            v21 = ((char *)(v20)) + v17 * 312;
            *(uint32_u *)(((char *)(v21)) + 8) = a1;
            *(uint8_t *)(((char *)(v21)) + 304) = v6;
            *(ptr_u *)(((char *)(v21)) + 16) = (void *)sub_1425945b0;
            *(ptr_u *)(((char *)(v21)) + 24) = a4;
            *(ptr_u *)v21 = v4;
            *(uint64_u *)(((char *)(v21)) + 32) = a2;
            local_58 = (uint64_t)v21;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 97))(v4, v3, v17, v8)   == 0) {
                v22 = VCALL(v4, 92)(v4, v3);
            } else {
                VCALL(v4, 99)(v4, local_48, v3);
                v22 = VCALL(v4, 92)(v4, v3)   - 16;
            }
            *(uint64_u *)(local_58 + 40) = v22;
            if (v6 != 0) {
                v23 = (uint64_t)(v6 << 3) * 3;
                v24 = 0;
                v25 = ((char *)(v21)) + 56;
                do {
                    v26 = ((char *)(a3)) + v24;
                    *(uint64_u *)(((char *)(v25)) - 8) = *(uint64_u *)(((char *)(v26)) + 24);
                    v24 = v24 + 24;
                    *(uint64_u *)v25 = *(uint64_u *)(((char *)(v26)) + 32);
                    v25 = ((char *)(v25)) + 16;
                } while (v23 != v24);
            }
            v27 = ((struct s_142a8ca50_34 *)(*(ptr_u *)&g_147bc7f88));
            v28 = ((char *)((void *)v27)) + 0x9c028;
            v29 = v27->f0x9c030_32 - v27->f0x9c02c_32;
            for (;;) {
                v30 = *(uint32_u *)v28;
                if (v29 >= v30) break;
                v31 = v30;
                v32 = v31 - 1;
                v33 = v27->f0x9c030_32;
                for (;;) {
                    v34 = *(uint32_u *)(v27->f0x9c038_64 + ((uint64_t)((uint32_t)v33 & v32) << 2));
                    if (v34 != (uint32_t)v33) {
                        v35 = v27->f0x9c030_32;
                        if (v34 < (uint32_t)v33) break;
                        v33 = v35;
                    } else {
                        v36 = v33 + 1;
                        v37 = atomic_cas32((uint64_t)&v27->f0x9c030_32, (uint32_t)v33, v36);
                        v38 = (uint32_t)v33 == v37;
                        v33 = v38 ? v33 : (uint64_t)v37;
                        if (v38) {
                            v39 = (uint64_t)((uint32_t)v33 & v32) << 2;
                            *(uint32_u *)(v27->f0x9c040_64 + v39) = v19;
                            *(uint32_u *)(v27->f0x9c038_64 + v39) = v36;
                            SetEvent(((void *)(*(uint64_u *)(*(uint64_u *)&g_147bc7f88 + 0xa41a0))));
                            return local_50 + 1;
                        }
                    }
                }
                v29 = v35 - v27->f0x9c02c_32;
            }
            __trap("bp");
        } while (v10 <= v11);
    } while (v5->f0x9c004_32 != v5->f0x9c008_32);
    return 0;
}
