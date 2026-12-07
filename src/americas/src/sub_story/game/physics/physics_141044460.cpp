#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141044460.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd7e0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2550.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/audio/audio_140935d20.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/physics/physics_140ee2890.h"
#include "americas/src/sub_story/game/physics/physics_141297be0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/physics/physics_1447cd250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_1451ee0e0.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"
#include "americas/src/sub_story/game/scene/scene_145cc0550.h"

void class_146208c80::vf111(struct s_141044460_1 *a2, void *a3)
{
    struct s_141044460_32 *v1;
    struct s_141044460_33 *v2;

    v1 = (struct s_141044460_32 *)a2->f0x38_64;
    if (v1 == NULL) {
        sub_1410444b0(((struct s_14002cd70_0 *)(this)), ((struct class_146208640 *)(a2)), a3); return;
    }
    for (;;) {
        v2 = (struct s_141044460_33 *)v1->f0x88_64;
        if (v2 == NULL) break;
        if ((uint32_t)a2->f0x155_8 - 3 > 1) {
            sub_1410444b0(((struct s_14002cd70_0 *)(this)), ((struct class_146208640 *)(a2)), a3); return;
        }
        a2 = (struct s_141044460_1 *)v2->f0x80_64;
        v1 = (struct s_141044460_32 *)a2->f0x38_64;
        if (v1 == NULL) {
            sub_1410444b0(((struct s_14002cd70_0 *)(this)), ((struct class_146208640 *)(a2)), a3); return;
        }
    }
    sub_1410444b0(((struct s_14002cd70_0 *)(this)), ((struct class_146208640 *)(a2)), a3); return;
}

void sub_1410444b0(struct s_1410444b0_0 *a1, struct s_1410444b0_1 *a2, void *a3)
{
    struct s_1410444b0_32 *v1;
    void *v2, *v3, *v49;
    uint8_t v4, v8, v13;
    struct s_1410444b0_33 *v5;
    struct s_1410444b0_34 *v6;
    struct s_1410444b0_35 *v7;
    struct s_1410444b0_38 *v9;
    struct s_1410444b0_36 *v10;
    struct s_1410444b0_37 *v11;
    struct s_1410444b0_39 *v12;
    uint32_t v14, v16, v18, v20, v22, v29, v31, v33, v35, v37, v39, v46, v48, v52, v55, v58, v59;
    uint64_t v15, v30, v32, v50, v51, v54, v57;
    bool v17, v19, v24, v28, v34, v36, v41, v45, v53, v56;
    uint64_t v21, v23, v25, v26, v27, v38, v40, v42, v43, v44;
    int32_t v47;
    struct s_1410444b0_41 *v60;
    uint32_t local_7c;
    uint8_t local_78[32];
    uint128_t local_58;

    if (__builtin_expect(!!((uint8_t)sub_1406c2550(a1) != 0), 0)) {
        return;
    }
    v1 = (struct s_1410444b0_32 *)sub_1451ee0e0(a1);
    if (v1 == NULL) {
        ((fn_t)*(uint64_u *)&g_149095b90)(&g_149095b78, a1, 0); return;
    }
    v2 = (void *)v1->f0x10_64;
    v3 = ((char *)(v2)) + 131;
    v4 = *(uint8_t *)v3;
    *(uint8_t *)v3 = 0;
    if (v4 == 1 && *(uint8_t *)(((char *)(v2)) + 133) == 1) {
        ((fn_t)*(uint64_u *)&g_149095bb0)(&g_149095b98, v2);
    }
    sub_1450f0720(((struct s_1450f0720_0 *)(local_78)), a1);
    v5 = ((struct s_1410444b0_33 *)(*(ptr_u *)&local_78[16]));
    if (v5 != NULL) {
        v6 = (struct s_1410444b0_34 *)v5->f0x90_64;
        for (; v6 != NULL; v6 = ((struct s_1410444b0_34 *)(v6->f0x98_64))) {
            v7 = (struct s_1410444b0_35 *)v6->f0x80_64;
            if ((uint32_t)v7->f0x155_8 - 3 <= 1) {
                sub_1410444b0(v7, a2, a3);
            }
        }
    }
    sub_140735f40(((struct s_1400554e0_0 *)(local_78)));
    v8 = *(uint8_t *)a3;
    if (__builtin_expect(!!(v8 > 5 || !(((uint32_t)38 >> ((uint32_t)v8 & 0x1f)) & 1)), 0)) {
        v9 = NULL;
    } else {
        if (a1->f0x155_8 != 3) {
            v9 = NULL;
        } else {
            if (__builtin_expect(!!(v8 != 5), 0)) {
                sub_145cc0550(((struct s_145cc0550_0 *)(v1)), a2);
            }
            v10 = (struct s_1410444b0_36 *)a1->f0x170_64;
            if (v10 == NULL) {
                v9 = NULL;
            } else {
                v11 = (struct s_1410444b0_37 *)v10->f0x4a0_64;
                if (v11 == NULL) {
                    v9 = NULL;
                } else {
                    v9 = (struct s_1410444b0_38 *)v11->f0x100_64;
                    if (__builtin_expect(!!((uint8_t)(*(uint8_t *)a3 - 1) > 1), 0)) {
                        if ((void *)v9 == a2) {
                            sub_140007c20(v10, 0);
                        }
                    } else {
                        sub_14268ca10(v10);
                    }
                }
            }
        }
        v12 = (struct s_1410444b0_39 *)sub_1451ee0e0(a1);
        if (((a2 == NULL) | (v12 == NULL)) == 0) {
            if (a2->f0x10_32 == *(uint32_u *)(v12->f0x10_64 + 120)) {
                *(ptr_u *)&local_78[24] = v12;
                *(uint128_u *)v12 = 0;
                v13 = a1->f0x155_8;
                if (v13 == 4) {
                    a1->f0x160_64 = 0;
                    sub_1447cd250(((struct s_14002eb40_35 *)(((char *)((void *)a1)) + 480)));
                } else if (v13 == 3) {
                    a1->f0x1b0_64 = 0;
                }
                local_7c = a1->f0x10_32;
                v14 = *(uint32_u *)&g_1477aed08;
                for (;;) {
                continue_b30:
                    v15 = v14;
                    if ((v14 & 0x1ff0000) == 0) {
                        v16 = atomic_cas32((uint64_t)&g_1477aed08, v14, v14 + 1);
                        v17 = v14 == v16;
                        if (v14 == v16) break;
                        v14 = v17 ? v15 : (uint64_t)v16;
                    } else {
                        v18 = atomic_cas32((uint64_t)&g_1477aed08, v14, v14 + 256);
                        v19 = v14 == v18;
                        if (v14 != v18) {
                            v14 = v19 ? v15 : (uint64_t)v18;
                            continue;
                        }
                        v20 = ((uint32_t)*(uint64_u *)&g_1477aed10 >> 7) & 0xffffff;
                        v21 = *(uint64_u *)&g_1477aed10;
                        v22 = v20;
                        while (v22 != 0) {
                            if (__builtin_expect(!!(v21 < 4294967296), 0)) {
                                pause();
                                v21 = *(uint64_u *)&g_1477aed10;
                            } else {
                                v23 = atomic_cas64((uint64_t)&g_1477aed10, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                                v24 = v21 == v23;
                                v25 = v24 ? v21 : v23;
                                if (v21 == v25) {
                                    v14 = v15;
                                    goto continue_b30;
                                }
                                v21 = v25;
                            }
                            v22 = v22 - 1;
                        }
                        v26 = *(uint64_u *)&g_1477aed10;
                        do {
                            *(uint64_u *)local_78 = v26;
                            for (; v26 <= 4294967295; v26 = *(uint64_u *)local_78) {
                                if ((uint8_t)sub_140006180(&g_1477aed10, 1, local_78) != 0) {
                                    v14 = v15;
                                    goto continue_b30;
                                }
                            }
                            v27 = atomic_cas64((uint64_t)&g_1477aed10, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                            v28 = v26 == v27;
                            v26 = v28 ? v26 : v27;
                        } while (*(uint64_u *)local_78 != (uint64_t)v26);
                        v14 = v15;
                    }
                }
                v29 = *(uint32_u *)&g_1477aed20;
                v30 = *(uint32_u *)&g_1477aed24;
                for (;;) {
                    if ((uint32_t)v30 != v29) goto continue_14104477b;
                    sub_140323580(((struct s_14002cd70_36 *)(&g_1477aed08)));
                L_b52:
                    v31 = *(uint32_u *)&g_1477aed08;
                    for (;;) {
                    continue_b53:
                        v32 = v31;
                        if (__builtin_expect(!!((v31 & 0x10000ff) == 0), 1)) {
                            v33 = atomic_cas32((uint64_t)&g_1477aed08, v31, v31 | 0x1000000);
                            v34 = v31 == v33;
                            if (v31 == v33) break;
                            v31 = v34 ? v32 : (uint64_t)v33;
                        } else {
                            v35 = atomic_cas32((uint64_t)&g_1477aed08, v31, v31 + 0x10000);
                            v36 = v31 == v35;
                            if (v31 != v35) {
                                v31 = v36 ? v32 : (uint64_t)v35;
                                continue;
                            }
                            v37 = ((uint32_t)*(uint64_u *)&g_1477aed18 >> 7) & 0xffffff;
                            v38 = *(uint64_u *)&g_1477aed18;
                            v39 = v37;
                            while (v39 != 0) {
                                if (__builtin_expect(!!(v38 < 4294967296), 0)) {
                                    pause();
                                    v38 = *(uint64_u *)&g_1477aed18;
                                } else {
                                    v40 = atomic_cas64((uint64_t)&g_1477aed18, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                                    v41 = v38 == v40;
                                    v42 = v41 ? v38 : v40;
                                    if (v38 == v42) {
                                        v31 = v32;
                                        goto continue_b53;
                                    }
                                    v38 = v42;
                                }
                                v39 = v39 - 1;
                            }
                            v43 = *(uint64_u *)&g_1477aed18;
                            do {
                                *(uint64_u *)local_78 = v43;
                                for (; v43 <= 4294967295; v43 = *(uint64_u *)local_78) {
                                    if ((uint8_t)sub_140006180(&g_1477aed18, 1, local_78) != 0) {
                                        v31 = v32;
                                        goto continue_b53;
                                    }
                                }
                                v44 = atomic_cas64((uint64_t)&g_1477aed18, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                                v45 = v43 == v44;
                                v43 = v45 ? v43 : v44;
                            } while (*(uint64_u *)local_78 != (uint64_t)v43);
                            v31 = v32;
                        }
                    }
                    v46 = *(uint32_u *)&g_1477aed24;
                    v47 = *(uint32_u *)&g_1477aed20;
                    if (((v47 < 1) | (v46 != (uint32_t)v47)) != 0) {
                        v48 = v47;
                    } else {
                        v48 = (uint64_t)v46 << 1;
                        if (v46 < 17) {
                            v49 = (void *)&g_1477aed30;
                        } else {
                            v49 = (void *)sub_144d9c140(4, (uint64_t)v46 << 3);
                        }
                        if (*(uint32_u *)&g_1477aed24 != 0) {
                            memcpy(v49, ((void *)(*(uint64_u *)&g_1477aed28)), (uint64_t)*(uint32_u *)&g_1477aed24 << 2);
                        }
                        v50 = *(uint64_u *)&g_1477aed28;
                        if (((v50 == 0) | (v50 == (uint64_t)&g_1477aed30)) == 0) {
                            sub_144d9c130(v50);
                        }
                        *(ptr_u *)&g_1477aed28 = v49;
                        *(uint32_u *)&g_1477aed20 = v48;
                    }
                    v51 = *(uint32_u *)&g_1477aed24;
                    for (;;) {
                        if ((uint32_t)v51 == v48) break;
                        v52 = atomic_cas32((uint64_t)&g_1477aed24, (uint32_t)v51, (uint32_t)(v51 + 1));
                        v53 = (uint32_t)v51 == v52;
                        v54 = v53 ? v51 : (uint64_t)v52;
                        if ((uint32_t)v51 == v52) {
                            *(uint32_u *)(*(uint64_u *)&g_1477aed28 + ((uint64_t)(uint32_t)v54 << 2)) = local_7c;
                            break;
                        }
                        v51 = v54;
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(&g_1477aed08)));
                    break;
                continue_14104477b:
                    v55 = atomic_cas32((uint64_t)&g_1477aed24, (uint32_t)v30, (uint32_t)(v30 + 1));
                    v56 = (uint32_t)v30 == v55;
                    v57 = v56 ? (uint64_t)(uint32_t)v30 : (uint64_t)v55;
                    if ((uint32_t)v30 == v55) {
                        v58 = local_7c;
                        *(uint32_u *)(*(uint64_u *)&g_1477aed28 + (v57 << 2)) = v58;
                        v59 = *(uint32_u *)&g_1477aed20;
                        ((void (*)(FD_ANYARGS))sub_140323580)(&g_1477aed08, (uint8_t)v58);
                        if ((uint32_t)v57 == v59) goto L_b52;
                        break;
                    }
                    v30 = v57;
                }
                sub_140ee2890(((struct s_140ee2890_0 *)(*(uint64_u *)&local_78[24])), a2);
            }
        }
        if ((uint8_t)sub_1406c2550(a1) == 0) {
            ((fn_t)*(uint64_u *)&g_149095b90)(&g_149095b78, a1, 0);
        }
    }
    if ((uint8_t)sub_1406c2550(a1) == 0) {
        return;
    }
    v60 = (struct s_1410444b0_41 *)a1->f0x38_64;
    if (__builtin_expect(!!(v60 == NULL), 0)) {
        if (v9 == NULL) {
            return;
        }
    } else if (v9 == NULL || v60->f0x88_64 != 0) {
        return;
    }
    sub_14532beb0(((struct s_140007c20_0 *)(v9->f0x170_64)), 0);
    local_58 = 0;
    sub_141297be0(v9, ((uint64_t)(&local_58)));
    return;
}
