#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145293400.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/audio/audio_1401cd0d0.h"
#include "americas/src/sub_story/game/stats/stats_1404696d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420619e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145293400(struct s_145293400_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_145293400_32 *v1;
    uint16_t v2, v18, v21, v26, v29, v34, v37, v42, v45;
    uint32_t v3, v6, v8;
    uint64_t v4, v5, v7, v9, v16, v20, v24, v28, v32, v36, v40, v44;
    void *v10, *v19, *v27, *v35, *v43;
    uint8_t v11, v12, v13, v22, v30, v38, v46;
    struct s_145293400_33 *v14;
    struct s_145293400_34 *v15;
    struct s_145293400_35 *v17;
    struct s_145293400_36 *v23;
    struct s_145293400_37 *v25;
    struct s_145293400_38 *v31;
    struct s_145293400_39 *v33;
    struct s_145293400_40 *v39;
    struct s_145293400_41 *v41;
    uint8_t local_68[32];
    uint8_t local_42;
    uint8_t local_41;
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
    *(uint64_u *)&local_68[8] = a4;
    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_145293400_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    *(ptr_u *)&local_68[16] = a1;
    v2 = v1->f0x18_16;
    *(uint64_u *)local_68 = a2;
    v3 = (uint32_t)((uint64_t)v2 + 31) >> 5;
    v4 = (uint32_t)(((uint64_t)v3 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v5 = (uint64_t)local_68 - v4;
    *(uint64_u *)&local_68[24] = v2;
    if (v2 != 0) {
        v6 = v3 << 2;
        if (v6 != 4) {
            if (v6 != 8) {
                memset(v5, 0, v6);
            } else {
                *(uint64_u *)v5 = 0;
            }
        } else {
            *(uint32_u *)v5 = 0;
        }
        v7 = 0;
        do {
            local_42 = 0;
            local_41 = 0;
            ((void (*)(FD_ANYARGS))sub_140469720)(*(uint64_u *)(v1->f0x10_64 + (v7 << 3)), &local_42, a3, &local_41,   &v4);
            if (local_42 == 1) {
                v8 = (uint32_t)1 << ((uint8_t)v7 & 0x1f);
                v9 = v5 + ((uint64_t)((uint32_t)v7 >> 5) << 2);
                *(uint32_u *)v9 = *(uint32_u *)v9 | v8;
                v4 = v8;
            }
            if (local_41 == 1) {
                v4 = *(uint64_u *)&local_68[8];
                *(uint8_t *)v4 = 1;
            }
            v7 = v7 + 1;
        } while (*(uint64_u *)&local_68[24] != v7);
    }
    v10 = *(ptr_u *)local_68;
    v11 = *(uint8_t *)v10;
    v12 = v11;
    if ((v11 & 1) != 0) {
        v13 = v11;
        v14 = *(ptr_u *)&local_68[16];
    } else {
        v14 = *(ptr_u *)&local_68[16];
        v15 = (struct s_145293400_34 *)v14->f0x50_64;
        if (v15 == NULL) {
            v13 = v11;
        } else if (v15->f0x8_16 == 0) {
            v13 = v11;
        } else {
            v16 = 0;
            do {
                v17 = *(ptr_u *)(v15->f0x0_64 + (v16 << 3));
                if (v17 != NULL) {
                    v18 = v17->f0x36_16;
                    if (v18 != 0) {
                        v19 = (void *)v17->f0x20_64;
                        v20 = 0;
                        do {
                            v21 = *(uint16_u *)(v19 + (v20 << 1));
                            if (v21 < *(uint16_u *)&local_68[24] && (*(uint32_u *)(v5 + ((uint64_t)((uint32_t)v21 >> 5) << 2)) >> ((uint32_t)v21 & 0x1f)) & 1) {
                                v22 = v12 | 1;
                                *(uint8_t *)v10 = v22;
                                v12 = v22;
                                break;
                            }
                            v20 = v20 + 1;
                        } while (v18 != v20);
                    }
                }
                v13 = v12;
                if ((v12 & 1) != 0) break;
                v16 = v16 + 1;
            } while (v16 < v15->f0x8_16);
        }
    }
    if ((v13 & 2) == 0) {
        v23 = (struct s_145293400_36 *)v14->f0x58_64;
        if (v23 != NULL) {
            if (v23->f0x8_16 != 0) {
                v24 = 0;
                do {
                    v25 = *(ptr_u *)(v23->f0x0_64 + (v24 << 3));
                    if (v25 != NULL) {
                        v26 = v25->f0x36_16;
                        if (v26 != 0) {
                            v27 = (void *)v25->f0x20_64;
                            v28 = 0;
                            do {
                                v29 = *(uint16_u *)(v27 + (v28 << 1));
                                if (v29 < *(uint16_u *)&local_68[24] && (*(uint32_u *)(v5 + ((uint64_t)((uint32_t)v29 >> 5) << 2)) >> ((uint32_t)v29 & 0x1f)) & 1) {
                                    v30 = v12 | 2;
                                    *(uint8_t *)v10 = v30;
                                    v12 = v30;
                                    break;
                                }
                                v28 = v28 + 1;
                            } while (v26 != v28);
                        }
                    }
                    v13 = v12;
                    if ((v12 & 2) != 0) break;
                    v24 = v24 + 1;
                } while (v24 < v23->f0x8_16);
            }
        }
    }
    if ((v13 & 4) == 0) {
        v31 = (struct s_145293400_38 *)v14->f0x60_64;
        if (v31 != NULL) {
            if (v31->f0x8_16 != 0) {
                v32 = 0;
                do {
                    v33 = *(ptr_u *)(v31->f0x0_64 + (v32 << 3));
                    if (v33 != NULL) {
                        v34 = v33->f0x36_16;
                        if (v34 != 0) {
                            v35 = (void *)v33->f0x20_64;
                            v36 = 0;
                            do {
                                v37 = *(uint16_u *)(v35 + (v36 << 1));
                                if (v37 < *(uint16_u *)&local_68[24] && (*(uint32_u *)(v5 + ((uint64_t)((uint32_t)v37 >> 5) << 2)) >> ((uint32_t)v37 & 0x1f)) & 1) {
                                    v38 = v12 | 4;
                                    *(uint8_t *)v10 = v38;
                                    v12 = v38;
                                    break;
                                }
                                v36 = v36 + 1;
                            } while (v34 != v36);
                        }
                    }
                    v13 = v12;
                    if ((v12 & 4) != 0) break;
                    v32 = v32 + 1;
                } while (v32 < v31->f0x8_16);
            }
        }
    }
    if ((v13 & 8) != 0) {
        return;
    }
    v39 = (struct s_145293400_40 *)v14->f0x68_64;
    if (v39 == NULL) {
        return;
    }
    if (v39->f0x8_16 == 0) {
        return;
    }
    v40 = 0;
    do {
        v41 = *(ptr_u *)(v39->f0x0_64 + (v40 << 3));
        if (v41 != NULL) {
            v42 = v41->f0x36_16;
            if (v42 != 0) {
                v43 = (void *)v41->f0x20_64;
                v44 = 0;
                do {
                    v45 = *(uint16_u *)(v43 + (v44 << 1));
                    if (v45 < *(uint16_u *)&local_68[24] && (*(uint32_u *)(v5 + ((uint64_t)((uint32_t)v45 >> 5) << 2)) >> ((uint32_t)v45 & 0x1f)) & 1) {
                        v46 = v12 | 8;
                        *(uint8_t *)v10 = v46;
                        v12 = v46;
                        break;
                    }
                    v44 = v44 + 1;
                } while (v42 != v44);
            }
        }
        if ((v12 & 8) != 0) break;
        v40 = v40 + 1;
    } while (v40 < v39->f0x8_16);
    return;
}
