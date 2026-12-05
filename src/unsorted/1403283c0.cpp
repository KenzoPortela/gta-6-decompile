#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403283c0.h"
#include "unsorted/140003340.h"
#include "unsorted/140007c20.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002e380.h"
#include "unsorted/14002e3c0.h"
#include "unsorted/140034db0.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/1400f2130.h"
#include "unsorted/1403280a0.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/1406f6b30.h"
#include "unsorted/1409934b0.h"
#include "unsorted/141678f00.h"
#include "unsorted/1440a4180.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da4db0.h"
#include "unsorted/144da5740.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1453883b0.h"
#include "unsorted/145496660.h"
#include "unsorted/145647140.h"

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
    uint64_t v1, v3, v9, v13, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v37, v38, v40, v44, v45,
        v46, v47, v48, v49, v54, v55, v56, v58, v62, v63, v65, v66, v69, v72, v73, v74, v77, v80, v81,
        v82, v83, v84, v97, v100, v101, v102, v104, v110, v111, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152;
    struct s_140328660_32 *v2;
    uint32_t v4, v6, v7, v8, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v42, v51, v59, v60,
        v64, v68, v71, v75, v79, v87, v88, v90, v91, v94, v95, v96, v99, v106, v109, v115, v134;
    uint8_t v5, v43;
    uint128_t v10;
    uint32_t v23, v53, v113;
    void *v24, *v50, *v57, *v67, *v86, *v89, *v92, *v108, *v112;
    struct s_140328660_34 *v29;
    struct s_140328660_35 *v36;
    struct s_140328660_38 *v39;
    struct s_140328660_39 *v41;
    struct s_140328660_36 *v52;
    struct s_140328660_37 *v61;
    struct s_140328660_40 *v70;
    uint16_t v76, v78;
    v256_t v85;
    struct s_140328660_44 *v93;
    struct s_140328660_45 *v98;
    struct s_140328660_46 *v103;
    struct s_140328660_47 *v105;
    struct s_140328660_48 *v107;
    struct s_140328660_50 *v114;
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
    *(uint64_u *)local_2a38 = 128;
    *(uint64_u *)&local_29b8[10528] = a4;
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
                v6 = *(uint32_u *)local_2a38;
                if (__builtin_expect(!!(v6 == 0), 0)) {
                    __trap("bp");
                }
                v7 = v4 >> 7;
                for (;;) {
                    v8 = v7 & (v6 - 1);
                    v9 = (uint64_t)local_2a28 + (uint64_t)v8 * 80;
                    v10 = *(uint128_t *)v9;
                    v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v11 != 0) {
                        v12 = (uint16_t)v11;
                        do {
                            if (__builtin_expect(!!(*(uint32_u *)(v9 + ((uint64_t)ctz32(v12) << 2) + 16) == v4), 0)) {
                                v1 = *(uint64_u *)&local_61[1];
                                v13 = *(uint64_u *)&local_61[25] + 478;
                                *(uint8_t *)v13 = *(uint8_t *)v13 | 0x10;
                                goto continue_b15;
                            }
                            v14 = (v12 - 1) & v12;
                            v12 = v14;
                        } while (v12 != 0);
                    }
                    v15 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                    if (v15 == 0) goto continue_140328b64;
                    v16 = *(uint32_u *)&local_2a38[4];
                    if (v16 == v6 * 1392 / 100) break;
                    v17 = ctz32(v15);
                    v18 = v6 << 4;
                    v19 = (v8 << 4) | v17;
                    *(uint8_t *)(v9 + v17) = v5;
                    *(uint32_u *)&local_2a38[4] = v16 + 1;
                    if (__builtin_expect(!!(v19 != v18), 1)) {
                        v1 = *(uint64_u *)&local_61[1];
                        v20 = v19;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(local_2a28 + (uint64_t)(v20 >> 4) * 80 + (v20 & 0xf)))) {
                                v21 = v20;
                                goto L_b24;
                            }
                            v22 = v20 + 1;
                            v20 = v22;
                        } while (v18 != v20);
                        v21 = v18;
                    } else {
                        v21 = v18;
                        v1 = *(uint64_u *)&local_61[1];
                    }
                L_b24:
                    *(uint32_u *)(local_2a28 + (uint64_t)(v21 >> 4) * 80 + ((uint64_t)(v21 & 0xf) << 2) + 16) = v4;
                    goto continue_b15;
                continue_140328b64:
                    v7 = v8 + 1;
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
    v23 = *(uint32_u *)&local_61[21];
    v24 = *(ptr_u *)&local_29b8[10528];
    v25 = sub_1440a7e10((uint32_t)v23, ((void *)(*(uint64_u *)&local_61[9])), v24);
    if (v23 < 1) {
        v26 = 0;
        v27 = 0;
    } else {
        v26 = 0;
        v28 = 0;
        v27 = 0;
        do {
            v29 = ((struct s_140328660_34 *)(*(ptr_u *)(*(uint64_u *)&local_61[9] + (v28 << 3))));
            v30 = v29->f0x68_32;
            v31 = ((v26 + 0x651e95c4d06fbfb1) ^ v30) * 0x9ddfea08eb382d69;
            v32 = ((v31 >> 47) ^ (v30 ^ v31)) * 0x9ddfea08eb382d69;
            v26 = ((v32 >> 47) ^ v32) * 0x9ddfea08eb382d69;
            if (v24 != NULL) {
                v33 = *(uint32_u *)(((char *)(v24)) + (v28 << 2));
                v34 = ((v26 + 0x651e95c4d06fbfb1) ^ v33) * 0x9ddfea08eb382d69;
                v35 = ((v34 >> 47) ^ (v33 ^ v34)) * 0x9ddfea08eb382d69;
                v26 = ((v35 >> 47) ^ v35) * 0x9ddfea08eb382d69;
            }
            v28 = v28 + 1;
            v27 = (uint32_t)v27 + v29->f0x6c_16;
        } while ((uint32_t)v23 != v28);
    }
    v36 = ((struct s_140328660_35 *)(*(ptr_u *)&local_61[25]));
    v37 = v36->f0x1c8_64;
    if (v26 == v37) {
        if (v23 != 0) {
            v38 = 0;
            do {
                v39 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)&local_61[9] + v38)));
                v40 = (uint64_t)v36 + v38 + 24;
                v41 = ((struct s_1400189b0_35 *)(*(ptr_u *)v40));
                if ((void *)v41 == v39) goto continue_b49;
                if (v39 != NULL) {
                    v39->f0x10_32 = v39->f0x10_32 + 1;
                    v41 = ((struct s_1400189b0_35 *)(*(ptr_u *)v40));
                }
                if (v41 != NULL) {
                    v42 = v41->f0x10_32;
                    v41->f0x10_32 = v42 - 1;
                    if (v42 == 1) {
                        VCALL(v41, 0)(v41, 1);
                        v36 = ((struct s_140328660_35 *)(*(ptr_u *)&local_61[25]));
                    }
                }
                *(ptr_u *)(((char *)((void *)v36)) + v38 + 24) = v39;
            continue_b49:
                v38 = v38 + 8;
            } while ((uint64_t)((int64_t)v23 << 3) != v38);
        }
    } else {
        v43 = v36->f0x1df_8;
        *(uint64_u *)&local_29b8[10512] = v25;
        *(uint64_u *)&local_29b8[10544] = v37;
        v44 = sub_145388850(((void *)(*(uint64_u *)&local_61[9])), (uint32_t)v23, v43);
        v45 = (int32_t)sub_1406f6b30((uint32_t)v27, (uint32_t)v44);
        *(uint64_u *)&local_29b8[10560] = 0;
        v46 = ((uint64_t)(sub_144db9850(v36, v45, 1, 0)));
        v47 = (int32_t)v36->f0x1d8_32;
        v48 = (int32_t)v36->f0x1d4_32;
        *(uint64_u *)&local_29b8[10520] = (uint32_t)v44;
        v49 = v47 * 96 + v36->f0x0_64;
        v50 = (void *)((int64_t)(int32_t)((uint32_t)v44 << 1) * 48 + v46 + ((int64_t)(int32_t)(v27 << 1) << 1) + 48);
        v51 = (uint32_t)sub_145388840((uint32_t)v27);
        if ((v51 & 0x1fff) != 0) {
            memset(v50, 0, (v51 + 3) & 0x3fffc);
        }
        v52 = ((struct s_140328660_36 *)(*(ptr_u *)&local_61[25]));
        *(ptr_u *)&local_29b8[10504] = v50;
        *(uint64_u *)&local_29b8[10536] = v46;
        *(uint64_u *)&local_29b8[10552] = v27;
        v53 = v52->f0x14_32;
        if (v53 < 1) {
            v54 = 0;
        } else {
            v55 = ((int64_t)v53 << 2) + ((int64_t)v53 << 3);
            __chkstk();
            v54 = (uint64_t)local_2a38 - ((v55 + 15) & 0xfffffffffffffff0);
            v56 = v52->f0x1df_8;
            v57 = ((char *)((void *)v52)) + 24;
            v58 = 0;
            v59 = 0;
            v60 = 0;
            do {
                v61 = ((struct s_140328660_34 *)(*(ptr_u *)v57));
                v62 = v54 + v58;
                *(uint32_u *)v62 = v61->f0x68_32;
                *(uint32_u *)(v62 + 4) = v59;
                *(uint32_u *)(v62 + 8) = v60;
                v58 = v58 + 12;
                v57 = ((char *)(v57)) + 8;
                v59 = v59 + *(uint16_u *)(((char *)((void *)v61)) + (v56 << 1) + 110);
                v60 = v60 + v61->f0x6c_16;
            } while (v55 != v58);
            sub_1440a7ee0(((struct s_1440a7ee0_0 *)(v54)), ((struct s_140214c90_1 *)(v54 + (int64_t)v53 * 12)), (int64_t)v53);
            v46 = *(uint64_u *)&local_29b8[10536];
            *(uint64_u *)&local_29b8[10560] = (uint32_t)v53;
        }
        if (*(int32_u *)&local_61[21] >= 1) {
            v63 = *(uint32_u *)&local_29b8[10560];
            *(uint64_u *)&local_29b8[10472] = v54;
            *(uint64_u *)&local_29b8[10496] = v63;
            *(uint64_u *)&local_29b8[10480] = v54 + v63 * 12;
            *(uint64_u *)&local_29b8[10488] = *(uint32_u *)&local_61[21];
            v64 = 0;
            v65 = 0;
            v66 = 0;
            do {
                v67 = *(ptr_u *)&local_61[9];
                v68 = *(uint32_u *)&local_29b8[10560];
                *(uint32_u *)&local_29b8[10568] = v64;
                v69 = v65 << 3;
                v70 = ((struct s_140328660_34 *)(*(ptr_u *)(((char *)(v67)) + v69)));
                v71 = v70->f0x68_32;
                if (v68 != 0) {
                    v72 = *(uint64_u *)&local_29b8[10496];
                    do {
                        v73 = v72 >> 1;
                        v74 = v54 + ((v73 + (v72 & 0xfffffffffffffffe)) << 2);
                        v75 = *(uint32_u *)v74;
                        v72 = v75 >= v71 ? v73 : ~v73 + v72;
                        v54 = v75 < v71 ? v74 + 12 : v54;
                    } while ((int64_t)v72 > 0);
                }
                v76 = v70->f0x6c_16;
                v77 = *(uint8_t *)(*(uint64_u *)&local_61[25] + 479);
                *(uint32_u *)&local_61[1] = v76;
                v78 = *(uint16_u *)(((char *)((void *)v70)) + (v77 << 1) + 110);
                if (v54 == *(uint64_u *)&local_29b8[10480] || *(uint32_u *)v54 != v71) {
                    v79 = *(uint32_u *)&local_29b8[10568];
                    if (v76 == 0 || v78 == 0) goto continue_b74;
                    v80 = *(uint32_u *)&local_61[1];
                    v81 = 64;
                    v82 = 0;
                    v83 = 1;
                    do {
                        v84 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_61[9] + v69) + 40) + v81;
                        if ((*(uint32_u *)v84 >> (*(uint8_t *)(*(uint64_u *)&local_61[25] + 479) & 0x1f) >> 14) & 1) {
                            v85 = *(v256_u *)(v84 - 64);
                            v86 = (void *)(v46 + (int64_t)(int32_t)(v82 + v66) * 48);
                            *(v256_u *)(((char *)(v86)) + 16) = *(v256_u *)(v84 - 48);
                            *(v256_u *)v86 = v85;
                            v82 = (uint32_t)v82 + 1;
                        }
                        if (v83 >= v80) break;
                        v81 = v81 + 80;
                        v83 = v83 + 1;
                    } while ((int32_t)v82 < v78);
                } else {
                    v87 = *(uint32_u *)(v54 + 8);
                    if (v78 == 0) {
                        v88 = v76;
                    } else {
                        memcpy(((void *)((uint64_t)(uint32_t)v66 * 48 + v46)), ((void *)((int64_t)*(int32_u *)(v54 + 4) * 48 + *(uint64_u *)*(uint64_u *)&local_61[25])), (uint64_t)((uint32_t)v78 << 4) * 3);
                        v88 = *(uint32_u *)&local_61[1];
                    }
                    v79 = *(uint32_u *)&local_29b8[10568];
                    v89 = *(ptr_u *)&local_29b8[10504];
                    if (v88 == 0) goto continue_b74;
                    v90 = v79;
                    v91 = *(uint32_u *)&local_61[1];
                    do {
                        if ((*(uint32_u *)(v49 + (v48 << 2) + 48 + ((uint64_t)(v87 >> 5) << 2)) >> (v87 & 0x1f)) & 1) {
                            v92 = ((char *)(v89)) + ((uint64_t)(v90 >> 5) << 2);
                            *(uint32_u *)v92 = *(uint32_u *)v92 | ((uint32_t)1 << ((uint8_t)v90 & 0x1f));
                        }
                        v87 = v87 + 1;
                        v90 = v90 + 1;
                        v91 = v91 - 1;
                    } while (v91 != 0);
                }
            continue_b74:
                v65 = v65 + 1;
                v64 = v79 + *(uint32_u *)&local_61[1];
                v54 = *(uint64_u *)&local_29b8[10472];
                v66 = (uint32_t)v66 + v78;
            } while (v65 != *(uint64_u *)&local_29b8[10488]);
        }
        v93 = ((struct s_140328660_44 *)(*(ptr_u *)&local_61[25]));
        v94 = *(uint32_u *)&local_61[21];
        v95 = v93->f0x14_32;
        if (v95 >= v94) {
            v37 = *(uint64_u *)&local_29b8[10544];
            v96 = *(uint64_u *)&local_29b8[10552];
            if (v95 > v94) {
                v97 = (uint64_t)v94 << 3;
                do {
                    v98 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)((void *)v93)) + v97 + 24)));
                    if (v98 == NULL) goto continue_b82;
                    v99 = v98->f0x10_32;
                    v98->f0x10_32 = v99 - 1;
                    if (v99 == 1) {
                        VCALL(v98, 0)(v98, 1);
                        v93 = ((struct s_140328660_44 *)(*(ptr_u *)&local_61[25]));
                    }
                continue_b82:
                    v97 = v97 + 8;
                } while ((uint64_t)v95 << 3 != v97);
            }
            v93->f0x14_32 = v94;
            if (v94 == 0) goto L_b93;
        } else {
            v100 = (uint64_t)v95 << 3;
            memset(((char *)((void *)v93)) + v100 + 24, 0, ((uint64_t)v94 << 3) - v100);
            v93 = ((struct s_140328660_44 *)(*(ptr_u *)&local_61[25]));
            v37 = *(uint64_u *)&local_29b8[10544];
            v96 = *(uint64_u *)&local_29b8[10552];
            v93->f0x14_32 = v94;
        }
        v101 = (int64_t)*(int32_u *)&local_61[21] << 3;
        v102 = 0;
        do {
            v103 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)&local_61[9] + v102)));
            v104 = (uint64_t)v93 + v102 + 24;
            v105 = ((struct s_1400189b0_35 *)(*(ptr_u *)v104));
            if ((void *)v105 == v103) goto continue_b92;
            if (v103 != NULL) {
                v103->f0x10_32 = v103->f0x10_32 + 1;
                v105 = ((struct s_1400189b0_35 *)(*(ptr_u *)v104));
            }
            if (v105 != NULL) {
                v106 = v105->f0x10_32;
                v105->f0x10_32 = v106 - 1;
                if (v106 == 1) {
                    VCALL(v105, 0)(v105, 1);
                    v93 = ((struct s_140328660_44 *)(*(ptr_u *)&local_61[25]));
                }
            }
            *(ptr_u *)(((char *)((void *)v93)) + v102 + 24) = v103;
        continue_b92:
            v102 = v102 + 8;
        } while (v101 != v102);
    L_b93:
        v93->f0x1b8_64 = *(uint64_u *)&local_29b8[10512];
        v93->f0x1c8_64 = v26;
        sub_140370630(((void *)(v93->f0x0_64)));
        v107 = ((struct s_140328660_48 *)(*(ptr_u *)&local_61[25]));
        v108 = *(ptr_u *)&local_61[9];
        v107->f0x0_64 = *(uint64_u *)&local_29b8[10536];
        v109 = *(uint64_u *)&local_29b8[10520];
        v107->f0x1d4_32 = v96;
        v107->f0x1d8_32 = v109;
        v107->f0x1d0_32 = *(uint16_u *)(*(uint64_u *)v108 + 108);
        v110 = v107->f0x198_64;
        if (v110 != 0) {
            sub_144d9c130(v110);
            v107 = ((struct s_140328660_48 *)(*(ptr_u *)&local_61[25]));
        }
        v111 = v107->f0x1a0_64;
        v112 = *(ptr_u *)&local_29b8[10528];
        v113 = *(uint32_u *)&local_61[21];
        if (v111 != 0) {
            sub_144d9c130(v111);
        }
        *(uint128_u *)&v107->f0x198_64 = 0;
        if (v113 >= 2) {
            sub_1440a87f0(((struct class_146699e40 *)(*(uint64_u *)&local_61[25])), v112);
        }
        v114 = ((struct class_146699e40 *)(*(ptr_u *)&local_61[25]));
        sub_145496660(v114, v112 != NULL);
        *(uint8_t *)local_61 = v114->f0x1df_8;
        sub_1453883b0(v114, local_61, 0);
        sub_144da4db0(v114);
    }
    v115 = *(uint32_u *)&local_29b8[10128];
    if (v115 != 0) {
        v116 = 0;
        do {
            v117 = (uint64_t)local_29b8 + v116;
            v118 = v117 + 0x27a0;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = v117 + 0x27a1;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = v117 + 0x27a2;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = v117 + 0x27a3;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = v117 + 0x27a4;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = v117 + 0x27a5;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = v117 + 0x27a6;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = v117 + 0x27a7;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = v117 + 0x27a8;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = v117 + 0x27a9;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = v117 + 0x27aa;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = v117 + 0x27ab;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = v117 + 0x27ac;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = v117 + 0x27ad;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = v117 + 0x27ae;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v133 = v117 + 0x27af;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
            }
            v116 = v116 + 80;
        } while (((uint64_t)v115 << 4) + ((uint64_t)v115 << 6) != v116);
    }
    v134 = *(uint32_u *)local_2a38;
    if (v134 == 0) {
        return v26 != v37;
    }
    v135 = 0;
    do {
        v136 = (uint64_t)local_29b8 + v135;
        v137 = v136 - 112;
        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
            *(uint8_t *)v137 = 128;
        }
        v138 = v136 - 111;
        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
            *(uint8_t *)v138 = 128;
        }
        v139 = v136 - 110;
        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
            *(uint8_t *)v139 = 128;
        }
        v140 = v136 - 109;
        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
            *(uint8_t *)v140 = 128;
        }
        v141 = v136 - 108;
        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
            *(uint8_t *)v141 = 128;
        }
        v142 = v136 - 107;
        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
            *(uint8_t *)v142 = 128;
        }
        v143 = v136 - 106;
        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
            *(uint8_t *)v143 = 128;
        }
        v144 = v136 - 105;
        if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
            *(uint8_t *)v144 = 128;
        }
        v145 = v136 - 104;
        if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
            *(uint8_t *)v145 = 128;
        }
        v146 = v136 - 103;
        if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
            *(uint8_t *)v146 = 128;
        }
        v147 = v136 - 102;
        if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
            *(uint8_t *)v147 = 128;
        }
        v148 = v136 - 101;
        if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
            *(uint8_t *)v148 = 128;
        }
        v149 = v136 - 100;
        if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
            *(uint8_t *)v149 = 128;
        }
        v150 = v136 - 99;
        if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
            *(uint8_t *)v150 = 128;
        }
        v151 = v136 - 98;
        if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
            *(uint8_t *)v151 = 128;
        }
        v152 = v136 - 97;
        if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
            *(uint8_t *)v152 = 128;
        }
        v135 = v135 + 80;
    } while (((uint64_t)v134 << 4) + ((uint64_t)v134 << 6) != v135);
    return v26 != v37;
}

void sub_140329710(struct s_140329710_0 *a1)
{
    struct s_140329710_32 *v1;
    uint64_t v2;
    uint64_t local_20;

    v1 = (struct s_140329710_32 *)a1->f0x8_64;
    if ((uint8_t)sub_144e2aae0(v1) != 0) {
        local_20 = 0;
        sub_144e2abb0(((struct s_140034e90_1 *)(v1->f0x10_64)), &local_20, ((struct s_140075a70_38 *)(v1->f0x8_64)), ((struct class_146699e40 *)(a1->f0x0_64)));
        v2 = local_20;
        sub_144da5740(((struct class_146699e40 *)(a1->f0x0_64)), *(uint64_u *)a1->f0x8_64, ((void *)(v2 == 0 ? v2 : v2 + 32)));
        sub_144e2aa90(&local_20);
    }
    return;
}
