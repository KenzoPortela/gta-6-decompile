#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd6500.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"

void sub_141cd6500(struct s_144f86e10_0 *a1, void *a2)
{
    struct s_141cd6500_32 *v1, *v9, *v17, *v25, *v33, *v41;
    uint32_t v2, v6, v8, v10, v11, v14, v16, v19, v22, v24, v26, v27, v30, v32, v35, v38, v40, v42, v43,
        v46, v48;
    uint64_t v3, v4, v5, v12, v13, v18, v20, v21, v28, v29, v34, v36, v37, v44, v45;
    void *v7, *v15, *v23, *v31, *v39, *v47;

    v1 = *(ptr_u *)a2;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
    } else if ((int32_t)v2 < 1) {
        v3 = 0xffffffff;
    } else {
        v4 = 0;
        v5 = v2 - 1;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            if (v2 > v6) {
                v7 = (void *)v1 + ((uint64_t)v6 << 3);
                v8 = *(uint32_u *)(v7 + 12);
                if (v8 >= 0xe70d1e1d) {
                    if (v8 == 0xe70d1e1d) {
                        v3 = *(uint32_u *)(v7 + 16);
                        goto L_b12;
                    }
                    v5 = v6 - 1;
                    continue;
                }
            }
            v4 = v6 + 1;
        } while ((int32_t)v4 <= (int32_t)v5);
        v3 = 0xffffffff;
    }
L_b12:
    sub_144f86e10(a1, v3);
    v9 = *(ptr_u *)a2;
    if (v9 == NULL) {
        v10 = 0xffffffff;
    } else {
        v11 = v9->f0x8_32;
        if (v11 == 0) {
            v10 = 0xffffffff;
        } else if ((int32_t)v11 < 1) {
            v10 = 0xffffffff;
        } else {
            v12 = 0;
            v13 = v11 - 1;
            do {
                v14 = (uint32_t)(v12 + v13) >> 1;
                if (v11 > v14) {
                    v15 = (void *)v9 + ((uint64_t)v14 << 3);
                    v16 = *(uint32_u *)(v15 + 12);
                    if (v16 >= 0x34d75996) {
                        if (v16 == 0x34d75996) {
                            v10 = *(uint32_u *)(v15 + 16);
                            goto L_b24;
                        }
                        v13 = v14 - 1;
                        continue;
                    }
                }
                v12 = v14 + 1;
            } while ((int32_t)v12 <= (int32_t)v13);
            v10 = 0xffffffff;
        }
    }
L_b24:
    sub_144f86e10((void *)a1 + 56, v10);
    v17 = *(ptr_u *)a2;
    if (v17 == NULL) {
        v18 = 0xffffffff;
    } else {
        v19 = v17->f0x8_32;
        if (v19 == 0) {
            v18 = 0xffffffff;
        } else if ((int32_t)v19 < 1) {
            v18 = 0xffffffff;
        } else {
            v20 = 0;
            v21 = v19 - 1;
            do {
                v22 = (uint32_t)(v20 + v21) >> 1;
                if (v19 > v22) {
                    v23 = (void *)v17 + ((uint64_t)v22 << 3);
                    v24 = *(uint32_u *)(v23 + 12);
                    if (v24 >= 0x828bb853) {
                        if (v24 == 0x828bb853) {
                            v18 = *(uint32_u *)(v23 + 16);
                            goto L_b36;
                        }
                        v21 = v22 - 1;
                        continue;
                    }
                }
                v20 = v22 + 1;
            } while ((int32_t)v20 <= (int32_t)v21);
            v18 = 0xffffffff;
        }
    }
L_b36:
    sub_144f86e10((void *)a1 + 112, v18);
    v25 = *(ptr_u *)a2;
    if (v25 == NULL) {
        v26 = 0xffffffff;
    } else {
        v27 = v25->f0x8_32;
        if (v27 == 0) {
            v26 = 0xffffffff;
        } else if ((int32_t)v27 < 1) {
            v26 = 0xffffffff;
        } else {
            v28 = 0;
            v29 = v27 - 1;
            do {
                v30 = (uint32_t)(v28 + v29) >> 1;
                if (v27 > v30) {
                    v31 = (void *)v25 + ((uint64_t)v30 << 3);
                    v32 = *(uint32_u *)(v31 + 12);
                    if (v32 >= 0x50672578) {
                        if (v32 == 0x50672578) {
                            v26 = *(uint32_u *)(v31 + 16);
                            goto L_b48;
                        }
                        v29 = v30 - 1;
                        continue;
                    }
                }
                v28 = v30 + 1;
            } while ((int32_t)v28 <= (int32_t)v29);
            v26 = 0xffffffff;
        }
    }
L_b48:
    sub_144f86e10((void *)a1 + 168, v26);
    v33 = *(ptr_u *)a2;
    if (v33 == NULL) {
        v34 = 0xffffffff;
    } else {
        v35 = v33->f0x8_32;
        if (v35 == 0) {
            v34 = 0xffffffff;
        } else if ((int32_t)v35 < 1) {
            v34 = 0xffffffff;
        } else {
            v36 = 0;
            v37 = v35 - 1;
            do {
                v38 = (uint32_t)(v36 + v37) >> 1;
                if (v35 > v38) {
                    v39 = (void *)v33 + ((uint64_t)v38 << 3);
                    v40 = *(uint32_u *)(v39 + 12);
                    if (v40 >= 0x50291abd) {
                        if (v40 == 0x50291abd) {
                            v34 = *(uint32_u *)(v39 + 16);
                            goto L_b60;
                        }
                        v37 = v38 - 1;
                        continue;
                    }
                }
                v36 = v38 + 1;
            } while ((int32_t)v36 <= (int32_t)v37);
            v34 = 0xffffffff;
        }
    }
L_b60:
    sub_144f86e10((void *)a1 + 224, v34);
    v41 = *(ptr_u *)a2;
    if (v41 == NULL) {
        v42 = 0xffffffff;
        sub_144f86e10((void *)a1 + 280, v42); return;
    }
    v43 = v41->f0x8_32;
    if (v43 == 0) {
        v42 = 0xffffffff;
        sub_144f86e10((void *)a1 + 280, v42); return;
    }
    if ((int32_t)v43 < 1) {
        v42 = 0xffffffff;
        sub_144f86e10((void *)a1 + 280, v42); return;
    }
    v44 = 0;
    v45 = v43 - 1;
    do {
        v46 = (uint32_t)(v44 + v45) >> 1;
        if (v43 > v46) {
            v47 = (void *)v41 + ((uint64_t)v46 << 3);
            v48 = *(uint32_u *)(v47 + 12);
            if (v48 >= 0xba9aa27e) {
                if (v48 == 0xba9aa27e) {
                    v42 = *(uint32_u *)(v47 + 16);
                    sub_144f86e10((void *)a1 + 280, v42); return;
                }
                v45 = v46 - 1;
                continue;
            }
        }
        v44 = v46 + 1;
    } while ((int32_t)v44 <= (int32_t)v45);
    v42 = 0xffffffff;
    sub_144f86e10((void *)a1 + 280, v42); return;
}
