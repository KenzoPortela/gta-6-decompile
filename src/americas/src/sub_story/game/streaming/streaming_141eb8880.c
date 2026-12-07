#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb8880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/script/script_1400c6bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_1404b2270.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/script/script_141b45050.h"
#include "americas/src/sub_story/game/script/script_141f94230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457b7230.h"
#include "americas/src/sub_story/game/renderer/renderer_145b28110.h"
#include "americas/src/sub_story/game/streaming/streaming_145c70a60.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbed70.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbef10.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbefc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbf0c0.h"

void sub_141eb8880(void)
{
    uint32_t v1, v2, v51, v54, v57, v60, v63, v66, v68, v70;
    bool v3, v67, v72, v76;
    uint128_t v4, v5, v9, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v40,
        v42, v44, v46, v47;
    uint64_t v6, v7, v8, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37, v39, v41,
        v43, v45, v48, v49, v52, v65;
    void *v50, *v53, *v55, *v56, *v58, *v59, *v61, *v62, *v64;
    int64_t v69, v71, v73, v74, v75;
    uint64_t local_50;

    v1 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a9ec910, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_141b37510(223, &g_14a9ec8f8, 3);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = *(uint128_t *)&g_14788f9b0;
                v5 = *(uint128_t *)&g_1492ab420;
                v6 = *(uint64_u *)&g_14788f9c0;
                v7 = *(uint64_u *)&g_1492ab430;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v8 = v7 | v6;
                    v9 = v5 | v4;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v10 = *(uint128_t *)&g_1492ab440;
                        v11 = *(uint64_u *)&g_1492ab450;
                        v12 = v9 | v10;
                        v13 = v8 | v11;
                        goto L_b21;
                    }
                    sub_1455db994();
                    v14 = *(uint128_t *)&g_1492ab440;
                    v15 = *(uint64_u *)&g_1492ab450;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v12 = v9 | v14;
                        v13 = v8 | v15;
                        goto L_b21;
                    }
                    sub_1455db994();
                    v13 = v8 | v15;
                    v12 = v9 | v14;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v16 = *(uint128_t *)&g_14788f9d0;
                        v17 = *(uint64_u *)&g_14788f9e0;
                        goto L_b22;
                    }
                    sub_1455db994();
                    v18 = *(uint128_t *)&g_14788f9d0;
                    v19 = *(uint64_u *)&g_14788f9e0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v20 = v12 | v18;
                        v21 = v13 | v19;
                        goto L_b23;
                    }
                    sub_1455db994();
                    v21 = v13 | v19;
                    v20 = v12 | v18;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v22 = *(uint128_t *)&g_14788f9f0;
                        v23 = *(uint64_u *)&g_14788fa00;
                        goto L_b24;
                    }
                    sub_1455db994();
                    v24 = *(uint128_t *)&g_14788f9f0;
                    v25 = *(uint64_u *)&g_14788fa00;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v26 = v20 | v24;
                        v27 = v21 | v25;
                        goto L_b25;
                    }
                    sub_1455db994();
                    v27 = v21 | v25;
                    v26 = v20 | v24;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v28 = *(uint128_t *)&g_14788fa10;
                        v29 = *(uint64_u *)&g_14788fa20;
                        goto L_b26;
                    }
                    sub_1455db994();
                    v30 = *(uint128_t *)&g_14788fa10;
                    v31 = *(uint64_u *)&g_14788fa20;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v32 = v26 | v30;
                        v33 = v27 | v31;
                        goto L_b27;
                    }
                    sub_1455db994();
                    v33 = v27 | v31;
                    v32 = v26 | v30;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v34 = *(uint128_t *)&g_14788fa30;
                        v35 = *(uint64_u *)&g_14788fa40;
                        goto L_b28;
                    }
                    sub_1455db994();
                    v36 = *(uint128_t *)&g_14788fa30;
                    v37 = *(uint64_u *)&g_14788fa40;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v38 = v32 | v36;
                        v39 = v33 | v37;
                        goto L_b29;
                    }
                    sub_1455db994();
                    v39 = v33 | v37;
                    v38 = v32 | v36;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v40 = *(uint128_t *)&g_14788fa50;
                        v41 = *(uint64_u *)&g_14788fa60;
                        goto L_b30;
                    }
                    sub_1455db994();
                    v40 = *(uint128_t *)&g_14788fa50;
                    v41 = *(uint64_u *)&g_14788fa60;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b30;
                    sub_1455db994();
                    goto L_b30;
                }
                v42 = v5 | v4;
                v43 = v7 | v6;
                v44 = *(uint128_t *)&g_1492ab440;
                v45 = *(uint64_u *)&g_1492ab450;
            } else {
                v46 = *(uint128_t *)&g_1492ab420;
                v47 = *(uint128_t *)&g_14788f9b0;
                v48 = *(uint64_u *)&g_1492ab430;
                v49 = *(uint64_u *)&g_14788f9c0;
                v42 = v46 | v47;
                v43 = v48 | v49;
                v44 = *(uint128_t *)&g_1492ab440;
                v45 = *(uint64_u *)&g_1492ab450;
            }
            v12 = v42 | v44;
            v13 = v43 | v45;
        L_b21:
            v16 = *(uint128_t *)&g_14788f9d0;
            v17 = *(uint64_u *)&g_14788f9e0;
        L_b22:
            v20 = v12 | v16;
            v21 = v13 | v17;
        L_b23:
            v22 = *(uint128_t *)&g_14788f9f0;
            v23 = *(uint64_u *)&g_14788fa00;
        L_b24:
            v26 = v20 | v22;
            v27 = v21 | v23;
        L_b25:
            v28 = *(uint128_t *)&g_14788fa10;
            v29 = *(uint64_u *)&g_14788fa20;
        L_b26:
            v32 = v26 | v28;
            v33 = v27 | v29;
        L_b27:
            v34 = *(uint128_t *)&g_14788fa30;
            v35 = *(uint64_u *)&g_14788fa40;
        L_b28:
            v38 = v32 | v34;
            v39 = v33 | v35;
        L_b29:
            v40 = *(uint128_t *)&g_14788fa50;
            v41 = *(uint64_u *)&g_14788fa60;
        L_b30:
            *(uint128_t *)&g_1476d4770 = v38 | v40;
            *(uint64_u *)&g_1476d4780 = v39 | v41;
            sub_145c70a60();
            if (*(uint32_u *)&g_14a9ec900 * 1392 < 6400) {
                sub_145cbed70(64);
            }
            if (*(uint32_u *)&g_1476d47d8 < 64) {
                sub_145cbef10(64);
            }
            if (*(uint32_u *)&g_1476d47e8 < 64) {
                sub_1457b7230(&g_1476d47e8, 64);
            }
            if (*(uint32_u *)&g_1476d47f8 < 64) {
                sub_145b28450(&g_1476d47f8, 64);
            }
            if (*(uint32_u *)&g_1476d4808 < 64) {
                sub_145cbefc0(&g_1476d4808, 64);
            }
            if (*(uint32_u *)&g_1476d4838 <= 63) {
                v50 = (void *)sub_144d9c140(2, 128);
                v51 = *(uint32_u *)&g_1476d483c;
                if (v51 != 0) {
                    memcpy(v50, *(uint64_u *)&g_1476d4840, (uint64_t)v51 << 1);
                }
                v52 = *(uint64_u *)&g_1476d4840;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                *(ptr_u *)&g_1476d4840 = v50;
                *(uint32_u *)&g_1476d4838 = 64;
            }
            if (*(uint32_u *)&g_1476d4848 <= 63) {
                v53 = (void *)sub_144d9c140(8, 512);
                v54 = *(uint32_u *)&g_1476d484c;
                v55 = *(ptr_u *)&g_1476d4850;
                if (v54 != 0) {
                    memcpy(v53, v55, (uint64_t)v54 << 3);
                }
                if (v55 != NULL) {
                    sub_144d9c130(v55);
                }
                *(ptr_u *)&g_1476d4850 = v53;
                *(uint32_u *)&g_1476d4848 = 64;
            }
            if (*(uint32_u *)&g_1476d4858 <= 63) {
                v56 = (void *)sub_144d9c140(2, 128);
                v57 = *(uint32_u *)&g_1476d485c;
                v58 = *(ptr_u *)&g_1476d4860;
                if (v57 != 0) {
                    memcpy(v56, v58, (uint64_t)v57 << 1);
                }
                if (v58 != NULL) {
                    sub_144d9c130(v58);
                }
                *(ptr_u *)&g_1476d4860 = v56;
                *(uint32_u *)&g_1476d4858 = 64;
            }
            if (*(uint32_u *)&g_1476d4868 <= 63) {
                v59 = (void *)sub_144d9c140(2, 128);
                v60 = *(uint32_u *)&g_1476d486c;
                v61 = *(ptr_u *)&g_1476d4870;
                if (v60 != 0) {
                    memcpy(v59, v61, (uint64_t)v60 << 1);
                }
                if (v61 != NULL) {
                    sub_144d9c130(v61);
                }
                *(ptr_u *)&g_1476d4870 = v59;
                *(uint32_u *)&g_1476d4868 = 64;
            }
            if (*(uint32_u *)&g_1476d4878 <= 63) {
                v62 = (void *)sub_144d9c140(2, 128);
                v63 = *(uint32_u *)&g_1476d487c;
                v64 = *(ptr_u *)&g_1476d4880;
                if (v63 != 0) {
                    memcpy(v62, v64, (uint64_t)v63 << 1);
                }
                if (v64 != NULL) {
                    sub_144d9c130(v64);
                }
                *(ptr_u *)&g_1476d4880 = v62;
                *(uint32_u *)&g_1476d4878 = 64;
            }
            sub_141f94230();
            sub_145cbf0c0();
            sub_140465670(&g_14a9ec910); return;
        }
        v65 = v1;
        v66 = atomic_cas32((uint64_t)&g_14a9ec910, v1, v1 + 0x10000);
        v67 = v1 == v66;
        if (v1 != v66) {
            v1 = v67 ? v65 : (uint64_t)v66;
            continue;
        }
        v68 = ((uint32_t)*(uint64_u *)&g_14a9ec920 >> 7) & 0xffffff;
        v69 = *(uint64_u *)&g_14a9ec920;
        v70 = v68;
        while (v70 != 0) {
            if (v69 < 4294967296) {
                pause();
                v69 = *(uint64_u *)&g_14a9ec920;
            } else {
                v71 = atomic_cas64((uint64_t)&g_14a9ec920, (uint64_t)v69, (uint64_t)(v69 + -4294967296));
                v72 = v69 == v71;
                v73 = v72 ? v69 : v71;
                if (v69 == v73) {
                    v1 = v65;
                    goto continue_b1;
                }
                v69 = v73;
            }
            v70 = v70 - 1;
        }
        v74 = *(uint64_u *)&g_14a9ec920;
        do {
            local_50 = v74;
            for (; v74 <= 4294967295; v74 = local_50) {
                if ((uint8_t)sub_140006180(&g_14a9ec920, 1, &local_50) != 0) {
                    v1 = v65;
                    goto continue_b1;
                }
            }
            v75 = atomic_cas64((uint64_t)&g_14a9ec920, (uint64_t)v74, (uint64_t)(v74 + -4294967296));
            v76 = v74 == v75;
            v74 = v76 ? v74 : v75;
        } while (local_50 != (uint64_t)v74);
        v1 = v65;
    }
}
