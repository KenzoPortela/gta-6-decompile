#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141323bf0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/animation/animation_14086c3a0.h"
#include "americas/src/sub_story/game/physics/physics_14086c4c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14086c960.h"
#include "americas/src/sub_story/game/physics/physics_14086c990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"
#include "americas/src/sub_story/game/camera/camera_1453fef10.h"
#include "americas/src/sub_story/game/streaming/streaming_14550db10.h"
#include "americas/src/sub_story/game/renderer/renderer_145832320.h"

int32_t sub_141323bf0(struct s_141323d10_0 *a1, struct s_141323bf0_1 *a2)
{
    struct s_141323bf0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v19;
    void *v8, *v12, *v18;
    uint128_t v9, v13;

    v1 = (struct s_141323bf0_32 *)sub_145289d30((uint32_t)(int16_t)a2->f0x3c8_16);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x28_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_141323c9b;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return 0;
                }
                v18 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v18 == NULL) {
                    return 0;
                }
                return sub_141323d10(a1, ((struct s_14000b830_32 *)(a2)), v18);
            continue_141323c9b:
                v19 = (v15 - 1) & v15;
                v15 = v19;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0;
}

int8_t sub_141323d10(struct s_141323d10_0 *a1, struct s_141323f80_1 *a2, void *a3)
{
    struct s_141323d10_32 *v1;
    void *v2, *v8, *v9, *v15, *v16, *v26, *v27, *v30, *v31, *v37, *v38;
    uint32_t v3, v4, v6, v7, v12, v19, v20, v21, v24, v28, v29, v34, v41, v42, v43;
    struct s_141323d10_33 *v5;
    uint64_t v10, v11, v17, v18, v22, v32, v33, v39, v40;
    struct s_141323d10_34 *v13;
    int32_t v14, v36;
    struct s_141323d10_35 *v23;
    struct s_141323d10_36 *v25;
    struct s_141323d10_37 *v35;
    uint8_t local_4c[12];

    v1 = (struct s_141323d10_32 *)a1->f0x10_64;
    v2 = ((char *)(a3)) + 8;
    *(ptr_u *)&local_4c[4] = a3;
    v3 = 0;
    for (;;) {
        if (v3 < v1->f0x34_32) {
            v4 = 0;
            for (;;) {
                if (v4 >= (uint32_t)sub_1453fef10(((void *)(v1->f0x38_64)), v3)) goto continue_141323e44;
                sub_14086c4c0(v1, local_4c, v3, v4);
                v5 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                if (v5 == NULL) goto continue_b25;
                v6 = *(uint32_u *)local_4c;
                if (v6 == 0) goto continue_b25;
                if (v5->f0x20_8 != 1 || v5->f0x21_8 == 1) {
                    v7 = v5->f0x14_32;
                    if (v7 == 0) goto continue_b25;
                    v8 = (void *)v5->f0x18_64;
                    v9 = *(ptr_u *)&g_14ab83ec0;
                    v10 = (uint64_t)v7 << 2;
                    v11 = 0;
                    for (;;) {
                        v12 = *(uint32_u *)(((char *)(v8)) + v11);
                        v13 = ((struct class_1463e2310 *)(((char *)(v9)) + v12));
                        if (*(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == v6) break;
                        v11 = v11 + 4;
                        if (v10 == v11) goto continue_b25;
                    }
                } else {
                    v14 = v5->f0x14_32 - 1;
                    if (v14 < 0) goto continue_b25;
                    v15 = (void *)v5->f0x18_64;
                    v16 = *(ptr_u *)&g_14ab83ec0;
                    v17 = 0;
                    v18 = (uint32_t)v14;
                    for (;;) {
                        v19 = (uint32_t)(v17 + v18) >> 1;
                        v20 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2));
                        v13 = ((struct class_1463e2310 *)(((char *)(v16)) + v20));
                        v21 = *(uint32_u *)((v20 != 0 ? (uint64_t)v13 : (uint64_t)v20) + 32);
                        if (v21 == v6) break;
                        if (v21 > v6) {
                            v18 = v19 - 1;
                        } else {
                            v17 = v19 + 1;
                        }
                        if ((int32_t)v17 > (int32_t)v18) goto continue_b25;
                    }
                }
                if (v13 == NULL || v13->f0x19_8 != 1) goto continue_b25;
                v22 = sub_141323f80(v13, a2, ((struct s_14086c990_1 *)(v2)));
                if ((uint8_t)v22 != 0) {
                    return 1;
                }
                v1 = (struct s_141323d10_32 *)a1->f0x10_64;
            continue_b25:
                v4 = v4 + 1;
            }
        }
        v23 = (struct s_141323d10_35 *)sub_1403744e0(v1);
        v24 = v23->f0x4_32;
        v25 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
        if (((v25 == NULL) | (v24 == 0)) == 0) {
            v26 = (void *)v23->f0x8_64;
            v27 = ((char *)(v26)) + ((uint64_t)v24 << 2);
            for (;;) {
                if (v25 != NULL) {
                    v28 = *(uint32_u *)v26;
                    if (v28 != 0) {
                        if (v25->f0x20_8 != 1 || v25->f0x21_8 == 1) {
                            v29 = v25->f0x14_32;
                            if (v29 == 0) goto L_b50;
                            v30 = (void *)v25->f0x18_64;
                            v31 = *(ptr_u *)&g_14ab83ec0;
                            v32 = (uint64_t)v29 << 2;
                            v33 = 0;
                            for (;;) {
                                v34 = *(uint32_u *)(((char *)(v30)) + v33);
                                v35 = ((struct s_140049890_34 *)(((char *)(v31)) + v34));
                                if (*(uint32_u *)((v34 != 0 ? (uint64_t)v35 : (uint64_t)v34) + 32) == v28) break;
                                v33 = v33 + 4;
                                if (v32 == v33) goto L_b50;
                            }
                        } else {
                            v36 = v25->f0x14_32 - 1;
                            if (v36 < 0) goto L_b50;
                            v37 = (void *)v25->f0x18_64;
                            v38 = *(ptr_u *)&g_14ab83ec0;
                            v39 = 0;
                            v40 = (uint32_t)v36;
                            for (;;) {
                                v41 = (uint32_t)(v39 + v40) >> 1;
                                v42 = *(uint32_u *)(((char *)(v37)) + ((uint64_t)v41 << 2));
                                v35 = ((struct s_140049890_34 *)(((char *)(v38)) + v42));
                                v43 = *(uint32_u *)((v42 != 0 ? (uint64_t)v35 : (uint64_t)v42) + 32);
                                if (v43 == v28) break;
                                if (v43 > v28) {
                                    v40 = v41 - 1;
                                } else {
                                    v39 = v41 + 1;
                                }
                                if ((int32_t)v39 > (int32_t)v40) goto L_b50;
                            }
                        }
                        if (v35 != NULL && v35->f0x19_8 == 1) {
                            v22 = sub_141323d10(((struct s_141323d10_0 *)(v35)), a2, ((void *)(*(uint64_u *)&local_4c[4])));
                            if ((uint8_t)v22 != 0) {
                                return 1;
                            }
                            v25 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
                        }
                    }
                }
            L_b50:
                v26 = ((char *)(v26)) + 4;
                if (v26 == v27) {
                    return 0;
                }
            }
        }
        return 0;
    continue_141323e44:
        v3 = v3 + 1;
    }
}

int8_t sub_141323f80(struct s_144e682e0_0 *a1, struct s_141323f80_1 *a2, struct s_14086c990_1 *a3)
{
    void *v1, *v4, *v6, *v17;
    uint16_t v2, v3, v7, v13, v15, v16, v20;
    uint64_t v5, v8, v11, v14, v18, v22, v23, v24, v25, v26;
    uint32_t v9, v10, v12, v19, v21;
    uint32_t local_c0;
    uint8_t local_b8[60];
    uint8_t local_78[40];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_111();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_78))) == 0) {
        return 0;
    }
    sub_14086c960(((struct s_14086c960_0 *)(&local_c0)));
    v1 = *(ptr_u *)&local_78[32];
    local_c0 = 2;
    if ((uint8_t)sub_141324300(v1) != 0) {
        v2 = *(uint16_u *)&local_b8[8];
        v3 = *(uint16_u *)&local_b8[10];
        v4 = *(ptr_u *)local_b8;
        if (v2 != v3) {
            v5 = v2;
            v6 = v4;
            v7 = v3;
        } else {
            v8 = (uint64_t)v2 << 2;
            v9 = (uint32_t)v2 + 16;
            v6 = (void *)sub_144d9c140(4, v8 + 64);
            memcpy(v6, v4, v8);
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            *(uint16_u *)&local_b8[10] = v9;
            *(ptr_u *)local_b8 = v6;
            v5 = *(uint16_u *)&local_b8[8];
            v7 = v9;
        }
        v10 = v5 + 1;
        *(uint16_u *)&local_b8[8] = v10;
        *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 2)) = 1;
        if ((uint16_t)v10 != v7) {
            v11 = v10;
            v12 = 5;
        } else {
            sub_145832320(((struct s_140145b90_0 *)(local_b8)), (uint64_t)v7 + 16, v7);
            v11 = *(uint16_u *)&local_b8[8];
            v12 = 5;
            v6 = *(ptr_u *)local_b8;
        }
    } else if ((uint8_t)sub_141324350(((void *)(*(uint64_u *)&local_78[32]))) != 0) {
        local_c0 = 1;
        v13 = *(uint16_u *)&local_b8[8];
        if (v13 != *(uint16_u *)&local_b8[10]) {
            v11 = v13;
            v12 = 2;
            v6 = *(ptr_u *)local_b8;
        } else {
            sub_145832320(((struct s_140145b90_0 *)(local_b8)), (uint64_t)v13 + 16, v13);
            v11 = *(uint16_u *)&local_b8[8];
            v12 = 2;
            v6 = *(ptr_u *)local_b8;
        }
    } else {
        v14 = sub_141324370(((void *)(*(uint64_u *)&local_78[32])));
        v15 = *(uint16_u *)&local_b8[8];
        v16 = *(uint16_u *)&local_b8[10];
        v17 = *(ptr_u *)local_b8;
        if ((uint8_t)v14 != 0) {
            if (v15 != v16) {
                v11 = v15;
                v12 = 6;
                v6 = v17;
            } else {
                v18 = (uint64_t)v15 << 2;
                v6 = (void *)sub_144d9c140(4, v18 + 64);
                memcpy(v6, v17, v18);
                if (v17 != NULL) {
                    sub_144d9c130(((uint64_t)(v17)));
                }
                *(uint16_u *)&local_b8[10] = v15 + 16;
                *(ptr_u *)local_b8 = v6;
                v12 = 6;
                v11 = *(uint16_u *)&local_b8[8];
            }
        } else {
            if (v15 != v16) {
                v19 = v15;
                v6 = v17;
                v20 = v16;
            } else {
                v20 = (uint64_t)v15 + 16;
                v6 = (void *)sub_144d9c140(4, ((uint64_t)v15 << 2) + 64);
                memcpy(v6, v17, (uint32_t)v15 << 2);
                if (v17 != NULL) {
                    sub_144d9c130(((uint64_t)(v17)));
                }
                *(uint16_u *)&local_b8[10] = v20;
                *(ptr_u *)local_b8 = v6;
                v19 = *(uint16_u *)&local_b8[8];
            }
            v21 = v19 + 1;
            *(uint16_u *)&local_b8[8] = v21;
            *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v19 << 2)) = 1;
            if ((uint16_t)v21 == v20) {
                sub_145832320(((struct s_140145b90_0 *)(local_b8)), (uint64_t)v20 + 16, v20);
                v12 = 5;
                v6 = *(ptr_u *)local_b8;
                v11 = *(uint16_u *)&local_b8[8];
            } else {
                v11 = v21;
                v12 = 5;
            }
        }
    }
    *(uint16_u *)&local_b8[8] = v11 + 1;
    *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v11 << 2)) = v12;
    v22 = sub_14086c990(a2->f0x60_64, a3, ((struct s_14086c990_2 *)(&local_c0)), 0, 0);
    if (*(uint16_u *)&local_b8[58] != 0) {
        v23 = *(uint64_u *)&local_b8[48];
        if (v23 == 0) {
        } else {
            sub_144d9c130(v23);
        }
    }
    if (*(uint16_u *)&local_b8[42] != 0) {
        v24 = *(uint64_u *)&local_b8[32];
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    if (*(uint16_u *)&local_b8[26] != 0) {
        v25 = *(uint64_u *)&local_b8[16];
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    if (*(uint16_u *)&local_b8[10] != 0) {
        v26 = *(uint64_u *)local_b8;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    if ((uint8_t)v22 != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_141324300(void *a1)
{
    bool v1;

    v1 = *(uint32_u *)(((char *)(sub_141324320(a1))) + 20) == 1;
    return v1;
}

void *sub_141324320(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x62cce8a0)   != 0 ? a1 : NULL;
}

int8_t sub_141324350(void *a1)
{
    bool v1;

    v1 = *(uint32_u *)(((char *)(sub_141324320(a1))) + 20) == 2;
    return v1;
}

int8_t sub_141324370(void *a1)
{
    bool v1;

    v1 = *(uint32_u *)(((char *)(sub_141324320(a1))) + 20) == 3;
    return v1;
}
