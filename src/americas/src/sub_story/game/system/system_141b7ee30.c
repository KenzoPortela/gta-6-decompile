#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b7ee30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/scene/scene_14095c500.h"
#include "americas/src/sub_story/game/renderer/renderer_140cda4f0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/system/system_141939860.h"
#include "americas/src/sub_story/game/system/system_14193f3d0.h"
#include "americas/src/sub_story/game/script/script_1419696a0.h"
#include "americas/src/sub_story/game/text/text_1419936d0.h"
#include "americas/src/sub_story/game/text/text_141993700.h"
#include "americas/src/sub_story/game/task/ai_141f6c510.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b70.h"

int32_t sub_141b7ee30(struct s_141b7ee30_0 *a1, struct s_141b7ee30_1 *a2)
{
    uint32_t v1, v3, v5, v7, v11, v14, v16;
    struct s_141b7ee30_32 *v2;
    void *v4, *v9, *v10, *v13;
    uint64_t v6, v8, v12, v19, v20, v24;
    struct s_144ef62d0_0 *v15;
    uint8_t v17, v22;
    struct s_140447980_0 *v18;
    struct s_141b7ee30_33 *v21;
    int32_t v23;

    v1 = a2->f0x100_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = *(uint32_u *)(v4 + ((uint64_t)v3 << 2));
    if ((~v5 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v6 = v2->f0x0_64;
    if (v6 == 0) {
        return 0;
    }
    v7 = v2->f0x8_32;
    v8 = a1->f0x8_64;
    v9 = (void *)(v3 * v7 + v6);
    if ((uint8_t)sub_144fd55e0(*(uint32_u *)(v9 + 156)) == 0) {
        return 0;
    }
    v10 = (void *)(v8 & 0xfffffffffffffff0);
    v11 = (uint32_t)(((uint64_t)v10 - v6) / v7) & 0x1ffff;
    v12 = sub_141b7f050(v9, (*(uint32_u *)(v4 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11);
    v13 = v10 + 156;
    v14 = *(uint32_u *)v13;
    v15 = (struct s_144ef62d0_0 *)sub_144e59150(v14);
    if (v15 == NULL) {
        v16 = v14;
        v17 = 0;
    } else {
        v17 = (uint8_t)sub_144ef62d0(v15, 0);
        v16 = *(uint32_u *)v13;
    }
    v18 = (struct s_140447980_0 *)sub_144fe0500(v16);
    if (v18 != NULL) {
        v19 = sub_140447980(v18);
        v16 = *(uint32_u *)v13;
        v17 = (uint8_t)v19 | v17;
    }
    v20 = sub_1452e3b70(v16);
    if (v20 == 0 || (*(uint8_t *)v20 & 2) == 0) {
        v21 = (struct s_141b7ee30_33 *)sub_1419936d0(*(uint32_u *)v13);
        v22 = v17;
    } else {
        v22 = (uint8_t)sub_1404f6a10(v10, v9, 1) | v17;
        v21 = (struct s_141b7ee30_33 *)sub_1419936d0(*(uint32_u *)v13);
    }
    if (v22 != 0) {
        if ((uint8_t)v12 != 0) {
            return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        }
    } else {
        if (v21->f0x4_32 == 0) {
            return 0;
        }
        v23 = (uint32_t)sub_141b7f0c0(v21, v10);
        if (v23 < 0) {
            if ((uint8_t)sub_141b7f260(a1->f0x5c_32, a1->f0x60_64, v9) != 0) {
                sub_141169bc0(a1, 0, 0);
                return 0;
            }
        } else {
            if ((uint8_t)v12 != 0) {
                sub_141993700(v21, v10, v9);
                return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            }
            if (v23 != 0) {
                return 0;
            }
        }
    }
    sub_141b7f160((void *)a1 + 88, v9);
    v24 = sub_141b7f070(v10, a2->f0xe0_64, (uint8_t)a2->f0x15c_32);
    if ((uint8_t)sub_141b7f060(v9, v10, a2, (uint8_t)v24) != 0) {
        sub_141993700(v21, v10, v9);
        return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_141b7f050(void *a1, uint32_t a2)
{
    return sub_141b7f280(a1, a2);
}

int32_t sub_141b7f060(void *a1, void *a2, struct s_141b7f4e0_2 *a3, uint8_t a4)
{
    return sub_141b7f4e0(a1, a2, a3, a4);
}

int32_t sub_141b7f070(struct s_141b7f070_0 *a1, int16_t a2, uint8_t a3)
{
    uint64_t rax;
    struct s_140447980_0 *v1;

    if (a2 < 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    if (a3 != 2) {
        v1 = (struct s_140447980_0 *)sub_144fe0500(a1->f0x9c_32);
        if (v1 != NULL) {
            rax = sub_140447980(v1);
            if ((uint8_t)rax != 0) {
                return (rax & 0xffffffffffffff00) | 1;
            }
        }
        return sub_144ef6160(a1);
    }
    rax = a3;
    return (rax & 0xffffffffffffff00) | 1;
}

int32_t sub_141b7f0c0(struct s_141b7f0c0_0 *a1, void *a2)
{
    int32_t v1;
    struct s_141b7f0c0_32 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5, v6, v7;

    v1 = a1->f0x4_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (void *)a1 + 8;
    v4 = 0;
    do {
        v5 = *(uint32_u *)v3;
        if (v5 == 0x1ffff) goto continue_141b7f12b;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_141b7f12b;
        if (v6 * v2->f0x8_32 + v2->f0x0_64 != (uint64_t)a2) goto continue_141b7f12b;
        if (v4 == 0) {
            return 0;
        }
        *(uint32_u *)(v3 + 12) = (uint32_t)sub_144fd53c0();
        return v4;
    continue_141b7f12b:
        v4 = v4 + 1;
        v3 = v3 + 24;
    } while ((uint64_t)v1 != v4);
    return 0xffffffff;
}

int8_t sub_141b7f160(struct s_141b7f160_0 *a1, void *a2)
{
    uint32_t v1, v5, v6, v8, v9;
    void *v2, *v10;
    uint8_t v3;
    struct s_141b7f160_32 *v4;
    uint64_t v7, v11;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = (uint8_t)sub_141b7f260(v1, v2, a2);
    if (v3 != 0) {
        return v3 ^ 1;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    if (v1 != a1->f0x0_32) {
        v7 = v1;
    } else {
        v8 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v2 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
        v9 = a1->f0x4_32;
        if (v9 != 0) {
            v10 = (void *)a1->f0x8_64;
            if (v9 != 1) {
                if (v9 != 2) {
                    memcpy(v2, v10, (uint64_t)v9 << 2);
                } else {
                    *(uint64_u *)v2 = *(uint64_u *)v10;
                }
            } else {
                *(uint32_u *)v2 = *(uint32_u *)v10;
            }
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v2;
        a1->f0x0_32 = v8;
        v7 = a1->f0x4_32;
    }
    a1->f0x4_32 = v7 + 1;
    *(uint32_u *)(v2 + ((uint64_t)(uint32_t)v7 << 2)) = v6;
    return v3 ^ 1;
}

int8_t sub_141b7f260(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;
    uint8_t v2;

    if (a1 != 0) {
        v1 = sub_1419399b0(a1, a2, a3);
        v2 = (uint32_t)v1 != -1;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_141b7f280(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v8, v9, v10, v11, v13, v14, v17, v18, v19, v20, v23, v24, v28, v29, v31,
        v33, v35;
    bool v3, v32, v37, v41;
    struct s_141b7f280_32 *v4;
    void *v7, *v15, *v22, *v26, *v27;
    uint128_t v12, v16;
    uint64_t v21, v25, v30;
    int64_t v34, v36, v38, v39, v40;
    uint64_t local_40;

    if (a2 != 0x1ffff) {
        v1 = *(uint32_u *)&g_14751ad38;
        for (;;) {
        continue_b3:
            if ((v1 & 0x1ff0000) == 0) {
                v2 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 1);
                v3 = v1 == v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = (struct s_141b7f280_32 *)sub_142367fd0(a1);
                if (v4 == NULL) {
                    v5 = 0;
                    sub_140323580(&g_14751ad38);
                    return v5;
                }
                v6 = v4->f0x510_32;
                if (v6 == 0) {
                    v5 = 0;
                    sub_140323580(&g_14751ad38);
                    return v5;
                }
                v7 = (void *)v4->f0x518_64;
                v8 = v6 - 1;
                v9 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                v11 = (v10 >> 16) ^ v10;
                v12 = (uint8_t)v11 & 0x7f;
                v13 = v11 >> 7;
                for (;;) {
                    v14 = v13 & v8;
                    v15 = v7 + (uint64_t)v14 * 144;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        for (;;) {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) == a2) {
                                v20 = (v14 << 4) | v19;
                                if (v20 == -1) {
                                    v5 = 0;
                                    sub_140323580(&g_14751ad38);
                                    return v5;
                                }
                                v21 = v19 & 0xf;
                                v22 = v7 + (uint64_t)(v20 >> 4) * 144;
                                sub_140004b40(&g_14abcdcd8);
                                v23 = *(uint32_u *)(v22 + (v21 << 3) + 20);
                                v24 = v23 & 0x3fffff;
                                if (v24 > 31) {
                                    v5 = 0;
                                    sub_144d9dab0(&g_14abcdcd8);
                                    sub_140323580(&g_14751ad38);
                                    return v5;
                                }
                                v25 = (uint64_t)v4 + 8;
                                v26 = (void *)(v25 + (uint64_t)v24 * 40);
                                v27 = v26 + 12;
                                v28 = *(uint32_u *)v27;
                                if (v28 == -1) {
                                    v5 = (v25 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v26 + 8) == v23);
                                } else {
                                    if (v28 == 0) {
                                        v5 = 0;
                                        sub_144d9dab0(&g_14abcdcd8);
                                        sub_140323580(&g_14751ad38);
                                        return v5;
                                    }
                                    if (v28 <= *(uint32_u *)&g_14abbef40) {
                                        *(uint32_u *)v27 = 0;
                                        *(uint64_u *)v26 = 0;
                                        v5 = 0;
                                        sub_144d9dab0(&g_14abcdcd8);
                                        sub_140323580(&g_14751ad38);
                                        return v5;
                                    }
                                    v5 = (v25 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v26 + 8) == v23);
                                }
                                sub_144d9dab0(&g_14abcdcd8);
                                sub_140323580(&g_14751ad38);
                                return v5;
                            }
                            v29 = (v18 - 1) & v18;
                            if (v29 == 0) break;
                            v18 = v29;
                        }
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
                v5 = 0;
                sub_140323580(&g_14751ad38);
                return v5;
            }
            v30 = v1;
            v31 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 256);
            v32 = v1 == v31;
            if (v1 != v31) {
                v1 = v32 ? v30 : (uint64_t)v31;
                continue;
            }
            v33 = ((uint32_t)*(uint64_u *)&g_14751ad40 >> 7) & 0xffffff;
            v34 = *(uint64_u *)&g_14751ad40;
            v35 = v33;
            while (v35 != 0) {
                if (v34 < 4294967296) {
                    pause();
                    v34 = *(uint64_u *)&g_14751ad40;
                } else {
                    v36 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                    v37 = v34 == v36;
                    v38 = v37 ? v34 : v36;
                    if (v34 == v38) {
                        v1 = v30;
                        goto continue_b3;
                    }
                    v34 = v38;
                }
                v35 = v35 - 1;
            }
            v39 = *(uint64_u *)&g_14751ad40;
            do {
                local_40 = v39;
                for (; v39 <= 4294967295; v39 = local_40) {
                    if ((uint8_t)sub_140006180(&g_14751ad40, 1, &local_40) != 0) {
                        v1 = v30;
                        goto continue_b3;
                    }
                }
                v40 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                v41 = v39 == v40;
                v39 = v41 ? v39 : v40;
            } while (local_40 != (uint64_t)v39);
            v1 = v30;
        }
    }
    return 0;
}

int32_t sub_141b7f4e0(uint64_t a1, uint64_t a2, struct s_141b7f4e0_2 *a3, uint8_t a4)
{
    struct s_141b7f4e0_32 *v1;
    uint32_t v2, v3, v5, v7, v10, v11, v12, v15, v16, v18, v19, v21, v24, v26, v28, v29, v30, v32, v33,
        v36, v38, v41, v42, v43, v45, v46, v48, v49, v53, v54, v56, v58;
    uint64_t v4, v6, v13, v17, v23, v31, v34, v44, v50;
    bool v8, v22, v27, v55, v60, v64;
    struct s_141b7f4e0_33 *v9;
    uint8_t v14;
    void *v20, *v25, *v35, *v37, *v40, *v51;
    struct s_141b7f4e0_34 *v39;
    struct s_141b7f4e0_35 *v47;
    struct s_141b7f4e0_36 *v52;
    int64_t v57, v59, v61, v62, v63;
    uint8_t local_78[17];
    uint8_t local_60[17];
    uint32_t local_44;

    v1 = (struct s_141b7f4e0_32 *)sub_14073b020(a3->f0x150_64);
    v2 = v1->f0x1c_32;
    if (v2 != -1) {
        v3 = v2;
    } else {
        v3 = v1->f0x18_32;
    }
    v4 = sub_1419696a0(a3->f0x118_32, a2);
    sub_141f6c510(local_60, a3, (uint8_t)v4, v3);
    *(uint8_t *)&local_60[16] = a4;
    v5 = *(uint32_u *)&g_14751ad38;
    for (;;) {
    continue_b3:
        v6 = v5;
        if ((v5 & 0x10000ff) == 0) {
            v7 = atomic_cas32((uint64_t)&g_14751ad38, v5, v5 | 0x1000000);
            v8 = v5 == v7;
            if (v5 != v7) {
                v5 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = (struct s_141b7f4e0_33 *)sub_142367fd0(a1);
            if (v9 == NULL) {
                v10 = 0;
                sub_140465670(&g_14751ad38);
                return v10;
            }
            sub_140004b40(&g_14abcdcd8);
            v11 = *(uint32_u *)&g_14abbef40;
            v12 = v9->f0x14_32;
            if (v11 == 0) {
                v13 = *(uint64_u *)local_60;
                if (v12 == 0) {
                    v14 = 1;
                    v15 = 0;
                    v16 = 0;
                } else {
                    v14 = 0;
                    v15 = 1;
                    v16 = v9->f0x8_64 == v13;
                }
                v17 = 60;
                v18 = 0;
                v19 = 1;
                do {
                    v20 = (void *)v9 + v17;
                    v21 = *(uint32_u *)v20;
                    if (v21 == -1) {
                        v15 = v15 + 1;
                        v16 = v16 + (*(uint64_u *)(v20 - 12) == v13);
                    } else {
                        if (v21 != 0) {
                            if (v21 > *(uint32_u *)&g_14abbef40) {
                                v15 = v15 + 1;
                                v16 = v16 + (*(uint64_u *)(v20 - 12) == v13);
                                goto continue_b36;
                            }
                            *(uint32_u *)v20 = 0;
                            *(uint64_u *)(v20 - 12) = 0;
                        }
                        v22 = (v14 & 1) == 0;
                        v14 = v22 ? 1 : (uint32_t)v14;
                        v18 = v22 ? v19 : v18;
                    }
                continue_b36:
                    v17 = v17 + 40;
                    v19 = v19 + 1;
                } while (v17 != 1300);
            } else {
                if (v12 == -1) {
                    v14 = 0;
                    v15 = 1;
                    v16 = v9->f0x8_64 == *(uint64_u *)local_60;
                } else {
                    v14 = 1;
                    if (v12 != 0) {
                        if (v12 <= v11) {
                            v9->f0x14_32 = 0;
                            v9->f0x8_64 = 0;
                            v15 = 0;
                            v16 = 0;
                        } else {
                            v14 = 0;
                            v15 = 1;
                            v16 = v9->f0x8_64 == *(uint64_u *)local_60;
                        }
                    } else {
                        v15 = v12;
                        v16 = v12;
                    }
                }
                v13 = *(uint64_u *)local_60;
                v23 = 60;
                v18 = 0;
                v24 = 1;
                do {
                    v25 = (void *)v9 + v23;
                    v26 = *(uint32_u *)v25;
                    if (v26 == -1) {
                        v15 = v15 + 1;
                        v16 = v16 + (*(uint64_u *)(v25 - 12) == v13);
                    } else {
                        if (v26 != 0) {
                            if (v26 > v11) {
                                v15 = v15 + 1;
                                v16 = v16 + (*(uint64_u *)(v25 - 12) == v13);
                                goto continue_b46;
                            }
                            *(uint32_u *)v25 = 0;
                            *(uint64_u *)(v25 - 12) = 0;
                        }
                        v27 = (v14 & 1) == 0;
                        v14 = v27 ? 1 : (uint32_t)v14;
                        v18 = v27 ? v24 : v18;
                    }
                continue_b46:
                    v23 = v23 + 40;
                    v24 = v24 + 1;
                } while (v23 != 1300);
            }
            if ((v14 & 1) == 0 || (*(uint8_t *)&local_60[16] == 0 && (*(uint32_u *)&local_60[8] <= v16 || *(uint32_u *)&local_60[12] <= v15))) {
                v28 = 0;
            } else {
                v29 = v9->f0x508_32;
                v30 = v29 + 1 + (v29 == -1);
                v9->f0x508_32 = v30;
                v31 = (uint64_t)&v9->f0x8_64 + (uint64_t)v18 * 40;
                *(uint32_u *)(v31 + 12) = 0xffffffff;
                *(uint64_u *)v31 = v13;
                v32 = (v30 << 22) | v18;
                *(uint32_u *)(v31 + 8) = v32;
                v28 = v32;
            }
            sub_144d9dab0(&g_14abcdcd8);
            sub_140004b40(&g_14abcdcd8);
            v33 = v28 & 0x3fffff;
            if (v33 > 31) {
                sub_144d9dab0(&g_14abcdcd8);
            } else {
                v34 = (uint64_t)&v9->f0x8_64 + (uint64_t)v33 * 40;
                v35 = (void *)(v34 + 12);
                v36 = *(uint32_u *)v35;
                if (v36 != -1) {
                    if (v36 == 0) {
                        sub_144d9dab0(&g_14abcdcd8);
                        v10 = 0;
                        sub_140465670(&g_14751ad38);
                        return v10;
                    }
                    if (v36 <= *(uint32_u *)&g_14abbef40) {
                        *(uint32_u *)v35 = 0;
                        *(uint64_u *)v34 = 0;
                        sub_144d9dab0(&g_14abcdcd8);
                        v10 = 0;
                        sub_140465670(&g_14751ad38);
                        return v10;
                    }
                }
                if (*(uint32_u *)(v34 + 8) == v28) {
                    sub_144d9dab0(&g_14abcdcd8);
                    v37 = (void *)(v34 + 32);
                    v38 = *(uint32_u *)v37;
                    v39 = *(ptr_u *)&g_14abb6918;
                    if (v38 != 0x1ffff) {
                        v40 = (void *)v39->f0x28_64;
                        v41 = v38 & 0x1ffff;
                        v42 = *(uint32_u *)(v40 + ((uint64_t)v41 << 2));
                        if ((~v42 & v39->f0x30_32) == 0 && (v42 & 0x7fe0000) == (v38 & 0xfffe0000)) {
                            v43 = v39->f0x8_32;
                            v44 = v39->f0x0_64;
                            if (v41 * v43 + v44 == a2) {
                                v45 = v43;
                                goto L_b60;
                            }
                        }
                    } else {
                        v40 = (void *)v39->f0x28_64;
                    }
                    v46 = (uint32_t)((a2 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
                    *(uint32_u *)v37 = (*(uint32_u *)(v40 + ((uint64_t)v46 << 2)) & 0xfffe0000) | v46;
                    v47 = *(ptr_u *)&g_14abb6918;
                    v44 = v47->f0x0_64;
                    v45 = v47->f0x8_32;
                    v40 = (void *)v47->f0x28_64;
                L_b60:
                    v48 = (uint32_t)((a2 - v44) / v45) & 0x1ffff;
                    local_44 = (*(uint32_u *)(v40 + ((uint64_t)v48 << 2)) & 0xfffe0000) | v48;
                    sub_14067dc00((void *)v9 + 1296, local_78, &local_44);
                    if (*(uint8_t *)&local_78[16] == 1) {
                        v49 = *(uint32_u *)&local_78[12];
                        v50 = (uint64_t)(v49 >> 4) * 144 + *(uint64_u *)local_78 + ((uint64_t)(v49 & 0xf) << 3);
                        v51 = (void *)(v50 + 16);
                        *(uint32_u *)v51 = 0x1ffff;
                        v52 = *(ptr_u *)&g_14abb6918;
                        a2 = a2 - v52->f0x0_64;
                        v53 = (uint32_t)(a2 / v52->f0x8_32) & 0x1ffff;
                        *(uint32_u *)v51 = (*(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2)) & 0xfffe0000) | v53;
                        *(uint32_u *)(v50 + 20) = v28;
                    }
                    v10 = (a2 & 0xffffffffffffff00) | 1;
                    sub_140465670(&g_14751ad38);
                    return v10;
                }
                sub_144d9dab0(&g_14abcdcd8);
            }
            v10 = 0;
            sub_140465670(&g_14751ad38);
            return v10;
        }
        v54 = atomic_cas32((uint64_t)&g_14751ad38, v5, v5 + 0x10000);
        v55 = v5 == v54;
        if (v5 != v54) {
            v5 = v55 ? v6 : (uint64_t)v54;
            continue;
        }
        v56 = ((uint32_t)*(uint64_u *)&g_14751ad48 >> 7) & 0xffffff;
        v57 = *(uint64_u *)&g_14751ad48;
        v58 = v56;
        while (v58 != 0) {
            if (v57 < 4294967296) {
                pause();
                v57 = *(uint64_u *)&g_14751ad48;
            } else {
                v59 = atomic_cas64((uint64_t)&g_14751ad48, (uint64_t)v57, (uint64_t)(v57 + -4294967296));
                v60 = v57 == v59;
                v61 = v60 ? v57 : v59;
                if (v57 == v61) {
                    v5 = v6;
                    goto continue_b3;
                }
                v57 = v61;
            }
            v58 = v58 - 1;
        }
        v62 = *(uint64_u *)&g_14751ad48;
        do {
            *(uint64_u *)local_78 = v62;
            for (; v62 <= 4294967295; v62 = *(uint64_u *)local_78) {
                if ((uint8_t)sub_140006180(&g_14751ad48, 1, local_78) != 0) {
                    v5 = v6;
                    goto continue_b3;
                }
            }
            v63 = atomic_cas64((uint64_t)&g_14751ad48, (uint64_t)v62, (uint64_t)(v62 + -4294967296));
            v64 = v62 == v63;
            v62 = v64 ? v62 : v63;
        } while (*(uint64_u *)local_78 != (uint64_t)v62);
        v5 = v6;
    }
}
