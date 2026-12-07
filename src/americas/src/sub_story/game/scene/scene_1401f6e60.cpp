#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1401f6e60.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_1413b6dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed86d0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"

int32_t class_146208640::vf71(struct s_1401936f0_32 *a2, uint64_t x1)
{
    uint64_t r14;
    struct s_1401f6e60_33 *v1, *v46;
    int32_t v2, v17, v37;
    uint64_t v3, v5, v10, v12, v13, v18, v22, v23, v25, v26, v29, v30, v32, v33, v36, v38, v42;
    struct s_1401f6e60_34 *v4;
    uint32_t v6, v11, v20, v21, v40, v41;
    uint16_t v7, v16, v28, v35, v45;
    struct s_1401f6e60_32 *v8;
    int16_t v9;
    struct s_1401f6e60_36 *v14;
    struct s_1401f6e60_38 *v15;
    struct s_1401f6e60_40 *v19;
    struct s_1401f6e60_42 *v24;
    struct s_1401f6e60_44 *v27;
    struct s_1401f6e60_46 *v31;
    struct s_1401f6e60_48 *v34;
    struct s_1401f6e60_50 *v39;
    struct s_1401f6e60_52 *v43;
    struct s_1401f6e60_54 *v44;
    uint8_t v47, v48, v49;
    struct s_1401f6e60_56 *v50;
    struct s_1401f6e60_55 *v51;
    uint64_t local_50;
    uint64_t local_48;

    if ((uint8_t)sub_144ed86d0(this) == 0) {
        return 0;
    }
    if ((*(uint8_t *)(this->f0x1a8_64 + 184) & 0xc) == 0) {
        return 0;
    }
    sub_145464ab0(a2);
    v1 = (struct s_1401f6e60_33 *)a2->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    for (;;) {
        v2 = a2->f0x0_32;
        if (lshr32(v1->f0x8c_32, (uint32_t)(v2 != 0)) & 1) {
            r14 = (r14 & 0xffffffffffff0000) | 0xffff;
        } else {
            r14 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v2 << 1) + 240);
        }
        v3 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v2 << 3) + 32))), *(uint16_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v2 << 1) + 40));
        v4 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x10_32;
            v5 = v6 + (v6 == 0);
        }
        v7 = (uint16_t)sub_140193d70(this, (uint32_t)v5 | (((uint64_t)(uint16_t)v3 << 32) | ((uint64_t)(uint16_t)r14 << 48)), 1);
        if (v7 != 0xffff) {
            v8 = (struct s_1401f6e60_32 *)this->f0x1a8_64;
            v9 = *(uint16_u *)(v8->f0x28_64 + ((uint32_t)((uint64_t)v7 * 5) << 4) + 72);
            if (v9 != -1) {
                v10 = v8->f0x20_64 + (int64_t)v9 * 112;
                v11 = *(uint64_u *)v10;
                if ((v11 >> 13) & 1) {
                    v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
                    if (*(uint16_u *)(v12 + 8) != (uint16_t)(v5 >> 16)) {
                        local_50 = 0;
                        v13 = 0;
                    } else {
                        v14 = ((struct s_1401f6e60_36 *)(*(ptr_u *)v12));
                        if (v14 == NULL) {
                            local_50 = 0;
                            v13 = 0;
                        } else {
                            v13 = v14->f0xf8_64;
                            local_50 = v13;
                            if ((uint16_t)v3 != 0xfffe) {
                                v15 = ((struct s_14012c050_35 *)(*(ptr_u *)(v14->f0x8_64 + 32)));
                                if (v15->f0x10_8 == 6) {
                                    if (v15->f0x88_64 != 0) {
                                        v16 = (uint16_t)sub_1403dc2f0(v14, (uint16_t)v3);
                                        if (v16 == 0xffff) {
                                            local_50 = 0;
                                            v13 = 0;
                                        } else {
                                            v13 = v13 & *(uint64_u *)(v15->f0x88_64 + ((uint32_t)v16 << 4));
                                            local_50 = v13;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    r14 = *(uint64_u *)(*(uint64_u *)&g_149fe6500 + 432);
                    v17 = a2->f0x4_32;
                    v18 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v17 << 3) + 32))), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v17 << 1) + 40));
                    v19 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                    if (v19 == NULL) {
                        v20 = 0;
                    } else {
                        v21 = v19->f0x10_32;
                        v20 = v21 + (v21 == 0);
                    }
                    v22 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v20 << 4);
                    if (*(uint16_u *)(v22 + 8) != (uint16_t)(v20 >> 16)) {
                        v23 = 0;
                    } else {
                        v24 = ((struct s_1401f6e60_42 *)(*(ptr_u *)v22));
                        if (v24 == NULL) {
                            v23 = 0;
                        } else {
                            v25 = v24->f0x100_64;
                            if ((uint16_t)v18 == 0xfffe) {
                                v26 = 0xffffffffffffffff;
                            } else {
                                v27 = ((struct s_14012c050_35 *)(*(ptr_u *)(v24->f0x8_64 + 32)));
                                if (v27->f0x10_8 != 6) {
                                    v26 = 0xffffffffffffffff;
                                } else if (v27->f0x88_64 == 0) {
                                    v26 = 0xffffffffffffffff;
                                } else {
                                    local_48 = v25;
                                    v28 = (uint16_t)sub_1403dc2f0(v24, (uint16_t)v18);
                                    if (v28 == 0xffff) {
                                        v26 = 0;
                                    } else {
                                        v26 = *(uint64_u *)(v27->f0x88_64 + ((uint32_t)v28 << 4) + 8);
                                    }
                                }
                            }
                            v23 = v26 & v25;
                        }
                    }
                    if ((~r14 & v13 & v23) == 0) goto L_b60;
                    v11 = *(uint64_u *)v10;
                }
                if (!((v11 >> 16) & 1)) goto L_b61;
                v29 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
                if (*(uint16_u *)(v29 + 8) != (uint16_t)(v5 >> 16)) {
                    v30 = 0;
                } else {
                    v31 = ((struct s_1401f6e60_46 *)(*(ptr_u *)v29));
                    if (v31 == NULL) {
                        v30 = 0;
                    } else {
                        v32 = v31->f0x100_64;
                        if ((uint16_t)v3 == 0xfffe) {
                            v33 = 0xffffffffffffffff;
                        } else {
                            v34 = ((struct s_14012c050_35 *)(*(ptr_u *)(v31->f0x8_64 + 32)));
                            if (v34->f0x10_8 != 6) {
                                v33 = 0xffffffffffffffff;
                            } else if (v34->f0x88_64 == 0) {
                                v33 = 0xffffffffffffffff;
                            } else {
                                v35 = (uint16_t)sub_1403dc2f0(v31, (uint16_t)v3);
                                if (v35 == 0xffff) {
                                    v33 = 0;
                                } else {
                                    v33 = *(uint64_u *)(v34->f0x88_64 + ((uint32_t)v35 << 4) + 8);
                                }
                            }
                        }
                        v30 = v33 & v32;
                    }
                }
                v36 = *(uint64_u *)(*(uint64_u *)&g_149fe6500 + 440);
                v37 = a2->f0x4_32;
                v38 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v37 << 3) + 32))), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v37 << 1) + 40));
                v39 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                if (v39 == NULL) {
                    v40 = 0;
                } else {
                    v41 = v39->f0x10_32;
                    v40 = v41 + (v41 == 0);
                }
                v42 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v40 << 4);
                if (*(uint16_u *)(v42 + 8) != (uint16_t)(v40 >> 16)) {
                    r14 = 0;
                } else {
                    v43 = ((struct s_1401f6e60_52 *)(*(ptr_u *)v42));
                    if (v43 == NULL) {
                        r14 = 0;
                    } else {
                        r14 = v43->f0xf8_64;
                        if ((uint16_t)v38 != 0xfffe) {
                            v44 = ((struct s_14012c050_35 *)(*(ptr_u *)(v43->f0x8_64 + 32)));
                            if (v44->f0x10_8 == 6) {
                                if (v44->f0x88_64 != 0) {
                                    v45 = (uint16_t)sub_1403dc2f0(v43, (uint16_t)v38);
                                    if (v45 == 0xffff) {
                                        r14 = 0;
                                    } else {
                                        r14 = r14 & *(uint64_u *)(v44->f0x88_64 + ((uint32_t)v45 << 4));
                                    }
                                }
                            }
                        }
                    }
                }
                if ((~v36 & v30 & r14) != 0) goto L_b61;
            L_b60:
                a2->f0x8_64 = 0;
                sub_1413b6dc0(((struct s_1401936f0_33 *)(a2->f0x30_64)));
                a2->f0x38_64 = 0;
            }
        }
    L_b61:
        v46 = (struct s_1401f6e60_33 *)a2->f0x30_64;
        if (v46 == NULL) {
            return 0;
        }
        v1 = (struct s_1401f6e60_33 *)v46->f0x20_64;
        a2->f0x30_64 = (uint64_t)v1;
        if (v1 == NULL) {
            return 0;
        }
        a2->f0x8_32 = 0;
        v47 = v1->f0x8b_8;
        a2->f0xc_32 = v47;
        if (v47 == 0) {
            v1 = (struct s_1401f6e60_33 *)v1->f0x20_64;
            if ((a2->f0x10_8 & 1) == 0) {
                for (;;) {
                    if (v1 == NULL) goto break_1401f72ec;
                    v48 = v1->f0x8b_8;
                    v5 = (v5 & 0xffffffffffffff00) | v48;
                    if (v48 != 0) break;
                    v1 = (struct s_1401f6e60_33 *)v1->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v1 == NULL) goto break_1401f72ec;
                    v49 = v1->f0x8b_8;
                    v5 = (v5 & 0xffffffffffffff00) | v49;
                    if (v49 != 0 && v1->f0x4c_8 != 1) break;
                    v1 = (struct s_1401f6e60_33 *)v1->f0x20_64;
                }
            }
            v50 = (struct s_1401f6e60_56 *)sub_145165400();
            a2->f0x38_64 = v1->f0x70_16 * v50->f0x14_32 + v50->f0x8_64;
            a2->f0xc_32 = (uint8_t)v5;
            a2->f0x30_64 = (uint64_t)v1;
        } else {
            v51 = (struct s_1401f6e60_55 *)sub_145165400();
            a2->f0x38_64 = v1->f0x70_16 * v51->f0x14_32 + v51->f0x8_64;
        }
    }
break_1401f72ec:
    a2->f0x8_32 = v47;
    a2->f0x30_64 = 0;
    return 0;
}
