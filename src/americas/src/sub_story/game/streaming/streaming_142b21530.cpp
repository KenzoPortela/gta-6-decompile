#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21530.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2fc30.h"
#include "americas/src/sub_story/game/audio/audio_1411c4d30.h"
#include "americas/src/sub_story/game/system/system_1413c69d0.h"
#include "americas/src/sub_story/game/audio/audio_14181bc40.h"
#include "americas/src/sub_story/game/peds/peds_141d8e6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/streaming/streaming_142acff30.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad0180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b21530(uint32_t a1)
{
    if (a1 == 8) {
        sub_142b21540(); return;
    }
    return;
}

uint64_t sub_142b21540(void)
{
    uint32_t v1, v2, v5, v10, v11, v23, v24, v35, v37, v39, v47, v49, v51;
    void *v3, *v15, *v18, *v19, *v21, *v27, *v30, *v31;
    uint64_t v4, v7, v9, v13, v16, v17, v20, v22, v28, v29, v32, v33, v34, v46;
    struct s_140d2fc30_0 *v6;
    struct class_146325c30 *v8;
    bool v12, v25, v36, v41, v45, v48, v53, v57;
    uint16_t v14, v26;
    int64_t v38, v40, v42, v43, v44, v50, v52, v54, v55, v56;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_147bd5bfc;
    if (v1 != 0) {
        sub_1413c69d0(*(uint32_u *)&g_147bd5bf8, v1, 0x8a6a62bf);
    }
    v2 = *(uint32_u *)&g_147bd56d4;
    if (v2 != 0) {
        v3 = (void *)&g_147bd5770;
        v4 = 0;
        v5 = v2;
        do {
            v6 = ((struct class_146393b60 *)(*(ptr_u *)v3));
            if (v6 != NULL) {
                sub_140d2fc30(v6, ((char *)(v3)) - 152);
                v5 = *(uint32_u *)&g_147bd56d4;
            }
            v4 = v4 + 1;
            v7 = v5;
            v3 = ((char *)(v3)) + 160;
        } while (v4 < v7);
        if (v5 != 0) {
            v8 = (struct class_146325c30 *)&g_147bd56d8;
            v9 = (v7 << 5) + (v7 << 7);
            do {
                ((struct class_146325c30 *)(v8))->dtor();
                v8 = ((struct class_146325c30 *)(((char *)((void *)v8)) + 160));
                v9 = v9 - 160;
            } while (v9 != 0);
        }
    }
    *(uint64_u *)&g_147bd56d0 = 5;
    v10 = *(uint32_u *)&g_147bd56b8;
    for (;;) {
        if ((v10 & 0x10000ff) == 0) {
            v11 = atomic_cas32((uint64_t)&g_147bd56b8, v10, v10 | 0x1000000);
            v12 = v10 == v11;
            if (v10 != v11) {
                v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                continue;
            }
            sub_142acff30();
            v13 = *(uint64_u *)&g_147bd5a00;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint64_u *)&g_147bd5a00 = 0;
            *(uint32_u *)&g_147bd59f8 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56b8)));
            *(uint8_t *)&g_147bd5a38 = 1;
            v14 = *(uint16_u *)&g_147bd5a4a;
            if (v14 != 0) {
                v15 = *(ptr_u *)&g_147bd5a40;
                v16 = (uint32_t)v14 << 6;
                v17 = 0;
                do {
                    v18 = ((char *)(v15)) + v17;
                    *(uint32_u *)(((char *)(v18)) + 28) = 0;
                    v19 = ((char *)(v18)) + 32;
                    v20 = *(uint64_u *)v19;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                    *(uint32_u *)(((char *)(v18)) + 24) = 0;
                    *(uint64_u *)v19 = 0;
                    *(uint32_u *)(((char *)(v18)) + 12) = 0;
                    v21 = ((char *)(v18)) + 16;
                    v22 = *(uint64_u *)v21;
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                    *(uint32_u *)(((char *)(v18)) + 8) = 0;
                    *(uint64_u *)v21 = 0;
                    v17 = v17 + 64;
                } while (v16 != v17);
                if (v15 != NULL) {
                    sub_144d9c130(((uint64_t)(v15)));
                }
            }
            *(uint64_u *)&g_147bd5a40 = 0;
            *(uint32_u *)&g_147bd5a48 = 0;
            v23 = *(uint32_u *)&g_147bd56a0;
            for (;;) {
                if ((v23 & 0x10000ff) == 0) {
                    v24 = atomic_cas32((uint64_t)&g_147bd56a0, v23, v23 | 0x1000000);
                    v25 = v23 == v24;
                    if (v23 != v24) {
                        v23 = v25 ? (uint64_t)v23 : (uint64_t)v24;
                        continue;
                    }
                    *(uint8_t *)&g_147bd5a08 = 1;
                    v26 = *(uint16_u *)&g_147bd5a1a;
                    if (v26 != 0) {
                        v27 = *(ptr_u *)&g_147bd5a10;
                        v28 = (uint64_t)((uint32_t)v26 << 3) * 3;
                        v29 = 0;
                        do {
                            v30 = ((char *)(v27)) + v29;
                            *(uint32_u *)(((char *)(v30)) + 12) = 0;
                            v31 = ((char *)(v30)) + 16;
                            v32 = *(uint64_u *)v31;
                            if (v32 != 0) {
                                sub_144d9c130(v32);
                            }
                            *(uint32_u *)(((char *)(v30)) + 8) = 0;
                            *(uint64_u *)v31 = 0;
                            v29 = v29 + 24;
                        } while (v28 != v29);
                        if (v27 != NULL) {
                            sub_144d9c130(((uint64_t)(v27)));
                        }
                    }
                    *(uint64_u *)&g_147bd5a10 = 0;
                    *(uint32_u *)&g_147bd5a18 = 0;
                    *(uint8_t *)&g_147bd5a20 = 1;
                    if (*(uint16_u *)&g_147bd5a32 != 0) {
                        v33 = *(uint64_u *)&g_147bd5a28;
                        if (v33 != 0) {
                            sub_144d9c130(v33);
                        }
                    }
                    *(uint64_u *)&g_147bd5a28 = 0;
                    *(uint32_u *)&g_147bd5a30 = 0;
                    return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56a0)))));
                }
                v34 = v23;
                v35 = atomic_cas32((uint64_t)&g_147bd56a0, v23, v23 + 0x10000);
                v36 = v23 == v35;
                if (v23 != v35) {
                    v23 = v36 ? v34 : (uint64_t)v35;
                    continue;
                }
                v37 = ((uint32_t)*(uint64_u *)&g_147bd56b0 >> 7) & 0xffffff;
                if (v37 != 0) {
                    v38 = *(uint64_u *)&g_147bd56b0;
                    v39 = v37;
                    for (;;) {
                        if (v38 < 4294967296) {
                            pause();
                            v38 = *(uint64_u *)&g_147bd56b0;
                        } else {
                            v40 = atomic_cas64((uint64_t)&g_147bd56b0, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                            v41 = v38 == v40;
                            v42 = v41 ? v38 : v40;
                            if (v38 == v42) goto L_b55;
                            v38 = v42;
                        }
                        if (v39 == 1) break;
                        v39 = v39 - 1;
                    }
                }
                v43 = *(uint64_u *)&g_147bd56b0;
                do {
                    local_38 = v43;
                    for (; v43 <= 4294967295; v43 = local_38) {
                        if ((uint8_t)sub_140006180(&g_147bd56b0, 1, &local_38) != 0) goto L_b55;
                    }
                    v44 = atomic_cas64((uint64_t)&g_147bd56b0, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                    v45 = v43 == v44;
                    v43 = v45 ? v43 : v44;
                } while (local_38 != (uint64_t)v43);
            L_b55:
                v23 = v34;
            }
        } else {
            v46 = v10;
            v47 = atomic_cas32((uint64_t)&g_147bd56b8, v10, v10 + 0x10000);
            v48 = v10 == v47;
            if (v10 != v47) {
                v10 = v48 ? v46 : (uint64_t)v47;
                continue;
            }
            v49 = ((uint32_t)*(uint64_u *)&g_147bd56c8 >> 7) & 0xffffff;
            if (v49 != 0) {
                v50 = *(uint64_u *)&g_147bd56c8;
                v51 = v49;
                for (;;) {
                    if (v50 < 4294967296) {
                        pause();
                        v50 = *(uint64_u *)&g_147bd56c8;
                    } else {
                        v52 = atomic_cas64((uint64_t)&g_147bd56c8, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
                        v53 = v50 == v52;
                        v54 = v53 ? v50 : v52;
                        if (v50 == v54) goto L_b27;
                        v50 = v54;
                    }
                    if (v51 == 1) break;
                    v51 = v51 - 1;
                }
            }
            v55 = *(uint64_u *)&g_147bd56c8;
            do {
                local_38 = v55;
                for (; v55 <= 4294967295; v55 = local_38) {
                    if ((uint8_t)sub_140006180(&g_147bd56c8, 1, &local_38) != 0) goto L_b27;
                }
                v56 = atomic_cas64((uint64_t)&g_147bd56c8, (uint64_t)v55, (uint64_t)(v55 + -4294967296));
                v57 = v55 == v56;
                v55 = v57 ? v55 : v56;
            } while (local_38 != (uint64_t)v55);
        L_b27:
            v10 = v46;
        }
    }
}
