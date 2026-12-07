#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413dfc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140323c20.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140f48180.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/network/network_14195ac80.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/vfx/vfx_141f866e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a05730.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/peds/peds_143ccaa60.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"

int8_t sub_1413dfc00(struct s_1413dfc10_0 *a1, struct s_1413dfce0_1 *a2)
{
    return sub_1413dfc10(a1, a2);
}

int8_t sub_1413dfc10(struct s_1413dfc10_0 *a1, struct s_1413dfce0_1 *a2)
{
    uint64_t v1, v3, v6, v7, v8;
    uint32_t v2, v4, v9, v12;
    bool v5;
    uint8_t v10;
    struct s_1413dfc10_32 *v11;

    v1 = sub_1413dfce0(a1, a2);
    if ((uint8_t)v1 == 0) {
        return 1;
    }
    v2 = *(uint32_u *)&g_14abb3360;
    v3 = *(uint32_u *)&g_14abb3364;
    for (;;) {
        if ((uint32_t)v3 == v2) break;
        v4 = atomic_cas32((uint64_t)&g_14abb3364, (uint32_t)v3, (uint32_t)(v3 + 1));
        v5 = (uint32_t)v3 == v4;
        v6 = v5 ? (uint64_t)(uint32_t)v3 : (uint64_t)v4;
        if ((uint32_t)v3 == v4) {
            v1 = v6 * 3;
            v7 = v6 * 24;
            *(uint128_u *)(g_14abb3368 + v7) = *(uint128_u *)a2;
            v8 = v7 + (uint64_t)g_14abb3378;
            *(uint32_u *)v8 = 0x1ffff;
            if (a1 == NULL) {
                v9 = 0x1ffff;
            } else {
                v10 = a1->f0x30_8;
                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
                v12 = (uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
                v1 = v12;
            }
            *(uint32_u *)v8 = v9;
            if ((uint32_t)v6 == v2) break;
            return 1;
        }
        v3 = v6;
    }
    return 0;
}

int8_t sub_1413dfce0(struct s_1413dfce0_0 *a1, struct s_1413dfce0_1 *a2)
{
    uint8_t v1, v7, v22, v28, v35, v39, v40, v42, v44, v46;
    struct s_1413dfce0_32 *v2, *v6;
    struct s_1413dfce0_33 *v3;
    int16_t v4;
    void *v5, *v25, *v26;
    uint32_t v8, v12, v13, v36, v38, v49, v51;
    uint64_t v9, v16, v18, v29, v32, v34;
    struct s_1413dfce0_36 *v10;
    struct s_1413dfce0_35 *v11;
    struct s_1413dfce0_37 *v14, *v15, *v17;
    uint16_t v19;
    struct s_1413dfce0_38 *v20;
    bool v21;
    struct s_1413dfce0_47 *v23;
    struct s_1413dfce0_48 *v24;
    struct s_1413dfce0_52 *v27;
    struct s_1413dfce0_42 *v30, *v31, *v33;
    struct s_1413dfce0_43 *v37;
    struct s_1413dfce0_44 *v41;
    struct s_1413dfce0_50 *v43;
    struct s_1413dfce0_49 *v45;
    struct s_1413dfce0_51 *v47;
    struct s_1413dfce0_39 *v48;
    struct s_1413dfce0_40 *v50;
    struct s_1413dfce0_41 *v52;
    uint8_t local_58[20];

    v1 = a1->f0x30_8;
    if (v1 != 3) {
        v2 = (struct s_1413dfce0_32 *)a1->f0x38_64;
    } else {
        v2 = (struct s_1413dfce0_32 *)sub_144e258f0(a1);
        v3 = (struct s_1413dfce0_33 *)sub_144e525d0(a1->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0x8e_16;
            if (v4 != -1) {
                v5 = *(ptr_u *)(v3->f0x20_64 + ((uint64_t)(uint32_t)v4 << 3));
                if (v5 != NULL) {
                    v6 = *(ptr_u *)v5;
                    if (v6 != NULL && v6->f0x10_32 != 0) {
                        v7 = 0;
                        goto L_b14;
                    }
                }
            }
        }
    }
    if (v2 == NULL || v2->f0x10_32 == 0) {
        return 0;
    }
    if (v1 != 4) {
        v7 = 0;
        v6 = v2;
    } else {
        v7 = (uint8_t)sub_144eaa590(a1->f0x9c_32);
        v6 = v2;
    }
L_b14:
    if ((v6->f0x100_32 & 0x210002) == 0) {
        return 0;
    }
    v8 = *(uint32_u *)(a2->f0x0_64 + 48);
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            v10 = (struct s_1413dfce0_36 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0);
        }
    }
    if ((void *)v10 != a1) {
        sub_141a9b770(local_58, &g_14ab4e8d0, 1);
        v14 = *(ptr_u *)&g_14ab4e8f8;
        if (v14 != NULL) {
            v15 = NULL;
            do {
                v16 = v14->f0x20_64;
                if (v16 < (uint64_t)a1 || (v16 <= (uint64_t)a1 && (int32_t)v14->f0x28_32 <= -2)) {
                    v14 = (struct s_1413dfce0_37 *)(v14->f0x8_64 & 0xfffffffffffffffe);
                } else {
                    v15 = v14;
                    v14 = (struct s_1413dfce0_37 *)v14->f0x10_64;
                }
            } while (v14 != NULL);
            if (v15 == NULL) {
                v17 = NULL;
            } else {
                v18 = v15->f0x20_64;
                if (v18 > (uint64_t)a1) {
                    v17 = NULL;
                } else {
                    v17 = (struct s_1413dfce0_37 *)(v18 < (uint64_t)a1 ? (uint64_t)v15 : ((int32_t)v15->f0x28_32 < 0 ? (uint64_t)v15 : 0));
                }
            }
        } else {
            v17 = NULL;
        }
        if (*(uint8_t *)&local_58[8] == 1) {
            sub_1402c59f0(*(uint64_u *)local_58);
        }
        if (v17 != NULL) {
            sub_141763680(*(uint64_u *)(a2->f0x0_64 + 40), a2->f0x8_64, local_58, __noarg);
            v19 = *(uint16_u *)(a2->f0x0_64 + 56);
            v20 = *(ptr_u *)&local_58[8];
            if (((v20 == NULL) | (*(uint32_u *)&local_58[16] >= v19)) == 0) {
                v21 = v10 == NULL;
                if (v21) {
                    v22 = 1;
                } else {
                    v23 = (struct s_1413dfce0_47 *)v10->f0x38_64;
                    if (v23 == NULL || v23->f0x10_32 == 0) {
                        return 0;
                    }
                    v22 = (v23->f0x156_8 & 0xfe) == 2;
                }
                if (v22 != 0 && (v6->f0x156_8 & 0xfe) == 2) {
                    v24 = (struct s_1413dfce0_48 *)sub_1450ed6c0(a1->f0x9c_32);
                    if (v24 == NULL) {
                        v25 = NULL;
                    } else {
                        v25 = (void *)v24->f0x10_64;
                    }
                    if (v21) {
                        v26 = NULL;
                    } else {
                        v27 = (struct s_1413dfce0_52 *)sub_1450ed6c0(v10->f0x9c_32);
                        if (v27 == NULL) {
                            v26 = NULL;
                        } else {
                            v26 = (void *)v27->f0x10_64;
                        }
                    }
                    if (v25 == NULL) {
                        if (v26 != a1) goto L_b25;
                    } else if (v26 != a1 && v25 != v10 && v25 != v26) goto L_b25;
                    if (sub_143a05730(v17->f0x258_64, v20->f0x5c_32) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
L_b25:
    v28 = a1->f0x30_8;
    if (v28 == 2) {
        v29 = sub_143a10730(a1);
    } else {
        if (v28 == 4) {
            sub_141a9b770(local_58, &g_14ab4e8d0, 1);
            v30 = *(ptr_u *)&g_14ab4e8f8;
            if (v30 != NULL) {
                v31 = NULL;
                do {
                    v32 = v30->f0x20_64;
                    if (v32 < (uint64_t)a1 || (v32 <= (uint64_t)a1 && (int32_t)v30->f0x28_32 <= -2)) {
                        v30 = (struct s_1413dfce0_42 *)(v30->f0x8_64 & 0xfffffffffffffffe);
                    } else {
                        v31 = v30;
                        v30 = (struct s_1413dfce0_42 *)v30->f0x10_64;
                    }
                } while (v30 != NULL);
                if (v31 == NULL) {
                    v33 = NULL;
                } else {
                    v34 = v31->f0x20_64;
                    if (v34 > (uint64_t)a1) {
                        v33 = NULL;
                    } else {
                        v33 = (struct s_1413dfce0_42 *)(v34 < (uint64_t)a1 ? (uint64_t)v31 : ((int32_t)v31->f0x28_32 < 0 ? (uint64_t)v31 : 0));
                    }
                }
            } else {
                v33 = NULL;
            }
            if (*(uint8_t *)&local_58[8] == 1) {
                sub_1402c59f0(*(uint64_u *)local_58);
            }
            if (v33 != NULL && (v35 = v33->f0x2e9_8, (((v35 >> 6) | v35) & 1) != 0)) {
                return 0;
            }
            v36 = a1->f0x9c_32;
            v37 = (struct s_1413dfce0_43 *)sub_1452f71a0(v36);
            if (v37 != NULL) {
                v38 = v37->f0x10_32;
                if (((uint8_t)v38 & 2) != 0 || ((v37->f0x14_32 & 0x12) | (v38 & 0x10)) != 0) {
                    return 0;
                }
            }
            v39 = (uint8_t)sub_144f40600(v36);
            if (v39 == 0) {
                v40 = 0;
            } else {
                v41 = (struct s_1413dfce0_44 *)sub_144fa4a90(v36);
                if ((v41->f0x28_8 & 1) != 0) {
                    if ((uint8_t)sub_144dd11b0(v36) != 0) {
                        v40 = 0;
                        goto L_b52;
                    }
                }
                if ((*(uint8_t *)(v41->f0x18_64 + 97) & 4) != 0) {
                    v40 = 1;
                } else {
                    v40 = 0;
                }
            }
        L_b52:
            if (v7 == 0) {
                v42 = 0;
            } else {
                v42 = (*(uint8_t *)(sub_14536abf0(v36) + 37) & 0x20) >> 5;
            }
            if (sub_144eaa5a0(v36) == 0) {
                v43 = (struct s_1413dfce0_50 *)sub_144de6230(v36);
                v44 = 1;
                if (v43 != NULL && v43->f0x30_8 == 4) {
                    v44 = sub_144eaa5a0(v43->f0x9c_32) == 0;
                }
            } else {
                v44 = 0;
            }
            v45 = (struct s_1413dfce0_49 *)sub_144e8f970(v36);
            if (v45 == NULL) {
                v46 = 0;
            } else {
                v46 = v45->f0xb8_8;
            }
            sub_141763680(*(uint64_u *)(a2->f0x0_64 + 40), a2->f0x8_64, local_58, __noarg);
            if ((v46 & 1) == 0 && *(uint32_u *)&local_58[16] < *(uint16_u *)(a2->f0x0_64 + 56)) {
                v47 = *(ptr_u *)&local_58[8];
                if (v47 != NULL && (v47->f0x125_8 & 4) != 0) {
                    if ((uint8_t)sub_141763920(a1, 2) == 0) {
                        if ((uint8_t)sub_141763920(a1, 1) == 0) {
                            return 0;
                        }
                    }
                }
            }
            if (((v39 ^ 1) | v40) != 1 || ((v44 | (v40 | v42)) & 1) == 0) {
                return 0;
            }
            v29 = sub_141f866e0(a1);
            if ((uint8_t)v29 == 0) {
                return 1;
            }
            return 0;
        }
        if (v28 != 3) {
            return 0;
        }
        v48 = (struct s_1413dfce0_39 *)sub_1452f71a0(a1->f0x9c_32);
        if (v48 != NULL) {
            v49 = v48->f0x10_32;
            if (((uint8_t)v49 & 2) != 0 || ((v48->f0x14_32 & 0x12) | (v49 & 0x10)) != 0) {
                return 0;
            }
        }
        sub_141763680(*(uint64_u *)(a2->f0x0_64 + 40), a2->f0x8_64, local_58, __noarg);
        v50 = *(ptr_u *)&local_58[8];
        if (((v50 == NULL) | (*(uint32_u *)&local_58[16] >= *(uint16_u *)(a2->f0x0_64 + 56))) == 0) {
            if (sub_1410cdb50(v50->f0xa0_32) == (uint64_t)a1) {
                v51 = a1->f0x9c_32;
                if ((uint8_t)sub_144da28f0(v51) != 0 && (v50->f0x128_8 & 2) != 0) {
                    v52 = (struct s_1413dfce0_41 *)sub_144da6540(v51);
                    if (v52 != NULL) {
                        if ((uint8_t)sub_143ccaa60(v52->f0x330c_32) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
        v29 = sub_14195ac80(a1);
    }
    if ((uint8_t)v29 == 0) {
        return 0;
    }
    return 1;
}
