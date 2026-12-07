#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f85420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/renderer/renderer_145205680.h"

void sub_141f85420(void)
{
    uint32_t v1, v6, v7, v10, v12, v14, v15, v22, v27, v28, v31;
    uint64_t v2, v5, v9, v11, v18, v19, v23, v26, v30, v34, v35, v37, v38, v39, v40;
    void *v3, *v4, *v16, *v17, *v24, *v25, *v32;
    uint8_t v8, v21, v29, v42;
    struct s_141f85420_34 *v13;
    struct s_141f85420_35 *v20;
    struct s_141f85420_32 *v33;
    struct s_141f85420_33 *v36;
    bool v41;
    uint8_t local_108[48];
    uint8_t local_d8[12];
    uint8_t local_c8[136];

    v1 = *(uint32_u *)&g_14764588c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_147645870;
        v2 = 0;
        while ((*(uint8_t *)(v3 + v2) & 1) == 0) {
            v2 = v2 + 1;
            if (v1 == v2) goto L_b4;
        }
    }
    if ((uint32_t)v2 != v1) {
        v4 = *(ptr_u *)&g_147645870;
        v5 = (uint32_t)v2;
        v6 = v1 - 1;
        v7 = *(uint32_u *)&g_147645888;
        v8 = *(uint8_t *)(v4 + v5);
        v9 = *(uint64_u *)&g_147645878;
        v10 = 0;
        for (;;) {
            v11 = (v7 * (uint32_t)v2 + v9) & -(uint64_t)(v8 & 1);
            v12 = *(uint32_u *)v11;
            if (v12 == 0x1ffff) {
                *(uint64_u *)(local_108 + ((uint64_t)v10 << 3) + 128) = v11;
                v10 = v10 + 1;
            } else {
                v13 = *(ptr_u *)&g_14abbe8c8;
                v14 = v12 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) != 0) {
                    *(uint64_u *)(local_108 + ((uint64_t)v10 << 3) + 128) = v11;
                    v10 = v10 + 1;
                } else if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                    *(uint64_u *)(local_108 + ((uint64_t)v10 << 3) + 128) = v11;
                    v10 = v10 + 1;
                } else {
                    v16 = (void *)v13->f0x0_64;
                    if (v16 == NULL) {
                        *(uint64_u *)(local_108 + ((uint64_t)v10 << 3) + 128) = v11;
                        v10 = v10 + 1;
                    } else {
                        v17 = v16 + v14 * v13->f0x8_32;
                        if ((uint8_t)sub_1451e64e0(*(uint32_u *)(v17 + 156)) != 0) {
                            *(uint32_u *)&local_d8[8] = 0xffffffff;
                            sub_140dd7330(v17, v11 + 16, local_d8, 0, 0);
                            v4 = *(ptr_u *)&g_147645870;
                            v7 = *(uint32_u *)&g_147645888;
                            v9 = *(uint64_u *)&g_147645878;
                            *(uint64_u *)(local_108 + ((uint64_t)v10 << 3) + 128) = v11;
                            v10 = v10 + 1;
                        }
                    }
                }
            }
            do {
                if (v6 != (uint32_t)v2) goto continue_141f856d3;
                if (v10 == 0) goto L_b4;
                v18 = (uint64_t)v10 << 3;
                v19 = 0;
                for (;;) {
                    v20 = *(ptr_u *)(local_108 + v19 + 128);
                    if (v20 != NULL) {
                        v20->f0x1618_64 = 123;
                        sub_1404b6840((void *)v20 + 16);
                        sub_145205e30(&g_147645870, v20);
                    }
                    v19 = v19 + 8;
                    if (v18 == v19) goto L_b4;
                }
            continue_141f856d3:
                v2 = (uint32_t)v2 + 1;
                v21 = *(uint8_t *)(v4 + v2);
                v8 = v21;
            } while ((v21 & 1) == 0);
        }
    }
L_b4:
    v22 = *(uint32_u *)&g_1476458b4;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v24 = *(ptr_u *)&g_147645898;
        v23 = 0;
        while ((*(uint8_t *)(v24 + v23) & 1) == 0) {
            v23 = v23 + 1;
            if (v22 == v23) {
                return;
            }
        }
    }
    if ((uint32_t)v23 == v22) {
        return;
    }
    v25 = *(ptr_u *)&g_147645898;
    v26 = (uint32_t)v23;
    v27 = v22 - 1;
    v28 = *(uint32_u *)&g_1476458b0;
    v29 = *(uint8_t *)(v25 + v26);
    v30 = *(uint64_u *)&g_1476458a0;
    v31 = 0;
    for (;;) {
        v32 = (void *)((v28 * (uint32_t)v23 + v30) & -(uint64_t)(v29 & 1));
        v33 = *(ptr_u *)(v32 + 552);
        if (v33 == NULL) {
            *(ptr_u *)(local_108 + ((uint64_t)v31 << 3) + 64) = v32;
            v31 = v31 + 1;
        } else if ((uint8_t)sub_1451e64e0(v33->f0x9c_32) != 0) {
            sub_141ac9120(v32, 0, 0);
            v25 = *(ptr_u *)&g_147645898;
            v28 = *(uint32_u *)&g_1476458b0;
            v30 = *(uint64_u *)&g_1476458a0;
            *(ptr_u *)(local_108 + ((uint64_t)v31 << 3) + 64) = v32;
            v31 = v31 + 1;
        }
        for (;;) {
            if (v27 == (uint32_t)v23) {
                if (v31 == 0) {
                    return;
                }
                v34 = (uint64_t)local_108 + ((uint64_t)v31 << 3) + 64;
                v35 = (uint64_t)local_c8;
                for (;;) {
                    v36 = *(ptr_u *)v35;
                    if (v36 != NULL) {
                        sub_1404b6960(v36);
                        v37 = *(uint64_u *)&g_147645898 + (uint32_t)((int64_t)((uint64_t)v36 - *(uint64_u *)&g_1476458a0) / *(uint32_u *)&g_1476458b0);
                        *(uint8_t *)v37 = *(uint8_t *)v37 & 0xfe;
                        v38 = (uint32_t)((int64_t)((uint64_t)v36 - *(uint64_u *)&g_1476458a0) / *(uint32_u *)&g_1476458b0) & 0x1ffff;
                        v39 = *(uint64_u *)&g_1476458a8;
                        for (;;) {
                            v36->f0x0_32 = (uint32_t)v39 & 0x1ffff;
                            v40 = atomic_cas64((uint64_t)&g_1476458a8, v39, ((v39 & 0xfffffffc00000000) | 0x3fffe0000) + (((v39 + 0x3fffe0000) & 0x3fffe0000) | v38) + 0x20000);
                            v41 = v39 == v40;
                            if (v39 != v40) {
                                v39 = v41 ? v39 : v40;
                            } else {
                                break;
                            }
                        }
                    }
                    v35 = v35 + 8;
                    if (v35 == v34) {
                        return;
                    }
                }
            }
            v23 = (uint32_t)v23 + 1;
            v42 = *(uint8_t *)(v25 + v23);
            if ((v42 & 1) != 0) {
                v29 = v42;
                break;
            }
        }
    }
}
