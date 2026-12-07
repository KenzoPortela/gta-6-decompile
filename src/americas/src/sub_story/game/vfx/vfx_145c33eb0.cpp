#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c33eb0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/network/network_1419daa20.h"
#include "americas/src/sub_story/game/system/system_141e1c9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"

int32_t class_146567010::vf3(void *a2)
{
    struct s_145c33eb0_32 *v1;
    struct s_145c33eb0_33 *v2;
    void *v3, *v9, *v14, *v17, *v28, *v33, *v36, *v39, *v42, *v45, *v48, *v51, *v54, *v60, *v65, *v68,
        *v76, *v82, *v85, *v92, *v95, *v98, *v105, *v108, *v111, *v115;
    struct s_145c33eb0_34 *v4, *v99;
    struct s_145c33eb0_37 *v5;
    struct s_145c33eb0_40 *v6;
    int16_t v7, v8, v15, v22, v23, v32, v35, v38, v41, v44, v47, v50, v53, v57, v58, v64, v67, v69, v72,
        v73, v77, v78, v88, v89, v96, v100, v106, v109, v112;
    uint64_t v10, v11, v12, v13, v16, v27, v29, v30, v31, v34, v37, v40, v43, v46, v49, v52, v55, v59,
        v61, v62, v63, v66, v70, v71, v74, v75, v79, v80, v90, v91, v93, v94, v97, v104, v107, v110, v114;
    struct s_145c33eb0_47 *v18;
    struct s_145c33eb0_52 *v19;
    struct s_145c33eb0_53 *v20;
    struct s_145c33eb0_55 *v21;
    struct s_145c33eb0_56 *v24;
    struct s_145c33eb0_58 *v25;
    struct s_145c33eb0_60 *v26;
    struct s_145c33eb0_65 *v56;
    struct s_145c33eb0_74 *v81;
    struct s_145c33eb0_75 *v83;
    uint32_t v84, v113;
    struct s_145c33eb0_76 *v86;
    struct s_145c33eb0_77 *v87;
    struct s_145c33eb0_84 *v101;
    struct s_145c33eb0_85 *v102;
    struct s_145c33eb0_86 *v103;

    v1 = ((struct s_145c33eb0_32 *)(*(ptr_u *)&g_1499aad40));
    v2 = (struct s_145c33eb0_33 *)this->f0x440_64;
    v3 = (void *)this->f0x40_64;
    v4 = (struct s_145c33eb0_34 *)v1->f0x440_64;
    v5 = ((struct s_140142f80_1 *)(*(ptr_u *)(v4->f0x8_64 + 240)));
    v6 = ((struct s_140142f80_1 *)(*(ptr_u *)(v2->f0x378_64 + 240)));
    v7 = *(uint16_u *)(*(uint64_u *)(v4->f0x0_64 + 240) + 206);
    v8 = *(uint16_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)(int16_t)this->f0x748_16 << 3)) + 206);
    v9 = *(ptr_u *)(*(uint64_u *)a2 + 6816);
    v10 = rol64(0xfffffffffffffffe, ~(uint8_t)v8 & 0x3f);
    v11 = (uint32_t)v8 >> 6 << 3;
    v12 = (uint64_t)(uint32_t)v8 * 544 + (uint64_t)v9;
    v13 = v11 + ((uint64_t)(uint32_t)v7 * 544 + (uint64_t)v9);
    *(uint64_u *)v13 = *(uint64_u *)v13 & v10;
    v14 = (void *)(v12 + ((uint64_t)((uint32_t)v7 >> 6) << 3));
    *(uint64_u *)v14 = *(uint64_u *)v14 & rol64(0xfffffffffffffffe, ~(uint8_t)v7 & 0x3f);
    v15 = v5->f0xce_16;
    v16 = v11 + ((uint64_t)(uint32_t)v15 * 544 + (uint64_t)v9);
    *(uint64_u *)v16 = *(uint64_u *)v16 & v10;
    v17 = (void *)(v12 + ((uint64_t)((uint32_t)v15 >> 6) << 3));
    *(uint64_u *)v17 = *(uint64_u *)v17 & rol64(0xfffffffffffffffe, ~(uint8_t)v15 & 0x3f);
    v18 = ((struct s_140142f80_1 *)(*(ptr_u *)(v2->f0x870_64 + 240)));
    v19 = ((struct s_140142f80_1 *)(*(ptr_u *)(v2->f0x150_64 + 240)));
    v20 = ((struct s_140142f80_1 *)(*(ptr_u *)(v2->f0x860_64 + 240)));
    v21 = ((struct s_140142f80_1 *)(*(ptr_u *)(v2->f0x830_64 + 240)));
    v22 = *(uint16_u *)(*(uint64_u *)(v2->f0x940_64 + 240) + 206);
    v23 = *(uint16_u *)(*(uint64_u *)(v2->f0x848_64 + 240) + 206);
    v24 = ((struct s_140142f80_1 *)(*(ptr_u *)(v2->f0x878_64 + 240)));
    v25 = ((struct s_140142f80_1 *)(*(ptr_u *)(v2->f0x130_64 + 240)));
    v26 = ((struct s_140142f80_1 *)(*(ptr_u *)(v2->f0x2e0_64 + 240)));
    v27 = (uint64_t)(uint32_t)v22 * 544 + (uint64_t)v9;
    v28 = (void *)(v27 + ((uint64_t)((uint32_t)v23 >> 6) << 3));
    *(uint64_u *)v28 = *(uint64_u *)v28 | ((uint64_t)1 << (~(uint8_t)v23 & 0x3f));
    v29 = (uint32_t)v22 >> 6 << 3;
    v30 = (uint64_t)1 << (~(uint8_t)v22 & 0x3f);
    v31 = v29 + ((uint64_t)(uint32_t)v23 * 544 + (uint64_t)v9);
    *(uint64_u *)v31 = *(uint64_u *)v31 | v30;
    v32 = v21->f0xce_16;
    v33 = (void *)(v27 + ((uint64_t)((uint32_t)v32 >> 6) << 3));
    *(uint64_u *)v33 = *(uint64_u *)v33 | ((uint64_t)1 << (~(uint8_t)v32 & 0x3f));
    v34 = v29 + ((uint64_t)(uint32_t)v32 * 544 + (uint64_t)v9);
    *(uint64_u *)v34 = *(uint64_u *)v34 | v30;
    v35 = v18->f0xce_16;
    v36 = (void *)(v27 + ((uint64_t)((uint32_t)v35 >> 6) << 3));
    *(uint64_u *)v36 = *(uint64_u *)v36 | ((uint64_t)1 << (~(uint8_t)v35 & 0x3f));
    v37 = v29 + ((uint64_t)(uint32_t)v35 * 544 + (uint64_t)v9);
    *(uint64_u *)v37 = *(uint64_u *)v37 | v30;
    v38 = v20->f0xce_16;
    v39 = (void *)(v27 + ((uint64_t)((uint32_t)v38 >> 6) << 3));
    *(uint64_u *)v39 = *(uint64_u *)v39 | ((uint64_t)1 << (~(uint8_t)v38 & 0x3f));
    v40 = v29 + ((uint64_t)(uint32_t)v38 * 544 + (uint64_t)v9);
    *(uint64_u *)v40 = *(uint64_u *)v40 | v30;
    v41 = v24->f0xce_16;
    v42 = (void *)(v27 + ((uint64_t)((uint32_t)v41 >> 6) << 3));
    *(uint64_u *)v42 = *(uint64_u *)v42 | ((uint64_t)1 << (~(uint8_t)v41 & 0x3f));
    v43 = v29 + ((uint64_t)(uint32_t)v41 * 544 + (uint64_t)v9);
    *(uint64_u *)v43 = *(uint64_u *)v43 | v30;
    v44 = v19->f0xce_16;
    v45 = (void *)(v27 + ((uint64_t)((uint32_t)v44 >> 6) << 3));
    *(uint64_u *)v45 = *(uint64_u *)v45 | ((uint64_t)1 << (~(uint8_t)v44 & 0x3f));
    v46 = v29 + ((uint64_t)(uint32_t)v44 * 544 + (uint64_t)v9);
    *(uint64_u *)v46 = *(uint64_u *)v46 | v30;
    v47 = v25->f0xce_16;
    v48 = (void *)(v27 + ((uint64_t)((uint32_t)v47 >> 6) << 3));
    *(uint64_u *)v48 = *(uint64_u *)v48 | ((uint64_t)1 << (~(uint8_t)v47 & 0x3f));
    v49 = v29 + ((uint64_t)(uint32_t)v47 * 544 + (uint64_t)v9);
    *(uint64_u *)v49 = *(uint64_u *)v49 | v30;
    v50 = v26->f0xce_16;
    v51 = (void *)(v27 + ((uint64_t)((uint32_t)v50 >> 6) << 3));
    *(uint64_u *)v51 = *(uint64_u *)v51 | ((uint64_t)1 << (~(uint8_t)v50 & 0x3f));
    v52 = v29 + ((uint64_t)(uint32_t)v50 * 544 + (uint64_t)v9);
    *(uint64_u *)v52 = *(uint64_u *)v52 | v30;
    v53 = *(uint16_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)this->f0x728_32 << 3)) + 206);
    v54 = (void *)(v27 + ((uint64_t)((uint32_t)v53 >> 6) << 3));
    *(uint64_u *)v54 = *(uint64_u *)v54 | ((uint64_t)1 << (~(uint8_t)v53 & 0x3f));
    v55 = v29 + ((uint64_t)(uint32_t)v53 * 544 + (uint64_t)v9);
    *(uint64_u *)v55 = *(uint64_u *)v55 | v30;
    v56 = ((struct s_140142f80_1 *)(*(ptr_u *)(v2->f0x6e8_64 + 240)));
    v57 = *(uint16_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)this->f0x730_32 << 3)) + 206);
    v58 = *(uint16_u *)(*(uint64_u *)(v2->f0x510_64 + 240) + 206);
    v59 = (uint64_t)(uint32_t)v58 * 544 + (uint64_t)v9;
    v60 = (void *)(v59 + ((uint64_t)((uint32_t)v57 >> 6) << 3));
    *(uint64_u *)v60 = *(uint64_u *)v60 | ((uint64_t)1 << (~(uint8_t)v57 & 0x3f));
    v61 = (uint32_t)v58 >> 6 << 3;
    v62 = (uint64_t)1 << (~(uint8_t)v58 & 0x3f);
    v63 = v61 + ((uint64_t)(uint32_t)v57 * 544 + (uint64_t)v9);
    *(uint64_u *)v63 = *(uint64_u *)v63 | v62;
    v64 = v56->f0xce_16;
    v65 = (void *)(v59 + ((uint64_t)((uint32_t)v64 >> 6) << 3));
    *(uint64_u *)v65 = *(uint64_u *)v65 | ((uint64_t)1 << (~(uint8_t)v64 & 0x3f));
    v66 = v61 + ((uint64_t)(uint32_t)v64 * 544 + (uint64_t)v9);
    *(uint64_u *)v66 = *(uint64_u *)v66 | v62;
    v67 = *(uint16_u *)(((char *)(sub_145c34570())) + 206);
    v68 = *(ptr_u *)(*(uint64_u *)a2 + 6816);
    v69 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x440_64 + 2472) + 240) + 206);
    v70 = (uint64_t)(uint32_t)v69 * 544 + (uint64_t)v68 + ((uint64_t)((uint32_t)v67 >> 6) << 3);
    *(uint64_u *)v70 = *(uint64_u *)v70 | ((uint64_t)1 << (~(uint8_t)v67 & 0x3f));
    v71 = (uint64_t)(uint32_t)v67 * 544 + (uint64_t)v68 + ((uint64_t)((uint32_t)v69 >> 6) << 3);
    *(uint64_u *)v71 = *(uint64_u *)v71 | ((uint64_t)1 << (~(uint8_t)v69 & 0x3f));
    v72 = *(uint16_u *)(*(uint64_u *)(v1->f0x40_64 + ((uint64_t)v1->f0x5ec_32 << 3)) + 206);
    v73 = v6->f0xce_16;
    v74 = (uint64_t)(uint32_t)v73 * 544 + (uint64_t)v68 + ((uint64_t)((uint32_t)v72 >> 6) << 3);
    *(uint64_u *)v74 = *(uint64_u *)v74 | ((uint64_t)1 << (~(uint8_t)v72 & 0x3f));
    v75 = (uint64_t)(uint32_t)v72 * 544 + (uint64_t)v68 + ((uint64_t)((uint32_t)v73 >> 6) << 3);
    *(uint64_u *)v75 = *(uint64_u *)v75 | ((uint64_t)1 << (~(uint8_t)v73 & 0x3f));
    v76 = (void *)this->f0x40_64;
    v77 = *(uint16_u *)(*(uint64_u *)(((char *)(v76)) + ((uint64_t)this->f0x738_32 << 3)) + 206);
    v78 = *(uint16_u *)(*(uint64_u *)(((char *)(v76)) + ((uint64_t)this->f0x734_32 << 3)) + 206);
    v79 = (uint64_t)(uint32_t)v78 * 544 + (uint64_t)v68 + ((uint64_t)((uint32_t)v77 >> 6) << 3);
    *(uint64_u *)v79 = *(uint64_u *)v79 | ((uint64_t)1 << (~(uint8_t)v77 & 0x3f));
    v80 = (uint64_t)(uint32_t)v77 * 544 + (uint64_t)v68 + ((uint64_t)((uint32_t)v78 >> 6) << 3);
    *(uint64_u *)v80 = *(uint64_u *)v80 | ((uint64_t)1 << (~(uint8_t)v78 & 0x3f));
    v81 = ((struct s_145c33eb0_74 *)(*(ptr_u *)(*(uint64_u *)&g_1499aad30 + 0x3960)));
    v82 = (void *)v81->f0x40_64;
    v83 = (struct s_145c33eb0_75 *)v81->f0x480_64;
    v84 = v83->f0x424_32;
    v85 = (void *)v83->f0x428_64;
    v86 = (struct s_145c33eb0_76 *)sub_141e1c9f0(v82, v84, v85, 1);
    v87 = (struct s_145c33eb0_77 *)sub_141e1c9f0(v82, v84, v85, 4);
    v88 = v86->f0xce_16;
    v89 = *(uint16_u *)(*(uint64_u *)(((char *)(v76)) + ((uint64_t)this->f0x73c_32 << 3)) + 206);
    v90 = (uint64_t)1 << (~(uint8_t)v89 & 0x3f);
    v91 = (uint32_t)v89 >> 6 << 3;
    v92 = *(ptr_u *)(*(uint64_u *)a2 + 6816);
    v93 = (uint64_t)(uint32_t)v89 * 544 + (uint64_t)v92;
    v94 = v91 + ((uint64_t)(uint32_t)v88 * 544 + (uint64_t)v92);
    *(uint64_u *)v94 = *(uint64_u *)v94 | v90;
    v95 = (void *)(v93 + ((uint64_t)((uint32_t)v88 >> 6) << 3));
    *(uint64_u *)v95 = *(uint64_u *)v95 | ((uint64_t)1 << (~(uint8_t)v88 & 0x3f));
    v96 = v87->f0xce_16;
    v97 = v91 + ((uint64_t)(uint32_t)v96 * 544 + (uint64_t)v92);
    *(uint64_u *)v97 = *(uint64_u *)v97 | v90;
    v98 = (void *)(v93 + ((uint64_t)((uint32_t)v96 >> 6) << 3));
    *(uint64_u *)v98 = *(uint64_u *)v98 | ((uint64_t)1 << (~(uint8_t)v96 & 0x3f));
    v99 = (struct s_145c33eb0_34 *)v1->f0x440_64;
    v100 = *(uint16_u *)(*(uint64_u *)(v99->f0xa8_64 + 240) + 206);
    v101 = ((struct s_140142f80_1 *)(*(ptr_u *)(v99->f0xb8_64 + 240)));
    v102 = ((struct s_140142f80_1 *)(*(ptr_u *)(v99->f0x98_64 + 240)));
    v103 = ((struct s_140142f80_1 *)(*(ptr_u *)(v99->f0x50_64 + 240)));
    v104 = v91 + ((uint64_t)(uint32_t)v100 * 544 + (uint64_t)v92);
    *(uint64_u *)v104 = *(uint64_u *)v104 | v90;
    v105 = (void *)(v93 + ((uint64_t)((uint32_t)v100 >> 6) << 3));
    *(uint64_u *)v105 = *(uint64_u *)v105 | ((uint64_t)1 << (~(uint8_t)v100 & 0x3f));
    v106 = v101->f0xce_16;
    v107 = v91 + ((uint64_t)(uint32_t)v106 * 544 + (uint64_t)v92);
    *(uint64_u *)v107 = *(uint64_u *)v107 | v90;
    v108 = (void *)(v93 + ((uint64_t)((uint32_t)v106 >> 6) << 3));
    *(uint64_u *)v108 = *(uint64_u *)v108 | ((uint64_t)1 << (~(uint8_t)v106 & 0x3f));
    v109 = v102->f0xce_16;
    v110 = v91 + ((uint64_t)(uint32_t)v109 * 544 + (uint64_t)v92);
    *(uint64_u *)v110 = *(uint64_u *)v110 | v90;
    v111 = (void *)(v93 + ((uint64_t)((uint32_t)v109 >> 6) << 3));
    *(uint64_u *)v111 = *(uint64_u *)v111 | ((uint64_t)1 << (~(uint8_t)v109 & 0x3f));
    v112 = v103->f0xce_16;
    v113 = (uint32_t)v112 >> 6;
    v114 = v91 + ((uint64_t)(uint32_t)v112 * 544 + (uint64_t)v92);
    *(uint64_u *)v114 = *(uint64_u *)v114 | v90;
    v115 = (void *)(v93 + ((uint64_t)v113 << 3));
    *(uint64_u *)v115 = *(uint64_u *)v115 | ((uint64_t)1 << (~(uint8_t)v112 & 0x3f));
    return v113;
}

void *sub_145c34570(void)
{
    return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 64) + ((uint64_t)*(uint32_u *)&g_1469c522c << 3));
}
