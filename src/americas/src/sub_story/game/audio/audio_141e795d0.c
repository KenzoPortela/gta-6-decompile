#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e795d0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_145c58410.h"

int8_t sub_141e795d0(struct s_141e795d0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_141e795d0_0 *v2;
    uint32_t v3, v7, v11, v15, v19, v23, v27, v33, v39;
    struct s_141e795d0_32 *v4;
    int32_t v5, v9, v13, v17, v21, v25, v29, v31, v35, v37, v41, v43;
    struct s_141e795d0_33 *v6;
    struct s_141e795d0_34 *v8;
    struct s_141e795d0_35 *v10;
    struct s_141e795d0_36 *v12;
    struct s_141e795d0_37 *v14;
    struct s_141e795d0_38 *v16;
    struct s_141e795d0_39 *v18;
    struct s_141e795d0_40 *v20;
    struct s_141e795d0_41 *v22;
    struct s_141e795d0_42 *v24;
    struct s_141e795d0_43 *v26;
    struct s_141e795d0_44 *v28;
    bool v30, v36, v42;
    struct s_141e795d0_45 *v32;
    struct s_141e795d0_46 *v34;
    struct s_141e795d0_47 *v38;
    struct s_141e795d0_48 *v40;

    v1 = sub_145c58410(a2, a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a1->f0x10_16 != 0) {
        v2 = a1;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2->f0x8_64 + ((uint64_t)v3 << 4) + 8);
            if (v4 != NULL) {
                v4->f0x58_8 = 0;
            }
            v5 = v3 + 1;
            if (v5 < v2->f0x10_16) {
                v3 = v5;
            } else {
                v3 = 0;
                v2 = NULL;
            }
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    if (a1->f0x28_16 != 0) {
        v6 = (void *)a1 + 24;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6->f0x8_64 + ((uint64_t)v7 << 4) + 8);
            if (v8 != NULL) {
                v8->f0x58_8 = 0;
            }
            v9 = v7 + 1;
            if (v9 < v6->f0x10_16) {
                v7 = v9;
            } else {
                v7 = 0;
                v6 = NULL;
            }
        } while (((v6 != NULL) | (v7 != 0)) != 0);
    }
    if (a1->f0x40_16 != 0) {
        v10 = (void *)a1 + 48;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v10->f0x8_64 + ((uint64_t)v11 << 4) + 8);
            if (v12 != NULL) {
                v12->f0x58_8 = 0;
            }
            v13 = v11 + 1;
            if (v13 < v10->f0x10_16) {
                v11 = v13;
            } else {
                v11 = 0;
                v10 = NULL;
            }
        } while (((v10 != NULL) | (v11 != 0)) != 0);
    }
    if (a1->f0x58_16 != 0) {
        v14 = (void *)a1 + 72;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v14->f0x8_64 + ((uint64_t)v15 << 4) + 8);
            if (v16 != NULL) {
                v16->f0x58_8 = 0;
            }
            v17 = v15 + 1;
            if (v17 < v14->f0x10_16) {
                v15 = v17;
            } else {
                v15 = 0;
                v14 = NULL;
            }
        } while (((v14 != NULL) | (v15 != 0)) != 0);
    }
    if (a1->f0x70_16 != 0) {
        v18 = (void *)a1 + 96;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(v18->f0x8_64 + ((uint64_t)v19 << 4) + 8);
            if (v20 != NULL) {
                v20->f0x58_8 = 0;
            }
            v21 = v19 + 1;
            if (v21 < v18->f0x10_16) {
                v19 = v21;
            } else {
                v19 = 0;
                v18 = NULL;
            }
        } while (((v18 != NULL) | (v19 != 0)) != 0);
    }
    if (a1->f0x88_16 != 0) {
        v22 = (void *)a1 + 120;
        v23 = 0;
        do {
            v24 = *(ptr_u *)(v22->f0x8_64 + ((uint64_t)v23 << 4) + 8);
            if (v24 != NULL) {
                v24->f0x58_8 = 0;
            }
            v25 = v23 + 1;
            if (v25 < v22->f0x10_16) {
                v23 = v25;
            } else {
                v23 = 0;
                v22 = NULL;
            }
        } while (((v22 != NULL) | (v23 != 0)) != 0);
    }
    if (a1->f0xa0_16 != 0) {
        v26 = (void *)a1 + 144;
        v27 = 0;
        do {
            v28 = *(ptr_u *)(v26->f0x8_64 + ((uint64_t)v27 << 4) + 8);
            if (v28 != NULL) {
                v28->f0x58_8 = 0;
            }
            v29 = v27 + 1;
            v30 = v29 >= v26->f0x10_16;
            v31 = v30 ? 0 : v29;
            v26 = v30 ? NULL : v26;
            v27 = v31;
        } while (v27 != 0 || v26 != NULL);
    }
    if (a1->f0xb8_16 != 0) {
        v32 = (void *)a1 + 168;
        v33 = 0;
        do {
            v34 = *(ptr_u *)(v32->f0x8_64 + ((uint64_t)v33 << 4) + 8);
            if (v34 != NULL) {
                v34->f0x58_8 = 0;
            }
            v35 = v33 + 1;
            v36 = v35 >= v32->f0x10_16;
            v37 = v36 ? 0 : v35;
            v32 = v36 ? NULL : v32;
            v33 = v37;
        } while (((v32 != NULL) | (v33 != 0)) != 0);
    }
    if (a1->f0xd0_16 == 0) {
        return v1;
    }
    v38 = (void *)a1 + 192;
    v39 = 0;
    do {
        v40 = *(ptr_u *)(v38->f0x8_64 + ((uint64_t)v39 << 4) + 8);
        if (v40 != NULL) {
            v40->f0x58_8 = 0;
        }
        v41 = v39 + 1;
        v42 = v41 >= v38->f0x10_16;
        v43 = v42 ? 0 : v41;
        v38 = v42 ? NULL : v38;
        v39 = v43;
    } while (v39 != 0 || v38 != NULL);
    return v1;
}
