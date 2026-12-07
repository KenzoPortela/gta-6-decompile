#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/system/system_1403280a0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/scene/scene_1406f6b30.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/task/ai_141678f00.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da4db0.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453883b0.h"
#include "americas/src/sub_story/game/camera/camera_145496660.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1403283c0(struct s_1403283c0_0 *a1, struct s_1403283c0_1 *a2)
{
    uint64_t rax;
    bool v1;
    struct s_1403283c0_1 *v2;
    struct s_1403283c0_36 *v3;
    struct s_1403283c0_37 *v4;
    int32_t v5;
    uint64_t v6, v7;
    struct s_1403283c0_34 *v8;
    struct s_140328540_0 *v9;
    void *v10;
    uint8_t local_1b8[392];

    *(uint64_u *)&local_1b8[384] = rax;
    if (a1->f0x1a0_64 != 0) {
        return;
    }
    __chkstk();
    v1 = a2 != NULL;
    if (__builtin_expect(!!(v1 || a1->f0x155_8 == 3), 0)) {
        if (v1) {
            v2 = a2;
        } else {
            v2 = (struct s_1403283c0_1 *)a1->f0x170_64;
        }
        v3 = ((struct class_146699e40 *)(*(ptr_u *)(v2->f0x100_64 + 416)));
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = (struct s_1403283c0_37 *)v2->f0x468_64;
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                v4 = (struct s_1403283c0_37 *)v2->f0x4a0_64;
                if (v4 == NULL) {
                    return;
                }
            }
            v3 = ((struct class_146699e40 *)(*(ptr_u *)(v4->f0x100_64 + 416)));
            if (v3 == NULL) {
                return;
            }
        }
        v5 = v3->f0x14_32;
        if (v5 < 1) {
            return;
        }
        v6 = 0;
        do {
            v7 = v6 << 3;
            *(uint64_u *)(local_1b8 + v7) = *(uint64_u *)(((char *)((void *)v3)) + v7 + 24);
            v6 = v6 + 1;
        } while ((uint64_t)v5 != v6);
    } else {
        v8 = ((struct s_14002cb00_35 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x1a8_64 + 24) + 24)));
        if (v8->f0x6c_16 == 0) {
            return;
        }
        *(ptr_u *)local_1b8 = v8;
        v6 = 1;
    }
    v9 = (struct s_140328540_0 *)sub_144f97130(480);
    sub_140328550(v9);
    sub_140328540(v9, (uint32_t)v6, local_1b8, ((char *)((void *)a1)) + 80);
    if (__builtin_expect(!!(v1), 0)) {
        v10 = (void *)(a2->f0x100_64 + 376);
        sub_140329710(((struct s_14002e3c0_40 *)(v10)));
        sub_141678f00(v9, ((struct class_146699e40 *)(*(uint64_u *)v10)));
    }
    sub_1403285a0(a1, v9);
    return;
}

int8_t sub_140328540(struct s_140328540_0 *a1, int32_t a2, void *a3, void *a4)
{
    a1->f0x8_64 = (uint64_t)a4;
    return sub_140328660(a1, (uint32_t)a2, ((uint64_t)(a3)), 0);
}

struct s_140328550_0 *sub_140328550(struct s_140328550_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 48;
    a1->f0x1d8_64 = 0x100000000;
    *(v256_u *)(((char *)((void *)a1)) + 408) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 440) = v256(0, 0, 0, 0);
    return a1;
}

void sub_1403285a0(struct s_1403285a0_0 *a1, void *a2)
{
    struct s_1403280a0_0 *v1, *v2;
    uint64_t local_18;

    if (a1->f0x1a0_64 != 0) {
        return;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = (struct s_1403280a0_0 *)VCALL(a1, 193)(a1);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1403280a0(v1);
        }
    } else {
        sub_1400f2130(&local_18, a2);
        v1 = (struct s_1403280a0_0 *)local_18;
    }
    v2 = (struct s_1403280a0_0 *)a1->f0x1a0_64;
    a1->f0x1a0_64 = (uint64_t)v1;
    if (v2 != NULL) {
        sub_140993d10(v2);
        v1 = (struct s_1403280a0_0 *)a1->f0x1a0_64;
    }
    sub_1400f2130(((char *)((void *)a1)) + 376, v1); return;
}

uint64_t class_146535930::vf193(uint64_t a2)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)this->f0x48_64;
    v2 = (v1 == NULL) | ((this->f0x154_8 & 1) == 0);
    if (__builtin_expect(!!(v2 != 0), 1)) {
        return 0;
    }
    return VCALL(v1, 20)(v1, v2);
}

int8_t sub_140328660(void *a1, int32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v3, v11, v15, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v39, v40, v41, v43, v48,
        v49, v50, v51, v52, v53, v58, v59, v60, v61, v63, v67, v68, v69, v71, v72, v75, v78, v79, v80,
        v83, v86, v87, v88, v89, v90, v103, v104, v107, v108, v109, v111, v118, v119, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163;
    struct s_140328660_32 *v2;
    uint32_t v4, v6, v7, v8, v9, v10, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v45, v46,
        v55, v64, v65, v70, v74, v77, v81, v85, v93, v94, v96, v97, v100, v101, v102, v106, v113, v114,
        v117, v124, v144;
    uint8_t v5, v47;
    uint128_t v12;
    int32_t v25, v57, v121;
    void *v26, *v54, *v62, *v73, *v92, *v95, *v98, *v116, *v120, *v122;
    struct s_140328660_34 *v31;
    struct s_140328660_35 *v38;
    struct s_140328660_38 *v42;
    struct s_140328660_39 *v44;
    struct s_140328660_36 *v56;
    struct s_140328660_37 *v66;
    struct s_140328660_40 *v76;
    uint16_t v82, v84;
    v256_t v91;
    struct s_140328660_44 *v99;
    struct s_140328660_45 *v105;
    struct s_140328660_46 *v110;
    struct s_140328660_47 *v112;
    struct s_140328660_48 *v115;
    struct s_140328660_50 *v123;
    uint8_t local_2a38[8];
    uint8_t local_2a28[96];
    uint8_t local_29b8[10576];
    uint8_t local_61[33];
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
    __chkstk();
    *(uint64_u *)&local_29b8[10528] = a4;
    *(uint64_u *)local_2a38 = 128;
    *(uint64_u *)&local_61[9] = a3;
    *(ptr_u *)&local_61[25] = a1;
    *(uint32_u *)&local_61[21] = a2;
    *(uint64_u *)local_2a28 = 0x8080808080808080;
    *(uint64_u *)&local_2a28[8] = 0x8080808080808080;
    *(uint64_u *)&local_2a28[80] = 0x8080808080808080;
    *(uint64_u *)&local_2a28[88] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[48] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[56] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[128] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[136] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[208] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[216] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[288] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[296] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[368] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[376] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[448] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[456] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[528] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[536] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[608] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[616] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[688] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[696] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[768] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[776] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[848] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[856] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[928] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[936] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1008] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1016] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1088] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1096] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1168] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1176] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1248] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1256] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1328] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1336] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1408] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1416] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1488] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1496] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1568] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1576] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1648] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1656] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1728] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1736] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1808] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1816] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1888] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1896] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1968] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[1976] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2048] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2056] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2128] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2136] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2208] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2216] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2288] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2296] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2368] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2376] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2448] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2456] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2528] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2536] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2608] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2616] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2688] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2696] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2768] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2776] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2848] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2856] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2928] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[2936] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3008] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3016] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3088] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3096] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3168] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3176] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3248] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3256] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3328] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3336] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3408] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3416] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3488] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3496] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3568] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3576] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3648] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3656] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3728] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3736] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3808] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3816] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3888] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3896] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3968] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[3976] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4048] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4056] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4128] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4136] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4208] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4216] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4288] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4296] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4368] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4376] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4448] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4456] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4528] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4536] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4608] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4616] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4688] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4696] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4768] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4776] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4848] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4856] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4928] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[4936] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5008] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5016] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5088] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5096] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5168] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5176] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5248] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5256] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5328] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5336] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5408] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5416] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5488] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5496] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5568] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5576] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5648] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5656] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5728] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5736] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5808] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5816] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5888] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5896] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5968] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[5976] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6048] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6056] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6128] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6136] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6208] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6216] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6288] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6296] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6368] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6376] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6448] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6456] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6528] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6536] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6608] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6616] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6688] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6696] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6768] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6776] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6848] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6856] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6928] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[6936] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7008] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7016] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7088] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7096] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7168] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7176] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7248] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7256] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7328] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7336] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7408] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7416] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7488] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7496] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7568] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7576] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7648] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7656] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7728] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7736] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7808] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7816] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7888] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7896] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7968] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[7976] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8048] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8056] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8128] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8136] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8208] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8216] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8288] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8296] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8368] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8376] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8448] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8456] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8528] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8536] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8608] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8616] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8688] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8696] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8768] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8776] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8848] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8856] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8928] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[8936] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9008] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9016] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9088] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9096] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9168] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9176] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9248] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9256] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9328] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9336] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9408] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9416] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9488] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9496] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9568] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9576] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9648] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9656] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9728] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9736] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9808] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9816] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9888] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9896] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9968] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[9976] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[10048] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[10056] = 0x8080808080808080;
    if (a2 >= 1) {
        *(uint64_u *)&local_29b8[10568] = *(uint32_u *)&local_61[21];
        v1 = 0;
        do {
            v2 = ((struct s_140328660_32 *)(*(ptr_u *)(*(uint64_u *)&local_61[9] + (v1 << 3))));
            if (v2->f0x6c_16 == 0) goto continue_b25;
            *(uint64_u *)&local_61[1] = v1;
            v3 = 0;
            do {
                v4 = *(uint32_u *)(v2->f0x28_64 + v3 * 80 + 28);
                v5 = (uint8_t)v4 & 0x7f;
                v6 = v4 >> 7;
                v7 = *(uint32_u *)local_2a38;
                if (v7 == 0) {
                    __trap("bp");
                }
                v8 = v7 - 1;
                v9 = v6;
                for (;;) {
                    v10 = v9 & v8;
                    v11 = (uint64_t)local_2a28 + (uint64_t)v10 * 80;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = (uint16_t)v13;
                        do {
                            if (__builtin_expect(!!(*(uint32_u *)(v11 + ((uint64_t)ctz32(v14) << 2) + 16) == v4), 0)) {
                                v1 = *(uint64_u *)&local_61[1];
                                v15 = *(uint64_u *)&local_61[25] + 478;
                                *(uint8_t *)v15 = *(uint8_t *)v15 | 0x10;
                                goto continue_b15;
                            }
                            v16 = (v14 - 1) & v14;
                            v14 = v16;
                        } while (v14 != 0);
                    }
                    v17 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                    if (v17 == 0) goto continue_140328b64;
                    v18 = *(uint32_u *)&local_2a38[4];
                    if (v18 == v7 * 1392 / 100) break;
                    v19 = ctz32(v17);
                    v20 = v7 << 4;
                    v21 = (v10 << 4) | v19;
                    *(uint8_t *)(v11 + v19) = v5;
                    *(uint32_u *)&local_2a38[4] = v18 + 1;
                    if (__builtin_expect(!!(v21 != v20), 1)) {
                        v1 = *(uint64_u *)&local_61[1];
                        v22 = v21;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(local_2a28 + (uint64_t)(v22 >> 4) * 80 + (v22 & 0xf)))) {
                                v23 = v22;
                                goto L_b24;
                            }
                            v24 = v22 + 1;
                            v22 = v24;
                        } while (v20 != v22);
                        v23 = v20;
                    } else {
                        v23 = v20;
                        v1 = *(uint64_u *)&local_61[1];
                    }
                L_b24:
                    *(uint32_u *)(local_2a28 + (uint64_t)(v23 >> 4) * 80 + ((uint64_t)(v23 & 0xf) << 2) + 16) = v4;
                    goto continue_b15;
                continue_140328b64:
                    v9 = v10 + 1;
                }
                __trap("bp");
            continue_b15:
                v3 = v3 + 1;
                v2 = ((struct s_140328660_32 *)(*(ptr_u *)(*(uint64_u *)&local_61[9] + (v1 << 3))));
            } while (v3 < v2->f0x6c_16);
        continue_b25:
            v1 = v1 + 1;
        } while (v1 != *(uint64_u *)&local_29b8[10568]);
    }
    *(uint64_u *)&local_29b8[10128] = 4;
    *(uint64_u *)&local_29b8[10144] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[10152] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[10224] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[10232] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[10304] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[10312] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[10384] = 0x8080808080808080;
    *(uint64_u *)&local_29b8[10392] = 0x8080808080808080;
    v25 = *(uint32_u *)&local_61[21];
    v26 = *(ptr_u *)&local_29b8[10528];
    v27 = sub_1440a7e10((uint32_t)v25, ((void *)(*(uint64_u *)&local_61[9])), v26);
    if (v25 < 1) {
        v28 = 0;
        v29 = 0;
    } else {
        v28 = 0;
        v30 = 0;
        v29 = 0;
        do {
            v31 = ((struct s_140328660_34 *)(*(ptr_u *)(*(uint64_u *)&local_61[9] + (v30 << 3))));
            v32 = v31->f0x68_32;
            v33 = ((v28 + 0x651e95c4d06fbfb1) ^ v32) * 0x9ddfea08eb382d69;
            v34 = ((v33 >> 47) ^ (v32 ^ v33)) * 0x9ddfea08eb382d69;
            v28 = ((v34 >> 47) ^ v34) * 0x9ddfea08eb382d69;
            if (v26 != NULL) {
                v35 = *(uint32_u *)(((char *)(v26)) + (v30 << 2));
                v36 = ((v28 + 0x651e95c4d06fbfb1) ^ v35) * 0x9ddfea08eb382d69;
                v37 = ((v36 >> 47) ^ (v35 ^ v36)) * 0x9ddfea08eb382d69;
                v28 = ((v37 >> 47) ^ v37) * 0x9ddfea08eb382d69;
            }
            v30 = v30 + 1;
            v29 = (uint32_t)v29 + v31->f0x6c_16;
        } while ((uint32_t)v25 != v30);
    }
    v38 = ((struct s_140328660_35 *)(*(ptr_u *)&local_61[25]));
    v39 = v38->f0x1c8_64;
    if (__builtin_expect(!!(v28 == v39), 0)) {
        if (v25 != 0) {
            v40 = (int64_t)v25 << 3;
            v41 = 0;
            do {
                v42 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)&local_61[9] + v41)));
                v43 = (uint64_t)v38 + v41 + 24;
                v44 = ((struct s_1400189b0_35 *)(*(ptr_u *)v43));
                if ((void *)v44 == v42) goto continue_b49;
                if (v42 != NULL) {
                    v45 = atomic_add32((uint64_t)&v42->f0x10_32, 1);
                    v44 = ((struct s_1400189b0_35 *)(*(ptr_u *)v43));
                }
                if (v44 != NULL) {
                    v46 = atomic_add32((uint64_t)&v44->f0x10_32, 0xffffffff);
                    if (v46 == 1) {
                        VCALL(v44, 0)(v44, 1);
                        v38 = ((struct s_140328660_35 *)(*(ptr_u *)&local_61[25]));
                    }
                }
                *(ptr_u *)(((char *)((void *)v38)) + v41 + 24) = v42;
            continue_b49:
                v41 = v41 + 8;
            } while (v40 != v41);
        }
    } else {
        v47 = v38->f0x1df_8;
        *(uint64_u *)&local_29b8[10512] = v27;
        *(uint64_u *)&local_29b8[10544] = v39;
        v48 = sub_145388850(((void *)(*(uint64_u *)&local_61[9])), (uint32_t)v25, v47);
        v49 = (int32_t)sub_1406f6b30((uint32_t)v29, (uint32_t)v48);
        *(uint64_u *)&local_29b8[10560] = 0;
        v50 = ((uint64_t)(sub_144db9850(v38, v49, 1, 0)));
        v51 = (int32_t)v38->f0x1d8_32;
        v52 = (int32_t)v38->f0x1d4_32;
        *(uint64_u *)&local_29b8[10520] = (uint32_t)v48;
        v53 = v51 * 96 + v38->f0x0_64;
        v54 = (void *)((int64_t)(int32_t)((uint32_t)v48 << 1) * 48 + v50 + ((int64_t)(int32_t)(v29 << 1) << 1) + 48);
        v55 = (uint32_t)sub_145388840((uint32_t)v29);
        if ((v55 & 0x1fff) != 0) {
            memset(v54, 0, (v55 + 3) & 0x3fffc);
        }
        v56 = ((struct s_140328660_36 *)(*(ptr_u *)&local_61[25]));
        *(ptr_u *)&local_29b8[10504] = v54;
        *(uint64_u *)&local_29b8[10536] = v50;
        *(uint64_u *)&local_29b8[10552] = v29;
        v57 = v56->f0x14_32;
        if (v57 < 1) {
            v58 = 0;
        } else {
            v59 = ((int64_t)v57 << 2) + ((int64_t)v57 << 3);
            v60 = (v59 + 15) & 0xfffffffffffffff0;
            __chkstk();
            v58 = (uint64_t)local_2a38 - v60;
            v61 = v56->f0x1df_8;
            v62 = ((char *)((void *)v56)) + 24;
            v63 = 0;
            v64 = 0;
            v65 = 0;
            do {
                v66 = ((struct s_140328660_34 *)(*(ptr_u *)v62));
                v67 = v58 + v63;
                *(uint32_u *)v67 = v66->f0x68_32;
                *(uint32_u *)(v67 + 4) = v64;
                *(uint32_u *)(v67 + 8) = v65;
                v63 = v63 + 12;
                v62 = ((char *)(v62)) + 8;
                v64 = v64 + *(uint16_u *)(((char *)((void *)v66)) + (v61 << 1) + 110);
                v65 = v65 + v66->f0x6c_16;
            } while (v59 != v63);
            sub_1440a7ee0(((struct s_1440a7ee0_0 *)(v58)), ((struct s_140214c90_1 *)(v58 + (int64_t)v57 * 12)), (int64_t)v57);
            v50 = *(uint64_u *)&local_29b8[10536];
            *(uint64_u *)&local_29b8[10560] = (uint32_t)v57;
        }
        if (__builtin_expect(!!(*(int32_u *)&local_61[21] >= 1), 1)) {
            v68 = *(uint32_u *)&local_29b8[10560];
            v69 = v53 + (v52 << 2) + 48;
            *(uint64_u *)&local_29b8[10472] = v58;
            *(uint64_u *)&local_29b8[10496] = v68;
            *(uint64_u *)&local_29b8[10480] = v58 + v68 * 12;
            *(uint64_u *)&local_29b8[10488] = *(uint32_u *)&local_61[21];
            v70 = 0;
            v71 = 0;
            v72 = 0;
            do {
                v73 = *(ptr_u *)&local_61[9];
                v74 = *(uint32_u *)&local_29b8[10560];
                *(uint32_u *)&local_29b8[10568] = v70;
                v75 = v71 << 3;
                v76 = ((struct s_140328660_34 *)(*(ptr_u *)(((char *)(v73)) + v75)));
                v77 = v76->f0x68_32;
                if (v74 != 0) {
                    v78 = *(uint64_u *)&local_29b8[10496];
                    do {
                        v79 = v78 >> 1;
                        v80 = v58 + ((v79 + (v78 & 0xfffffffffffffffe)) << 2);
                        v81 = *(uint32_u *)v80;
                        v78 = v81 >= v77 ? v79 : ~v79 + v78;
                        v58 = v81 < v77 ? v80 + 12 : v58;
                    } while ((int64_t)v78 > 0);
                }
                v82 = v76->f0x6c_16;
                v83 = *(uint8_t *)(*(uint64_u *)&local_61[25] + 479);
                *(uint32_u *)&local_61[1] = v82;
                v84 = *(uint16_u *)(((char *)((void *)v76)) + (v83 << 1) + 110);
                if (v58 == *(uint64_u *)&local_29b8[10480] || *(uint32_u *)v58 != v77) {
                    v85 = *(uint32_u *)&local_29b8[10568];
                    if (v82 == 0 || v84 == 0) goto continue_b74;
                    v86 = *(uint32_u *)&local_61[1];
                    v87 = 64;
                    v88 = 0;
                    v89 = 1;
                    do {
                        v90 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_61[9] + v75) + 40) + v87;
                        if ((*(uint32_u *)v90 >> (*(uint8_t *)(*(uint64_u *)&local_61[25] + 479) & 0x1f) >> 14) & 1) {
                            v91 = *(v256_u *)(v90 - 64);
                            v92 = (void *)(v50 + (int64_t)(int32_t)(v88 + v72) * 48);
                            *(v256_u *)(((char *)(v92)) + 16) = *(v256_u *)(v90 - 48);
                            *(v256_u *)v92 = v91;
                            v88 = (uint32_t)v88 + 1;
                        }
                        if (v89 >= v86) break;
                        v87 = v87 + 80;
                        v89 = v89 + 1;
                    } while ((int32_t)v88 < v84);
                } else {
                    v93 = *(uint32_u *)(v58 + 8);
                    if (__builtin_expect(!!(v84 == 0), 0)) {
                        v94 = v82;
                    } else {
                        memcpy(((void *)((uint64_t)(uint32_t)v72 * 48 + v50)), ((void *)((int64_t)*(int32_u *)(v58 + 4) * 48 + *(uint64_u *)*(uint64_u *)&local_61[25])), (uint64_t)((uint32_t)v84 << 4) * 3);
                        v94 = *(uint32_u *)&local_61[1];
                    }
                    v85 = *(uint32_u *)&local_29b8[10568];
                    v95 = *(ptr_u *)&local_29b8[10504];
                    if (v94 == 0) goto continue_b74;
                    v96 = v85;
                    v97 = *(uint32_u *)&local_61[1];
                    do {
                        if ((*(uint32_u *)(v69 + ((uint64_t)(v93 >> 5) << 2)) >> (v93 & 0x1f)) & 1) {
                            v98 = ((char *)(v95)) + ((uint64_t)(v96 >> 5) << 2);
                            *(uint32_u *)v98 = *(uint32_u *)v98 | ((uint32_t)1 << ((uint8_t)v96 & 0x1f));
                        }
                        v93 = v93 + 1;
                        v96 = v96 + 1;
                        v97 = v97 - 1;
                    } while (v97 != 0);
                }
            continue_b74:
                v71 = v71 + 1;
                v70 = v85 + *(uint32_u *)&local_61[1];
                v58 = *(uint64_u *)&local_29b8[10472];
                v72 = (uint32_t)v72 + v84;
            } while (v71 != *(uint64_u *)&local_29b8[10488]);
        }
        v99 = ((struct s_140328660_44 *)(*(ptr_u *)&local_61[25]));
        v100 = *(uint32_u *)&local_61[21];
        v101 = v99->f0x14_32;
        if (v101 >= v100) {
            v39 = *(uint64_u *)&local_29b8[10544];
            v102 = *(uint64_u *)&local_29b8[10552];
            if (v101 > v100) {
                v103 = (uint64_t)v101 << 3;
                v104 = (uint64_t)v100 << 3;
                do {
                    v105 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)((void *)v99)) + v104 + 24)));
                    if (v105 == NULL) goto continue_b82;
                    v106 = atomic_add32((uint64_t)&v105->f0x10_32, 0xffffffff);
                    if (__builtin_expect(!!(v106 == 1), 0)) {
                        VCALL(v105, 0)(v105, 1);
                        v99 = ((struct s_140328660_44 *)(*(ptr_u *)&local_61[25]));
                    }
                continue_b82:
                    v104 = v104 + 8;
                } while (v103 != v104);
            }
            v99->f0x14_32 = v100;
            if (v100 == 0) goto L_b93;
        } else {
            v107 = (uint64_t)v101 << 3;
            memset(((char *)((void *)v99)) + v107 + 24, 0, ((uint64_t)v100 << 3) - v107);
            v99 = ((struct s_140328660_44 *)(*(ptr_u *)&local_61[25]));
            v39 = *(uint64_u *)&local_29b8[10544];
            v102 = *(uint64_u *)&local_29b8[10552];
            v99->f0x14_32 = v100;
        }
        v108 = (int64_t)*(int32_u *)&local_61[21] << 3;
        v109 = 0;
        do {
            v110 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)&local_61[9] + v109)));
            v111 = (uint64_t)v99 + v109 + 24;
            v112 = ((struct s_1400189b0_35 *)(*(ptr_u *)v111));
            if ((void *)v112 == v110) goto continue_b92;
            if (v110 != NULL) {
                v113 = atomic_add32((uint64_t)&v110->f0x10_32, 1);
                v112 = ((struct s_1400189b0_35 *)(*(ptr_u *)v111));
            }
            if (__builtin_expect(!!(v112 != NULL), 0)) {
                v114 = atomic_add32((uint64_t)&v112->f0x10_32, 0xffffffff);
                if (v114 == 1) {
                    VCALL(v112, 0)(v112, 1);
                    v99 = ((struct s_140328660_44 *)(*(ptr_u *)&local_61[25]));
                }
            }
            *(ptr_u *)(((char *)((void *)v99)) + v109 + 24) = v110;
        continue_b92:
            v109 = v109 + 8;
        } while (v108 != v109);
    L_b93:
        v99->f0x1b8_64 = *(uint64_u *)&local_29b8[10512];
        v99->f0x1c8_64 = v28;
        sub_140370630(((void *)(v99->f0x0_64)));
        v115 = ((struct s_140328660_48 *)(*(ptr_u *)&local_61[25]));
        v116 = *(ptr_u *)&local_61[9];
        v115->f0x0_64 = *(uint64_u *)&local_29b8[10536];
        v117 = *(uint64_u *)&local_29b8[10520];
        v115->f0x1d4_32 = v102;
        v115->f0x1d8_32 = v117;
        v115->f0x1d0_32 = *(uint16_u *)(*(uint64_u *)v116 + 108);
        v118 = v115->f0x198_64;
        if (v118 != 0) {
            sub_144d9c130(v118);
            v115 = ((struct s_140328660_48 *)(*(ptr_u *)&local_61[25]));
        }
        v119 = v115->f0x1a0_64;
        v120 = *(ptr_u *)&local_29b8[10528];
        v121 = *(uint32_u *)&local_61[21];
        v122 = ((char *)((void *)v115)) + 408;
        if (v119 != 0) {
            sub_144d9c130(v119);
        }
        *(uint128_u *)v122 = 0;
        if (v121 >= 2) {
            sub_1440a87f0(((struct class_146699e40 *)(*(uint64_u *)&local_61[25])), v120);
        }
        v123 = ((struct class_146699e40 *)(*(ptr_u *)&local_61[25]));
        sub_145496660(v123, v120 != NULL);
        *(uint8_t *)local_61 = v123->f0x1df_8;
        sub_1453883b0(v123, local_61, 0);
        sub_144da4db0(v123);
    }
    v124 = *(uint32_u *)&local_29b8[10128];
    if (v124 != 0) {
        v125 = ((uint64_t)v124 << 4) + ((uint64_t)v124 << 6);
        v126 = 0;
        do {
            v127 = (uint64_t)local_29b8 + v126;
            v128 = v127 + 0x27a0;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = v127 + 0x27a1;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = v127 + 0x27a2;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = v127 + 0x27a3;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = v127 + 0x27a4;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v133 = v127 + 0x27a5;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
            }
            v134 = v127 + 0x27a6;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
            }
            v135 = v127 + 0x27a7;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
            }
            v136 = v127 + 0x27a8;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
            }
            v137 = v127 + 0x27a9;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
            }
            v138 = v127 + 0x27aa;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
            }
            v139 = v127 + 0x27ab;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
            }
            v140 = v127 + 0x27ac;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
            }
            v141 = v127 + 0x27ad;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
            }
            v142 = v127 + 0x27ae;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v143 = v127 + 0x27af;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
            }
            v126 = v126 + 80;
        } while (v125 != v126);
    }
    v144 = *(uint32_u *)local_2a38;
    if (v144 == 0) {
        return v28 != v39;
    }
    v145 = ((uint64_t)v144 << 4) + ((uint64_t)v144 << 6);
    v146 = 0;
    do {
        v147 = (uint64_t)local_29b8 + v146;
        v148 = v147 - 112;
        if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
            *(uint8_t *)v148 = 128;
        }
        v149 = v147 - 111;
        if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
            *(uint8_t *)v149 = 128;
        }
        v150 = v147 - 110;
        if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
            *(uint8_t *)v150 = 128;
        }
        v151 = v147 - 109;
        if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
            *(uint8_t *)v151 = 128;
        }
        v152 = v147 - 108;
        if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
            *(uint8_t *)v152 = 128;
        }
        v153 = v147 - 107;
        if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
            *(uint8_t *)v153 = 128;
        }
        v154 = v147 - 106;
        if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
            *(uint8_t *)v154 = 128;
        }
        v155 = v147 - 105;
        if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
            *(uint8_t *)v155 = 128;
        }
        v156 = v147 - 104;
        if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
            *(uint8_t *)v156 = 128;
        }
        v157 = v147 - 103;
        if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
            *(uint8_t *)v157 = 128;
        }
        v158 = v147 - 102;
        if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
            *(uint8_t *)v158 = 128;
        }
        v159 = v147 - 101;
        if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
            *(uint8_t *)v159 = 128;
        }
        v160 = v147 - 100;
        if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
            *(uint8_t *)v160 = 128;
        }
        v161 = v147 - 99;
        if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
            *(uint8_t *)v161 = 128;
        }
        v162 = v147 - 98;
        if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
            *(uint8_t *)v162 = 128;
        }
        v163 = v147 - 97;
        if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
            *(uint8_t *)v163 = 128;
        }
        v146 = v146 + 80;
    } while (v145 != v146);
    return v28 != v39;
}

void sub_140329710(struct s_140329710_0 *a1)
{
    struct s_140329710_32 *v1;
    uint64_t v2;
    uint64_t local_20;

    v1 = (struct s_140329710_32 *)a1->f0x8_64;
    if ((uint8_t)sub_144e2aae0(v1) != 0) {
        local_20 = 0;
        sub_144e2abb0(((struct s_14001a000_35 *)(v1->f0x10_64)), &local_20, ((struct s_140075a70_38 *)(v1->f0x8_64)), ((struct class_146699e40 *)(a1->f0x0_64)));
        v2 = local_20;
        sub_144da5740(((struct class_146699e40 *)(a1->f0x0_64)), *(uint64_u *)a1->f0x8_64, ((void *)(v2 == 0 ? v2 : v2 + 32)));
        sub_144e2aa90(&local_20);
    }
    return;
}
