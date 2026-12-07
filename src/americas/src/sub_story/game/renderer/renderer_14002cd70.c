#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/script/script_140c95450.h"
#include "americas/src/sub_story/game/renderer/renderer_141e396a0.h"
#include "americas/src/sub_story/game/scene/scene_141f96920.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14002cd70(struct s_14002cd70_0 *a1)
{
    uint32_t v1, v5, v8, v9, v12, v14, v16, v30, v31, v34, v36, v38;
    struct s_14002cd70_33 *v2;
    uint64_t v3, v11, v33;
    void *v4, *v27;
    struct s_14002cd70_37 *v6, *v23;
    struct s_14002cd70_36 *v7;
    bool v10, v13, v18, v22, v32, v35, v40, v44;
    int64_t v15, v17, v19, v20, v21, v37, v39, v41, v42, v43;
    struct s_14002cd70_38 *v24;
    struct s_14002cd70_39 *v25;
    struct s_14002cd70_41 *v26;
    struct s_14002cd70_44 *v28, *v45;
    struct s_14002cd70_43 *v29;
    uint8_t v46;
    uint8_t local_70[24];
    uint8_t local_58[16];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x155_8;
    if ((((v1 & 0xfffffffe) != 2) & (v1 - 17 < 0xfffffffa)) != 0) {
        return 0;
    }
    v2 = (struct s_14002cd70_33 *)a1->f0x1a8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2852;
    if (*(uint8_t *)v3 != 1) {
        v4 = (void *)v2->f0x40_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = *(ptr_u *)v4;
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v5 = ((uint64_t)v2 & 0xffffffffffffff00) | v6->f0x18_8;
            }
        }
    } else {
        *(ptr_u *)&local_70[8] = a1;
        sub_140c95450(sub_141e396a0(), local_58, v2);
        v7 = *(ptr_u *)&local_58[8];
        v8 = v7->f0x0_32;
        for (;;) {
        continue_b8:
            if ((v8 & 0x1ff0000) == 0) {
                v9 = atomic_cas32((uint64_t)v7, v8, v8 + 1);
                v10 = v8 == v9;
                if (v8 == v9) break;
                v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
            } else {
                v11 = v8;
                v12 = atomic_cas32((uint64_t)v7, v8, v8 + 256);
                v13 = v8 == v12;
                if (v8 != v12) {
                    v8 = v13 ? v11 : (uint64_t)v12;
                    continue;
                }
                v14 = ((uint32_t)v7->f0x8_64 >> 7) & 0xffffff;
                v15 = v7->f0x8_64;
                v16 = v14;
                while (v16 != 0) {
                    if (v15 < 4294967296) {
                        pause();
                        v15 = v7->f0x8_64;
                    } else {
                        v17 = atomic_cas64((uint64_t)&v7->f0x8_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                        v18 = v15 == v17;
                        v19 = v18 ? v15 : v17;
                        if (v15 == v19) {
                            v8 = v11;
                            goto continue_b8;
                        }
                        v15 = v19;
                    }
                    v16 = v16 - 1;
                }
                v20 = v7->f0x8_64;
                do {
                    *(uint64_u *)local_70 = v20;
                    for (; v20 <= 4294967295; v20 = *(uint64_u *)local_70) {
                        if ((uint8_t)sub_140006180((void *)v7 + 8, 1, local_70) != 0) {
                            v8 = v11;
                            goto continue_b8;
                        }
                    }
                    v21 = atomic_cas64((uint64_t)&v7->f0x8_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                    v22 = v20 == v21;
                    v20 = v22 ? v20 : v21;
                } while (*(uint64_u *)local_70 != (uint64_t)v20);
                v8 = v11;
            }
        }
        v23 = *(ptr_u *)v2->f0x40_64;
        if (v23 == NULL) {
            v5 = 0;
        } else {
            v5 = ((uint64_t)v2 & 0xffffffffffffff00) | v23->f0x18_8;
        }
        sub_140323580(v7);
        sub_141f96920(sub_141e396a0(), local_58);
        a1 = *(ptr_u *)&local_70[8];
    }
    v24 = (struct s_14002cd70_38 *)a1->f0x170_64;
    if (v24 == NULL || v24->f0x498_64 == 0) {
        return v5;
    }
    v25 = (struct s_14002cd70_39 *)v24->f0x488_64;
    if (v25 == NULL) {
        return v5;
    }
    *(uint32_u *)&local_70[20] = v5;
    *(uint64_u *)&local_70[8] = v3;
    do {
        v26 = *(ptr_u *)(v25->f0x100_64 + 424);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v3 != 1) {
            v27 = (void *)v26->f0x40_64;
            if (v27 == NULL) goto continue_b64;
            v28 = *(ptr_u *)v27;
            if (v28 == NULL || v28->f0x18_8 == 0) goto continue_b64;
        } else {
            sub_140c95450(sub_141e396a0(), local_58, v26);
            v29 = *(ptr_u *)&local_58[8];
            v30 = v29->f0x0_32;
            for (;;) {
            continue_b40:
                if ((v30 & 0x1ff0000) == 0) {
                    v31 = atomic_cas32((uint64_t)v29, v30, v30 + 1);
                    v32 = v30 == v31;
                    if (v30 == v31) break;
                    v30 = v32 ? (uint64_t)v30 : (uint64_t)v31;
                } else {
                    v33 = v30;
                    v34 = atomic_cas32((uint64_t)v29, v30, v30 + 256);
                    v35 = v30 == v34;
                    if (v30 != v34) {
                        v30 = v35 ? v33 : (uint64_t)v34;
                        continue;
                    }
                    v36 = ((uint32_t)v29->f0x8_64 >> 7) & 0xffffff;
                    v37 = v29->f0x8_64;
                    v38 = v36;
                    while (v38 != 0) {
                        if (v37 < 4294967296) {
                            pause();
                            v37 = v29->f0x8_64;
                        } else {
                            v39 = atomic_cas64((uint64_t)&v29->f0x8_64, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                            v40 = v37 == v39;
                            v41 = v40 ? v37 : v39;
                            if (v37 == v41) {
                                v30 = v33;
                                goto continue_b40;
                            }
                            v37 = v41;
                        }
                        v38 = v38 - 1;
                    }
                    v42 = v29->f0x8_64;
                    do {
                        *(uint64_u *)local_70 = v42;
                        for (; v42 <= 4294967295; v42 = *(uint64_u *)local_70) {
                            if ((uint8_t)sub_140006180((void *)v29 + 8, 1, local_70) != 0) {
                                v30 = v33;
                                goto continue_b40;
                            }
                        }
                        v43 = atomic_cas64((uint64_t)&v29->f0x8_64, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                        v44 = v42 == v43;
                        v42 = v44 ? v42 : v43;
                    } while (*(uint64_u *)local_70 != (uint64_t)v42);
                    v30 = v33;
                }
            }
            v45 = *(ptr_u *)v26->f0x40_64;
            if (v45 == NULL) {
                sub_140323580(v29);
                sub_141f96920(sub_141e396a0(), local_58);
                v3 = *(uint64_u *)&local_70[8];
                goto continue_b64;
            }
            v46 = v45->f0x18_8;
            sub_140323580(v29);
            sub_141f96920(sub_141e396a0(), local_58);
            if (v46 == 0) {
                v3 = *(uint64_u *)&local_70[8];
                goto continue_b64;
            }
        }
        return 1;
    continue_b64:
        v25 = (struct s_14002cd70_39 *)v25->f0x478_64;
    } while (v25 != NULL);
    return *(uint32_u *)&local_70[20];
}
