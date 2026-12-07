#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14156e440.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140789ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078ac80.h"
#include "americas/src/sub_story/game/frontend/frontend_14078af50.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078f5e0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/audio/audio_141160b20.h"
#include "americas/src/sub_story/game/peds/peds_1440f35f0.h"
#include "americas/src/sub_story/game/task/ai_145a966b0.h"
#include "americas/src/sub_story/game/peds/peds_145b2ec40.h"
#include "americas/src/sub_story/game/camera/camera_145b36040.h"
#include "americas/src/sub_story/game/peds/peds_145de6720.h"
#include "americas/src/sub_story/game/network/network_145f036b0.h"
#include "americas/src/sub_story/game/network/network_145f036e0.h"

void sub_14156e440(void *a1)
{
    struct s_14156e440_32 *v1, *v13, *v24, *v35, *v46, *v57, *v68;
    struct s_14156e440_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v14, v15, v16, v17, v20, v25, v26, v27, v28, v31, v36, v37, v38, v39,
        v42, v47, v48, v49, v50, v53, v58, v59, v60, v61, v64, v69, v70, v71, v72, v75;
    bool v7, v18, v29, v40, v51, v62, v73;
    uint32_t v8, v19, v30, v41, v52, v63, v74;
    void *v10, *v11, *v21, *v22, *v32, *v33, *v43, *v44, *v54, *v55, *v65, *v66, *v76, *v77;
    struct s_14156e440_34 *v12;
    struct s_14156e440_36 *v23;
    struct s_14156e440_35 *v34;
    struct s_14156e440_37 *v45;
    struct s_14156e440_38 *v56;
    struct s_14156e440_39 *v67;

    v1 = ((struct s_14156e440_32 *)(*(ptr_u *)a1));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaa18));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1465a74d0 *)((struct class_1465a74d0 *)v11))->ctor();
            v1->f0x10b0_64 = (uint64_t)v11;
            v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaa28));
            v13 = ((struct s_14156e440_32 *)(*(ptr_u *)a1));
            v14 = v12->f0x20_64;
            for (;;) {
                if ((uint32_t)v14 == 0x1fffe) break;
                v15 = (uint64_t)(uint32_t)v14 << 2;
                v16 = (*(uint32_u *)(v12->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
                v17 = atomic_cas64((uint64_t)&v12->f0x20_64, v14, v16);
                v18 = v14 == v17;
                if (v14 == v17) {
                    v19 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                    v20 = v12->f0x28_64 + v15;
                    *(uint32_u *)v20 = *(uint32_u *)v20 | v12->f0x30_32;
                    v21 = (void *)v12->f0x0_64;
                    if (v21 == NULL) break;
                    v22 = ((char *)(v21)) + v12->f0x8_32 * (uint32_t)v14;
                    if (v12->f0x18_64 != 0) {
                        sub_14004c030(v12, v22);
                    }
                    ((struct class_1465a7500 *)((struct class_1465a7500 *)v22))->ctor();
                    v13->f0x10b8_64 = (uint64_t)v22;
                    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaa40));
                    v24 = ((struct s_14156e440_32 *)(*(ptr_u *)a1));
                    v25 = v23->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v25 == 0x1fffe) break;
                        v26 = (uint64_t)(uint32_t)v25 << 2;
                        v27 = (*(uint32_u *)(v23->f0x28_64 + v26) & 0x1ffff) | (v25 & 0xffffffff00000000);
                        v28 = atomic_cas64((uint64_t)&v23->f0x20_64, v25, v27);
                        v29 = v25 == v28;
                        if (v25 == v28) {
                            v30 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
                            v31 = v23->f0x28_64 + v26;
                            *(uint32_u *)v31 = *(uint32_u *)v31 | v23->f0x30_32;
                            v32 = (void *)v23->f0x0_64;
                            if (v32 == NULL) break;
                            v33 = ((char *)(v32)) + v23->f0x8_32 * (uint32_t)v25;
                            if (v23->f0x18_64 != 0) {
                                sub_14004c030(v23, v33);
                            }
                            ((struct class_1465a7530 *)((struct class_1465a7530 *)v33))->ctor();
                            v24->f0x10c0_64 = (uint64_t)v33;
                            v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aac80));
                            v35 = ((struct s_14156e440_32 *)(*(ptr_u *)a1));
                            v36 = v34->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v36 == 0x1fffe) break;
                                v37 = (uint64_t)(uint32_t)v36 << 2;
                                v38 = (*(uint32_u *)(v34->f0x28_64 + v37) & 0x1ffff) | (v36 & 0xffffffff00000000);
                                v39 = atomic_cas64((uint64_t)&v34->f0x20_64, v36, v38);
                                v40 = v36 == v39;
                                if (v36 == v39) {
                                    v41 = atomic_add32((uint64_t)&v34->f0x10_32, 1);
                                    v42 = v34->f0x28_64 + v37;
                                    *(uint32_u *)v42 = *(uint32_u *)v42 | v34->f0x30_32;
                                    v43 = (void *)v34->f0x0_64;
                                    if (v43 == NULL) break;
                                    v44 = ((char *)(v43)) + v34->f0x8_32 * (uint32_t)v36;
                                    if (v34->f0x18_64 != 0) {
                                        sub_14004c030(v34, v44);
                                    }
                                    ((struct class_146419660 *)((struct class_146419660 *)v44))->ctor_2();
                                    v35->f0x10c8_64 = (uint64_t)v44;
                                    v45 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaa70));
                                    v46 = ((struct s_14156e440_32 *)(*(ptr_u *)a1));
                                    v47 = v45->f0x20_64;
                                    for (;;) {
                                        if ((uint32_t)v47 == 0x1fffe) break;
                                        v48 = (uint64_t)(uint32_t)v47 << 2;
                                        v49 = (*(uint32_u *)(v45->f0x28_64 + v48) & 0x1ffff) | (v47 & 0xffffffff00000000);
                                        v50 = atomic_cas64((uint64_t)&v45->f0x20_64, v47, v49);
                                        v51 = v47 == v50;
                                        if (v47 == v50) {
                                            v52 = atomic_add32((uint64_t)&v45->f0x10_32, 1);
                                            v53 = v45->f0x28_64 + v48;
                                            *(uint32_u *)v53 = *(uint32_u *)v53 | v45->f0x30_32;
                                            v54 = (void *)v45->f0x0_64;
                                            if (v54 == NULL) break;
                                            v55 = ((char *)(v54)) + v45->f0x8_32 * (uint32_t)v47;
                                            if (v45->f0x18_64 != 0) {
                                                sub_14004c030(v45, v55);
                                            }
                                            ((struct class_1465a7590 *)((struct class_1465a7590 *)v55))->ctor();
                                            v46->f0x10d0_64 = (uint64_t)v55;
                                            v56 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaa78));
                                            v57 = ((struct s_14156e440_32 *)(*(ptr_u *)a1));
                                            v58 = v56->f0x20_64;
                                            for (;;) {
                                                if ((uint32_t)v58 == 0x1fffe) break;
                                                v59 = (uint64_t)(uint32_t)v58 << 2;
                                                v60 = (*(uint32_u *)(v56->f0x28_64 + v59) & 0x1ffff) | (v58 & 0xffffffff00000000);
                                                v61 = atomic_cas64((uint64_t)&v56->f0x20_64, v58, v60);
                                                v62 = v58 == v61;
                                                if (v58 == v61) {
                                                    v63 = atomic_add32((uint64_t)&v56->f0x10_32, 1);
                                                    v64 = v56->f0x28_64 + v59;
                                                    *(uint32_u *)v64 = *(uint32_u *)v64 | v56->f0x30_32;
                                                    v65 = (void *)v56->f0x0_64;
                                                    if (v65 == NULL) break;
                                                    v66 = ((char *)(v65)) + v56->f0x8_32 * (uint32_t)v58;
                                                    if (v56->f0x18_64 != 0) {
                                                        sub_14004c030(v56, v66);
                                                    }
                                                    ((struct class_1465a75c0 *)((struct class_1465a75c0 *)v66))->ctor();
                                                    v57->f0x10d8_64 = (uint64_t)v66;
                                                    v67 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaaa8));
                                                    v68 = ((struct s_14156e440_32 *)(*(ptr_u *)a1));
                                                    v69 = v67->f0x20_64;
                                                    for (;;) {
                                                        if ((uint32_t)v69 == 0x1fffe) break;
                                                        v70 = (uint64_t)(uint32_t)v69 << 2;
                                                        v71 = (*(uint32_u *)(v67->f0x28_64 + v70) & 0x1ffff) | (v69 & 0xffffffff00000000);
                                                        v72 = atomic_cas64((uint64_t)&v67->f0x20_64, v69, v71);
                                                        v73 = v69 == v72;
                                                        if (v69 == v72) {
                                                            v74 = atomic_add32((uint64_t)&v67->f0x10_32, 1);
                                                            v75 = v67->f0x28_64 + v70;
                                                            *(uint32_u *)v75 = *(uint32_u *)v75 | v67->f0x30_32;
                                                            v76 = (void *)v67->f0x0_64;
                                                            if (v76 == NULL) break;
                                                            v77 = ((char *)(v76)) + v67->f0x8_32 * (uint32_t)v69;
                                                            if (v67->f0x18_64 != 0) {
                                                                sub_14004c030(v67, v77);
                                                            }
                                                            ((struct class_1465a77a0 *)((struct class_1465a77a0 *)v77))->ctor();
                                                            v68->f0x10e0_64 = (uint64_t)v77;
                                                            return;
                                                        }
                                                        v69 = v73 ? v69 : v72;
                                                    }
                                                    __trap("bp");
                                                }
                                                v58 = v62 ? v58 : v61;
                                            }
                                            __trap("bp");
                                        }
                                        v47 = v51 ? v47 : v50;
                                    }
                                    __trap("bp");
                                }
                                v36 = v40 ? v36 : v39;
                            }
                            __trap("bp");
                        }
                        v25 = v29 ? v25 : v28;
                    }
                    __trap("bp");
                }
                v14 = v18 ? v14 : v17;
            }
            __trap("bp");
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
