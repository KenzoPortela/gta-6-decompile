#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e88f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455bd340.h"

void sub_1432e88f0(uint32_t a1, void *a2, struct s_1432e88f0_2 *a3, struct s_1432e8b90_0 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint8_t v1, v3, v4, v5;
    struct s_1432e88f0_36 *v2;
    struct s_1432e88f0_35 *v6;
    void *v7, *v8, *v14, *v16, *v17, *v23, *v29, *v31, *v38, *v41;
    struct s_1432e88f0_32 *v9;
    struct s_1432e88f0_33 *v10;
    struct s_1432e88f0_34 *v11;
    uint32_t v12, v18, v22, v24, v26, v28, v33, v35, v36, v39, v40;
    int32_t v13;
    uint64_t v15, v19, v20, v21, v25, v27, v30, v32, v34, v37;

    v1 = a8;
    v2 = (struct s_1432e88f0_36 *)a5;
    v3 = a7;
    v4 = a10;
    v5 = a9;
    v6 = (struct s_1432e88f0_35 *)a6;
    if (a1 == 0) {
        return;
    }
    v7 = a2 + ((uint64_t)a1 << 3);
    v8 = (void *)v6 + 16;
    do {
        v9 = *(ptr_u *)a2;
        v10 = (struct s_1432e88f0_33 *)v9->f0x10_64;
        v11 = (struct s_1432e88f0_34 *)sub_14036b6c0(v10);
        if ((uint8_t)sub_1455bd340(v10) != v5) goto continue_b46;
        if (v4 != 0) {
            if (v10->f0xe8_8 != v4) goto continue_b46;
        }
        v12 = a3->f0x8_32;
        if (v12 != 0) {
            if (v3 != 0) {
                v13 = v2->f0x8_32;
                if (v13 < 1) {
                    v14 = (void *)a3->f0x0_64;
                    v15 = v11->f0x4_32;
                    v16 = (void *)v11->f0x8_64;
                    v17 = v14 + ((uint64_t)v12 << 2);
                } else {
                    v16 = (void *)v11->f0x8_64;
                    v18 = v11->f0x4_32;
                    v19 = (uint32_t)(v13 - 1);
                    v20 = (uint64_t)v18 << 2;
                    v21 = 0;
                    for (;;) {
                        if (v18 != 0) {
                            v22 = *(uint32_u *)(v2->f0x0_64 + (v21 << 2));
                            v23 = NULL;
                            do {
                                if (*(uint32_u *)(v16 + (uint64_t)v23) == v22) {
                                    if (v21 == v19) goto L_b27;
                                    goto continue_b16;
                                }
                                v23 = v23 + 4;
                            } while (v20 != (uint64_t)v23);
                        }
                        if (v5 == 0) goto continue_b46;
                    continue_b16:
                        v21 = v21 + 1;
                        if (v21 == (uint64_t)v13) {
                            v24 = a3->f0x8_32;
                            if (v24 == 0) goto continue_b46;
                            v14 = (void *)a3->f0x0_64;
                            v15 = v18;
                            v17 = v14 + ((uint64_t)v24 << 2);
                            break;
                        }
                    }
                }
                if ((uint32_t)v15 == 0) goto continue_b46;
                v25 = v15 << 2;
                for (;;) {
                    v26 = *(uint32_u *)v14;
                    v27 = 0;
                    for (;;) {
                        if (*(uint32_u *)(v16 + v27) == v26) {
                            if ((uint8_t)sub_1432e8b90(a4, v1, v9) == 0) goto L_b27;
                            break;
                        }
                        v27 = v27 + 4;
                        if (v25 == v27) break;
                    }
                    v14 = v14 + 4;
                    if (v14 == v17) goto continue_b46;
                }
            }
            v28 = v11->f0x4_32;
            if (v28 == 0) goto continue_b46;
            v29 = (void *)v11->f0x8_64;
            v30 = (uint64_t)v28 << 2;
            v31 = (void *)a3->f0x0_64;
            v32 = (uint64_t)v31 + ((uint64_t)v12 << 2);
            do {
                v33 = *(uint32_u *)v31;
                v34 = 0;
                while (*(uint32_u *)(v29 + v34) != v33) {
                    v34 = v34 + 4;
                    if (v30 == v34) goto continue_b46;
                }
                v31 = v31 + 4;
            } while ((uint64_t)v31 != v32);
        }
        if ((uint8_t)sub_1432e8b90(a4, v1, v9) != 0) goto continue_b46;
    L_b27:
        v35 = v9->f0x20_32;
        v36 = v6->f0x4_32;
        if (v36 != v6->f0x0_32) {
            v37 = v36;
            v38 = (void *)v6->f0x8_64;
        } else {
            v39 = (v36 < 2 ? 1 : v36 >> 1) + v36;
            if (v39 < 65) {
                v40 = v36;
                v38 = v8;
            } else {
                v38 = (void *)sub_144d9c140(4, (uint64_t)v39 << 2);
                v40 = v6->f0x4_32;
            }
            if (v40 != 0) {
                memcpy(v38, v6->f0x8_64, (uint64_t)v40 << 2);
            }
            v41 = (void *)v6->f0x8_64;
            if (((v41 == NULL) | (v8 == v41)) == 0) {
                sub_144d9c130(v41);
            }
            v6->f0x8_64 = (uint64_t)v38;
            v6->f0x0_32 = v39;
            v37 = v6->f0x4_32;
        }
        v6->f0x4_32 = v37 + 1;
        *(uint32_u *)(v38 + ((uint64_t)(uint32_t)v37 << 2)) = v35;
    continue_b46:
        a2 = a2 + 8;
    } while (a2 != v7);
    return;
}

int8_t sub_1432e8b90(struct s_1432e8b90_0 *a1, uint8_t a2, struct s_1432e8b90_2 *a3)
{
    uint32_t v1, v5, v6, v11, v18, v19, v20, v25, v27, v31, v32, v36, v39, v43, v46, v50, v53;
    struct s_1432e8b90_32 *v2;
    struct s_1432e8b90_33 *v3;
    struct s_1432e8b90_34 *v4, *v12;
    void *v7, *v8, *v14, *v15, *v21, *v22, *v24, *v51;
    uint64_t v9, v10, v16, v17, v26, v28, v29, v33, v34, v35, v37, v38, v40, v42, v44, v47, v48, v52,
        v54;
    int32_t v13;
    struct s_1432e8b90_35 *v23;
    struct s_1432e8b90_36 *v30;
    uint8_t v41;
    struct s_1432e8b90_37 *v45;
    struct s_1432e8b90_38 *v49;
    uint32_t local_3c;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1432e8b90_32 *)a3->f0x10_64;
    sub_140019da0(v2->f0xc_32, &local_3c);
    v3 = *(ptr_u *)&g_14a922f20;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = local_3c;
        if (v5 == 0) {
            v4 = NULL;
        } else {
            if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                v6 = v3->f0x14_32;
                if (v6 == 0) {
                    v4 = NULL;
                    goto L_b21;
                }
                v7 = (void *)v3->f0x18_64;
                v8 = *(ptr_u *)&g_14ab83ec0;
                v9 = (uint64_t)v6 << 2;
                v10 = 0;
                for (;;) {
                    v11 = *(uint32_u *)(v7 + v10);
                    v12 = v8 + v11;
                    if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v5) break;
                    v10 = v10 + 4;
                    if (v9 == v10) {
                        v4 = NULL;
                        goto L_b21;
                    }
                }
            } else {
                v13 = v3->f0x14_32 - 1;
                if (v13 < 0) {
                    v4 = NULL;
                    goto L_b21;
                }
                v14 = (void *)v3->f0x18_64;
                v15 = *(ptr_u *)&g_14ab83ec0;
                v16 = 0;
                v17 = (uint32_t)v13;
                for (;;) {
                    v18 = (uint32_t)(v16 + v17) >> 1;
                    v19 = *(uint32_u *)(v14 + ((uint64_t)v18 << 2));
                    v12 = v15 + v19;
                    v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v12 : (uint64_t)v19) + 32);
                    if (v20 == v5) break;
                    if (v20 > v5) {
                        v17 = v18 - 1;
                    } else {
                        v16 = v18 + 1;
                    }
                    if ((int32_t)v16 > (int32_t)v17) {
                        v4 = NULL;
                        goto L_b21;
                    }
                }
            }
            if (v12 == NULL) {
                v4 = NULL;
            } else {
                v4 = v12->f0x19_8 != 0 ? v12 : NULL;
            }
        }
    }
L_b21:
    v21 = (void *)a1->f0x0_64;
    v22 = v21 + ((uint64_t)v1 << 2);
    v23 = (struct s_1432e8b90_35 *)sub_14036b6c0(v2);
    v24 = (void *)v23->f0x8_64;
    v25 = v23->f0x4_32;
    if ((a2 & 1) != 0) {
        if (v4 != NULL) {
            v26 = (uint64_t)v25 << 2;
            do {
                if (v25 != 0) {
                    v27 = *(uint32_u *)v21;
                    v28 = 0;
                    do {
                        if (*(uint32_u *)(v24 + v28) == v27) {
                            v29 = v27;
                            return 1;
                        }
                        v28 = v28 + 4;
                    } while (v26 != v28);
                }
                v30 = (struct s_1432e8b90_36 *)sub_140ddc560(v4->f0x10_64);
                v31 = v30->f0x4_32;
                if (v31 == 0) goto continue_b32;
                v29 = v30->f0x8_64;
                v32 = *(uint32_u *)v21;
                v33 = (uint64_t)v31 << 2;
                v34 = 0;
                do {
                    if (*(uint32_u *)(v29 + v34) == v32) {
                        return 1;
                    }
                    v34 = v34 + 4;
                } while (v33 != v34);
            continue_b32:
                v21 = v21 + 4;
            } while (v21 != v22);
            return 0;
        }
        if (v25 == 0) {
            return 0;
        }
        v35 = (uint64_t)v25 << 2;
        do {
            v36 = *(uint32_u *)v21;
            v37 = 0;
            do {
                if (*(uint32_u *)(v24 + v37) == v36) {
                    v29 = v36;
                    return 1;
                }
                v37 = v37 + 4;
            } while (v35 != v37);
            v21 = v21 + 4;
        } while (v21 != v22);
        return 0;
    }
    if (v4 == NULL) {
        if (v25 == 0) {
            return 0;
        }
        v38 = (uint64_t)v25 << 2;
        do {
            v39 = *(uint32_u *)v21;
            v40 = 0;
            while (*(uint32_u *)(v24 + v40) != v39) {
                v40 = v40 + 4;
                if (v38 == v40) {
                    return 0;
                }
            }
            v21 = v21 + 4;
            v41 = 1;
        } while (v21 != v22);
        return v41;
    }
    if (v25 != 0) {
        v42 = (uint64_t)v25 << 2;
        do {
            v43 = *(uint32_u *)v21;
            v44 = 0;
            while (*(uint32_u *)(v24 + v44) != v43) {
                v44 = v44 + 4;
                if (v42 == v44) {
                    v45 = (struct s_1432e8b90_37 *)sub_140ddc560(v4->f0x10_64);
                    v46 = v45->f0x4_32;
                    if (v46 == 0) {
                        return 0;
                    }
                    v44 = v45->f0x8_64;
                    v47 = (uint64_t)v46 << 2;
                    v48 = 0;
                    for (;;) {
                        if (*(uint32_u *)(v44 + v48) == v43) goto break_b44;
                        v48 = v48 + 4;
                        if (v47 == v48) {
                            return 0;
                        }
                    }
                }
            }
        break_b44:
            v21 = v21 + 4;
            v41 = 1;
        } while (v21 != v22);
        return v41;
    }
    v49 = (struct s_1432e8b90_38 *)sub_140ddc560(v4->f0x10_64);
    v50 = v49->f0x4_32;
    if (v50 == 0) {
        return 0;
    }
    v51 = (void *)v49->f0x8_64;
    v52 = (uint64_t)v50 << 2;
    do {
        v53 = *(uint32_u *)v21;
        v54 = 0;
        while (*(uint32_u *)(v51 + v54) != v53) {
            v54 = v54 + 4;
            if (v52 == v54) {
                return 0;
            }
        }
        v21 = v21 + 4;
        v41 = 1;
    } while (v21 != v22);
    return v41;
}
