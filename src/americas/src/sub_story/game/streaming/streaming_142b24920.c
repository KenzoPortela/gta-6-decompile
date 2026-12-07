#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b24920.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142b24920(struct s_142b24920_0 *a1)
{
    void *v1, *v3, *v5, *v22, *v24, *v28, *v30, *v47, *v49;
    uint32_t v2, v8, v11, v12, v13, v15, v17, v20, v23, v25, v26, v27, v33, v36, v37, v38, v40, v42, v45,
        v48, v50, v51;
    uint64_t v4, v6, v7, v9, v14, v16, v18, v29, v31, v32, v34, v39, v41, v43;
    struct s_142b24920_32 *v10;
    bool v19, v21, v44, v46;
    struct s_142b24920_33 *v35;
    uint64_t local_48;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    a1->f0x48_8 = a1->f0x48_8 & 0xf2;
    v2 = a1->f0x0_32;
    v3 = (void *)a1->f0x8_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                v6 = 1;
                goto L_b26;
            }
            v5 = v5 + 16;
        }
    }
    if ((uint32_t)v4 == v2) {
        v6 = v2;
    } else {
        for (;;) {
            v7 = (uint32_t)v4;
            if (*(uint32_u *)(v3 + (v7 << 4)) != 0) break;
            v8 = (uint32_t)v4 + 1;
            if (v2 == v8) {
                v6 = v2;
                goto L_b26;
            }
            v4 = v8;
        }
        if ((uint32_t)v4 == v2) {
            v6 = v2;
        } else {
            local_48 = (uint64_t)v1;
            do {
                v9 = *(uint64_u *)(v3 + (v7 << 4) + 8);
                if (v9 != 0) {
                    v10 = *(ptr_u *)&g_147bd5e38;
                    v11 = (v9 - v10->f0x0_64) / v10->f0x8_32;
                    v12 = ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0x7f000000) | v11) + 0x1000000;
                    v13 = (v12 & 0x7f000000) != 0 ? v12 : (v11 & 0xffffff) | 0x1000000;
                    v14 = v10->f0x20_64;
                    v15 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
                    v16 = v13 & 0xffffff;
                    v17 = v13 & 0x7f000000;
                    for (;;) {
                        *(uint32_u *)(v10->f0x28_64 + (v16 << 2)) = ((uint32_t)v14 & 0xffffff) | v17;
                        v18 = atomic_cas64((uint64_t)&v10->f0x20_64, v14, ((v14 & 0xffffffff00000000) + 0x100000000) | v16);
                        v19 = v14 == v18;
                        if (v14 != v18) {
                            v14 = v19 ? v14 : v18;
                        } else {
                            break;
                        }
                    }
                    if (v10->f0x18_64 != 0) {
                        sub_140189080(v10, v9);
                    }
                }
                if ((uint32_t)v4 == v2) {
                    v7 = v2;
                    v20 = v2;
                    goto continue_b24;
                }
                v20 = (uint32_t)v4 + 1;
                for (;;) {
                    v21 = v20 == v2;
                    if (v20 >= v2) {
                        if (v21) break;
                    } else {
                        v7 = v20;
                        if (*(uint32_u *)(v3 + (v7 << 4)) != 0) goto continue_b24;
                    }
                    v20 = v20 + 1;
                }
                v7 = v2;
                v20 = v2;
            continue_b24:
                v6 = a1->f0x0_32;
                v22 = (void *)a1->f0x8_64;
                v4 = v20;
            } while ((v7 << 4) + (uint64_t)v3 != (v6 << 4) + (uint64_t)v22);
            v3 = v22;
        }
    }
L_b26:
    v23 = a1->f0x4_32;
    v24 = v3;
    v25 = v23;
    while (v25 != 0) {
        if (*(uint32_u *)v24 != 0) {
            v26 = v25 - 1;
            *(uint32_u *)v24 = 0;
            a1->f0x4_32 = v26;
            v25 = v26;
        }
        v24 = v24 + 16;
    }
    if ((uint32_t)v6 != 0) {
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    v27 = a1->f0x10_32;
    v28 = (void *)a1->f0x18_64;
    if (v27 == 0) {
        v29 = 0;
    } else {
        v30 = v28;
        v29 = 0;
        while (*(uint32_u *)v30 == 0) {
            v29 = v29 + 1;
            if (v27 == v29) {
                v31 = 1;
                goto L_b61;
            }
            v30 = v30 + 16;
        }
    }
    if ((uint32_t)v29 == v27) {
        v31 = v27;
    } else {
        for (;;) {
            v32 = (uint32_t)v29;
            if (*(uint32_u *)(v28 + (v32 << 4)) != 0) break;
            v33 = (uint32_t)v29 + 1;
            if (v27 == v33) {
                v31 = v27;
                goto L_b61;
            }
            v29 = v33;
        }
        if ((uint32_t)v29 == v27) {
            v31 = v27;
        } else {
            local_48 = (uint64_t)v1;
            do {
                v34 = *(uint64_u *)(v28 + (v32 << 4) + 8);
                if (v34 != 0) {
                    v35 = *(ptr_u *)&g_147bd5e40;
                    v36 = (v34 - v35->f0x0_64) / v35->f0x8_32;
                    v37 = ((*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) & 0x7f000000) | v36) + 0x1000000;
                    v38 = (v37 & 0x7f000000) != 0 ? v37 : (v36 & 0xffffff) | 0x1000000;
                    v39 = v35->f0x20_64;
                    v40 = atomic_add32((uint64_t)&v35->f0x10_32, 0xffffffff);
                    v41 = v38 & 0xffffff;
                    v42 = v38 & 0x7f000000;
                    for (;;) {
                        *(uint32_u *)(v35->f0x28_64 + (v41 << 2)) = ((uint32_t)v39 & 0xffffff) | v42;
                        v43 = atomic_cas64((uint64_t)&v35->f0x20_64, v39, ((v39 & 0xffffffff00000000) + 0x100000000) | v41);
                        v44 = v39 == v43;
                        if (v39 != v43) {
                            v39 = v44 ? v39 : v43;
                        } else {
                            break;
                        }
                    }
                    if (v35->f0x18_64 != 0) {
                        sub_140189080(v35, v34);
                    }
                }
                if ((uint32_t)v29 == v27) {
                    v32 = v27;
                    v45 = v27;
                    goto continue_b59;
                }
                v45 = (uint32_t)v29 + 1;
                for (;;) {
                    v46 = v45 == v27;
                    if (v45 >= v27) {
                        if (v46) break;
                    } else {
                        v32 = v45;
                        if (*(uint32_u *)(v28 + (v32 << 4)) != 0) goto continue_b59;
                    }
                    v45 = v45 + 1;
                }
                v32 = v27;
                v45 = v27;
            continue_b59:
                v31 = a1->f0x10_32;
                v47 = (void *)a1->f0x18_64;
                v29 = v45;
            } while ((v32 << 4) + (uint64_t)v28 != (v31 << 4) + (uint64_t)v47);
            v28 = v47;
        }
    }
L_b61:
    v48 = a1->f0x14_32;
    v49 = v28;
    v50 = v48;
    while (v50 != 0) {
        if (*(uint32_u *)v49 != 0) {
            v51 = v50 - 1;
            *(uint32_u *)v49 = 0;
            a1->f0x14_32 = v51;
            v50 = v51;
        }
        v49 = v49 + 16;
    }
    if ((uint32_t)v31 != 0) {
        if (v28 != NULL) {
            sub_144d9c130(v28);
        }
        a1->f0x18_64 = 0;
        a1->f0x10_32 = 0;
    }
    sub_144d9dab0(v1); return;
}
