#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cda4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/scene/scene_14095c500.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_140cda4f0(uint64_t a1, uint64_t a2, struct s_140cda4f0_2 *a3)
{
    uint32_t v1, v2, v5, v6, v7, v10, v12, v13, v16, v19, v22, v24, v25, v26, v28, v29, v32, v34, v37,
        v38, v39, v41, v42, v44, v45, v49, v51, v53, v55;
    bool v3, v17, v23, v52, v57, v61;
    struct s_140cda4f0_32 *v4;
    uint64_t v8, v11, v18, v27, v30, v40, v46, v50;
    uint8_t v9;
    void *v14, *v15, *v20, *v21, *v31, *v33, *v36, *v47;
    struct s_140cda4f0_33 *v35;
    struct s_140cda4f0_34 *v43;
    struct s_140cda4f0_35 *v48;
    int64_t v54, v56, v58, v59, v60;
    uint8_t local_60[17];
    uint32_t local_44;

    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_140cda4f0_32 *)sub_142367fd0(a1);
            if (v4 == NULL) {
                v5 = 0;
                sub_140465670(&g_14751ad38);
                return v5;
            }
            sub_140004b40(&g_14abcdd18);
            v6 = *(uint32_u *)&g_14abbef40;
            v7 = v4->f0xa44_32;
            if (v6 == 0) {
                v8 = a3->f0x0_64;
                if (v7 == 0) {
                    v9 = 1;
                    v10 = 0;
                } else {
                    v9 = 0;
                    v10 = v4->f0xa38_64 == v8;
                }
                v11 = 0;
                v12 = 0;
                v13 = 1;
                do {
                    v14 = (void *)v4 + v11;
                    v15 = v14 + 2668;
                    v16 = *(uint32_u *)v15;
                    if (v16 == -1) {
                        v10 = v10 + (*(uint64_u *)(v14 + 2656) == v8);
                    } else {
                        if (v16 != 0) {
                            if (v16 > *(uint32_u *)&g_14abbef40) {
                                v10 = v10 + (*(uint64_u *)(v14 + 2656) == v8);
                                goto continue_b33;
                            }
                            *(uint32_u *)v15 = 0;
                            *(uint64_u *)(v14 + 2656) = 0;
                        }
                        v17 = (v9 & 1) == 0;
                        v9 = v17 ? 1 : (uint32_t)v9;
                        v12 = v17 ? v13 : v12;
                    }
                continue_b33:
                    v11 = v11 + 40;
                    v13 = v13 + 1;
                } while (v11 != 1240);
            } else {
                if (v7 == -1) {
                    v9 = 0;
                    v10 = v4->f0xa38_64 == a3->f0x0_64;
                } else {
                    v9 = 1;
                    if (v7 == 0) {
                        v10 = v7;
                    } else if (v7 <= v6) {
                        v4->f0xa44_32 = 0;
                        v4->f0xa38_64 = 0;
                        v10 = 0;
                    } else {
                        v9 = 0;
                        v10 = v4->f0xa38_64 == a3->f0x0_64;
                    }
                }
                v8 = a3->f0x0_64;
                v18 = 0;
                v12 = 0;
                v19 = 1;
                do {
                    v20 = (void *)v4 + v18;
                    v21 = v20 + 2668;
                    v22 = *(uint32_u *)v21;
                    if (v22 == -1) {
                        v10 = v10 + (*(uint64_u *)(v20 + 2656) == v8);
                    } else {
                        if (v22 != 0) {
                            if (v22 > v6) {
                                v10 = v10 + (*(uint64_u *)(v20 + 2656) == v8);
                                goto continue_b43;
                            }
                            *(uint32_u *)v21 = 0;
                            *(uint64_u *)(v20 + 2656) = 0;
                        }
                        v23 = (v9 & 1) == 0;
                        v9 = v23 ? 1 : (uint32_t)v9;
                        v12 = v23 ? v19 : v12;
                    }
                continue_b43:
                    v18 = v18 + 40;
                    v19 = v19 + 1;
                } while (v18 != 1240);
            }
            if ((v9 & 1) == 0) {
                v24 = 0;
            } else if (a3->f0x8_32 <= v10) {
                v24 = 0;
            } else {
                v25 = v4->f0xf38_32;
                v26 = v25 + 1 + (v25 == -1);
                v4->f0xf38_32 = v26;
                v27 = (uint64_t)&v4->f0xa38_64 + (uint64_t)v12 * 40;
                *(uint32_u *)(v27 + 12) = 0xffffffff;
                *(uint64_u *)v27 = v8;
                v28 = (v26 << 22) | v12;
                *(uint32_u *)(v27 + 8) = v28;
                v24 = v28;
            }
            sub_144d9dab0(&g_14abcdd18);
            sub_140004b40(&g_14abcdd18);
            v29 = v24 & 0x3fffff;
            if (v29 > 31) {
                sub_144d9dab0(&g_14abcdd18);
            } else {
                v30 = (uint64_t)&v4->f0xa38_64 + (uint64_t)v29 * 40;
                v31 = (void *)(v30 + 12);
                v32 = *(uint32_u *)v31;
                if (v32 != -1) {
                    if (v32 == 0) {
                        sub_144d9dab0(&g_14abcdd18);
                        v5 = 0;
                        sub_140465670(&g_14751ad38);
                        return v5;
                    }
                    if (v32 <= *(uint32_u *)&g_14abbef40) {
                        *(uint32_u *)v31 = 0;
                        *(uint64_u *)v30 = 0;
                        sub_144d9dab0(&g_14abcdd18);
                        v5 = 0;
                        sub_140465670(&g_14751ad38);
                        return v5;
                    }
                }
                if (*(uint32_u *)(v30 + 8) == v24) {
                    sub_144d9dab0(&g_14abcdd18);
                    v33 = (void *)(v30 + 32);
                    v34 = *(uint32_u *)v33;
                    v35 = *(ptr_u *)&g_14abb6918;
                    if (v34 != 0x1ffff) {
                        v36 = (void *)v35->f0x28_64;
                        v37 = v34 & 0x1ffff;
                        v38 = *(uint32_u *)(v36 + ((uint64_t)v37 << 2));
                        if ((~v38 & v35->f0x30_32) == 0 && (v38 & 0x7fe0000) == (v34 & 0xfffe0000)) {
                            v39 = v35->f0x8_32;
                            v40 = v35->f0x0_64;
                            if (v37 * v39 + v40 == a2) {
                                v41 = v39;
                                goto L_b55;
                            }
                        }
                    } else {
                        v36 = (void *)v35->f0x28_64;
                    }
                    v42 = (uint32_t)((a2 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
                    *(uint32_u *)v33 = (*(uint32_u *)(v36 + ((uint64_t)v42 << 2)) & 0xfffe0000) | v42;
                    v43 = *(ptr_u *)&g_14abb6918;
                    v40 = v43->f0x0_64;
                    v41 = v43->f0x8_32;
                    v36 = (void *)v43->f0x28_64;
                L_b55:
                    v44 = (uint32_t)((a2 - v40) / v41) & 0x1ffff;
                    local_44 = (*(uint32_u *)(v36 + ((uint64_t)v44 << 2)) & 0xfffe0000) | v44;
                    sub_14067dc00((void *)v4 + 3904, local_60, &local_44);
                    if (*(uint8_t *)&local_60[16] == 1) {
                        v45 = *(uint32_u *)&local_60[12];
                        v46 = (uint64_t)(v45 >> 4) * 144 + *(uint64_u *)local_60 + ((uint64_t)(v45 & 0xf) << 3);
                        v47 = (void *)(v46 + 16);
                        *(uint32_u *)v47 = 0x1ffff;
                        v48 = *(ptr_u *)&g_14abb6918;
                        a2 = a2 - v48->f0x0_64;
                        v49 = (uint32_t)(a2 / v48->f0x8_32) & 0x1ffff;
                        *(uint32_u *)v47 = (*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2)) & 0xfffe0000) | v49;
                        *(uint32_u *)(v46 + 20) = v24;
                    }
                    v5 = (a2 & 0xffffffffffffff00) | 1;
                    sub_140465670(&g_14751ad38);
                    return v5;
                }
                sub_144d9dab0(&g_14abcdd18);
            }
            v5 = 0;
            sub_140465670(&g_14751ad38);
            return v5;
        }
        v50 = v1;
        v51 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 0x10000);
        v52 = v1 == v51;
        if (v1 != v51) {
            v1 = v52 ? v50 : (uint64_t)v51;
            continue;
        }
        v53 = ((uint32_t)*(uint64_u *)&g_14751ad48 >> 7) & 0xffffff;
        v54 = *(uint64_u *)&g_14751ad48;
        v55 = v53;
        while (v55 != 0) {
            if (v54 < 4294967296) {
                pause();
                v54 = *(uint64_u *)&g_14751ad48;
            } else {
                v56 = atomic_cas64((uint64_t)&g_14751ad48, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
                v57 = v54 == v56;
                v58 = v57 ? v54 : v56;
                if (v54 == v58) {
                    v1 = v50;
                    goto continue_b1;
                }
                v54 = v58;
            }
            v55 = v55 - 1;
        }
        v59 = *(uint64_u *)&g_14751ad48;
        do {
            *(uint64_u *)local_60 = v59;
            for (; v59 <= 4294967295; v59 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(&g_14751ad48, 1, local_60) != 0) {
                    v1 = v50;
                    goto continue_b1;
                }
            }
            v60 = atomic_cas64((uint64_t)&g_14751ad48, (uint64_t)v59, (uint64_t)(v59 + -4294967296));
            v61 = v59 == v60;
            v59 = v61 ? v59 : v60;
        } while (*(uint64_u *)local_60 != (uint64_t)v59);
        v1 = v50;
    }
}
