#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145423840.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/vfx/vfx_144ef6cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_145423840(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v3, v10, v15, v16, v17, v64, v65;
    void *v2, *v5, *v7, *v8, *v9, *v11, *v13, *v14, *v18, *v24, *v30, *v40, *v42, *v53, *v57, *v66, *v67,
        *v68, *v76, *v77, *v84;
    int64_t v4, v6, v12;
    uint16_t v19, v25, v31, v41, v43, v44, v54, v56, v58, v59, v60, v61, v62, v63, v69, v70, v78;
    struct s_145423840_32 *v20;
    struct s_145423840_33 *v21;
    struct s_145423840_34 *v22;
    struct s_145423840_35 *v23;
    struct s_145423840_36 *v26;
    struct s_145423840_37 *v27;
    struct s_145423840_38 *v28;
    struct s_145423840_39 *v29;
    struct s_145423840_40 *v32;
    struct s_145423840_41 *v33;
    struct s_145423840_42 *v34;
    struct s_145423840_43 *v35;
    int8_t v36, v37, v49, v50, v74, v75, v82, v83;
    uint32_t v38, v39, v51, v52;
    struct s_145423840_44 *v45;
    struct s_145423840_45 *v46;
    struct s_145423840_46 *v47;
    struct s_145423840_47 *v48;
    bool v55;
    struct s_145423840_48 *v71;
    struct s_145423840_49 *v72;
    struct s_145423840_50 *v73;
    struct s_145423840_52 *v79;
    struct s_145423840_53 *v80;
    struct s_145423840_54 *v81;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint16_t local_54;
    uint8_t local_52[18];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 65) {
        v2 = a2;
        for (;;) {
            *(uint64_u *)&local_52[10] = a3;
            local_70 = (uint64_t)a2;
            local_60 = (uint64_t)a1;
            if (a3 < 1) {
                v3 = v1 >> 1;
                v4 = (v1 >> 2) - 1;
                for (;;) {
                    v5 = (void *)local_60;
                    local_54 = *(uint16_u *)(v5 + (v4 << 1));
                    sub_1439df9c0(v5, v4, v3, &local_54);
                    if ((uint64_t)(v4 + 1) > 1) {
                        v4 = v4 - 1;
                    } else {
                        break;
                    }
                }
                v6 = local_70 - local_60;
                if (v6 < 3) {
                    return;
                }
                local_70 = local_70 - 2;
                for (;;) {
                    v7 = (void *)local_70;
                    v8 = (void *)local_60;
                    v6 = v6 - 2;
                    *(uint16_u *)local_52 = *(uint16_u *)v7;
                    *(uint16_u *)v7 = *(uint16_u *)v8;
                    sub_1439df9c0(v8, 0, v6 >> 1, local_52);
                    local_70 = (uint64_t)v7 - 2;
                    if (v6 <= 2) {
                        return;
                    }
                }
            }
            v9 = a2 - 2;
            *(ptr_u *)&local_52[2] = v2;
            v10 = v1 >> 2 << 1;
            v11 = a1 + v10;
            v12 = (int64_t)((uint64_t)v9 - (uint64_t)a1) >> 1;
            if (v12 < 41) {
                v13 = a1;
                v14 = v9;
            } else {
                v15 = (uint64_t)(v12 + 1) >> 3;
                v16 = v15 << 1;
                v13 = a1 + v16;
                v17 = v15 << 2;
                sub_14093b1c0(a1, v13, a1 + v17);
                sub_14093b1c0(v11 - v16, v11, v11 + v16);
                v14 = v9 - v16;
                sub_14093b1c0(v9 - v17, v14, v9);
            }
            sub_14093b1c0(v13, v11, v14);
            while ((uint64_t)v11 > local_60) {
                v18 = v11 - 2;
                v19 = *(uint16_u *)v11;
                v20 = (struct s_145423840_32 *)sub_144ef6cc0(*(uint16_u *)v18);
                v21 = (struct s_145423840_33 *)sub_144ef6cc0(v19);
                v22 = (struct s_145423840_34 *)sub_144ef6cb0(v20->f0x270_32);
                v23 = (struct s_145423840_35 *)sub_144ef6cb0(v21->f0x270_32);
                if (v22->f0x8_8 != v23->f0x8_8 || v21->f0x60_32 != v20->f0x60_32) break;
                v11 = v18;
            }
            a2 = (void *)local_70;
            v24 = (void *)(local_60 + v10 + 2);
            while ((uint64_t)v24 < (uint64_t)a2) {
                v25 = *(uint16_u *)v11;
                v26 = (struct s_145423840_36 *)sub_144ef6cc0(*(uint16_u *)v24);
                v27 = (struct s_145423840_37 *)sub_144ef6cc0(v25);
                v28 = (struct s_145423840_38 *)sub_144ef6cb0(v26->f0x270_32);
                v29 = (struct s_145423840_39 *)sub_144ef6cb0(v27->f0x270_32);
                if (v28->f0x8_8 != v29->f0x8_8) break;
                if (v27->f0x60_32 != v26->f0x60_32) break;
                v24 = v24 + 2;
            }
            local_68 = (uint64_t)v24;
            v30 = v11;
            for (;;) {
                if ((uint64_t)v24 < (uint64_t)a2) {
                    v31 = *(uint16_u *)v24;
                    v32 = (struct s_145423840_40 *)sub_144ef6cc0(*(uint16_u *)v11);
                    v33 = (struct s_145423840_41 *)sub_144ef6cc0(v31);
                    v34 = (struct s_145423840_42 *)sub_144ef6cb0(v32->f0x270_32);
                    v35 = (struct s_145423840_43 *)sub_144ef6cb0(v33->f0x270_32);
                    v36 = v34->f0x8_8;
                    v37 = v35->f0x8_8;
                    if (v36 != v37) {
                        if (v36 < v37) {
                            v24 = v24 + 2;
                            continue;
                        }
                        if (v36 > v37) goto L_145423a2f;
                    } else {
                        v38 = v32->f0x60_32;
                        v39 = v33->f0x60_32;
                        if (v38 < v39) {
                            v24 = v24 + 2;
                            continue;
                        }
                        if (v38 > v39) goto L_145423a2f;
                    }
                    if ((uint64_t)v24 == local_68) {
                        local_68 = local_68 + 2;
                        a2 = (void *)local_70;
                    } else {
                        v40 = (void *)local_68;
                        v41 = *(uint16_u *)v40;
                        *(uint16_u *)v40 = v31;
                        *(uint16_u *)v24 = v41;
                        local_68 = (uint64_t)v40 + 2;
                        a2 = (void *)local_70;
                    }
                    v24 = v24 + 2;
                    continue;
                }
            L_145423a2f:
                if ((uint64_t)v30 <= local_60) {
                    v42 = v30;
                    v2 = v11;
                } else {
                    do {
                        v42 = v30 - 2;
                        v43 = *(uint16_u *)v42;
                        v44 = *(uint16_u *)v11;
                        v45 = (struct s_145423840_44 *)sub_144ef6cc0(v43);
                        v46 = (struct s_145423840_45 *)sub_144ef6cc0(v44);
                        v47 = (struct s_145423840_46 *)sub_144ef6cb0(v45->f0x270_32);
                        v48 = (struct s_145423840_47 *)sub_144ef6cb0(v46->f0x270_32);
                        v49 = v47->f0x8_8;
                        v50 = v48->f0x8_8;
                        if (v49 != v50) {
                            if (v49 < v50) goto continue_b24;
                            if (v49 > v50) {
                                v42 = v30;
                                v2 = v11;
                                goto L_b29;
                            }
                        } else {
                            v51 = v45->f0x60_32;
                            v52 = v46->f0x60_32;
                            if (v51 < v52) goto continue_b24;
                            if (v51 > v52) {
                                v42 = v30;
                                v2 = v11;
                                goto L_b29;
                            }
                        }
                        v53 = v11 - 2;
                        if (v30 == v11) {
                            v11 = v53;
                        } else {
                            v54 = *(uint16_u *)v53;
                            *(uint16_u *)v53 = v43;
                            *(uint16_u *)v42 = v54;
                            v11 = v53;
                        }
                    continue_b24:
                        v30 = v42;
                    } while ((uint64_t)v30 > local_60);
                    v2 = v11;
                }
            L_b29:
                a2 = (void *)local_70;
                a1 = (void *)local_60;
                v55 = v24 != a2;
                if (!v55 && v42 == a1) break;
                if (v42 == a1) {
                    v56 = *(uint16_u *)v2;
                    v57 = (void *)local_68;
                    if (v57 == v24) {
                        v58 = v56;
                    } else {
                        *(uint16_u *)v2 = *(uint16_u *)v57;
                        *(uint16_u *)v57 = v56;
                        v58 = *(uint16_u *)v2;
                    }
                    v59 = *(uint16_u *)v24;
                    local_68 = (uint64_t)v57 + 2;
                    *(uint16_u *)v2 = v59;
                    *(uint16_u *)v24 = v58;
                    v24 = v24 + 2;
                    v11 = v2 + 2;
                    v30 = v42;
                } else {
                    v30 = v42 - 2;
                    if (v55) {
                        v60 = *(uint16_u *)v24;
                        *(uint16_u *)v24 = *(uint16_u *)v30;
                        *(uint16_u *)v30 = v60;
                        v24 = v24 + 2;
                        v11 = v2;
                    } else {
                        v11 = v2 - 2;
                        v61 = *(uint16_u *)v11;
                        if (v42 != v2) {
                            v62 = *(uint16_u *)v30;
                            *(uint16_u *)v30 = v61;
                            *(uint16_u *)v11 = v62;
                            v63 = v62;
                        } else {
                            v63 = v61;
                        }
                        v64 = local_68 - 2;
                        *(uint16_u *)v11 = *(uint16_u *)v64;
                        *(uint16_u *)v64 = v63;
                        local_68 = v64;
                    }
                }
            }
            v65 = *(uint64_u *)&local_52[10];
            v66 = (void *)local_68;
            a3 = (v65 >> 2) + (v65 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) < (int64_t)(*(uint64_u *)&local_52[2] - (uint64_t)v66)) {
                sub_145423840(a1, v2, a3);
                v2 = a2;
                a1 = v66;
            } else {
                sub_145423840(v66, a2, a3);
                a2 = v2;
                v66 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 65) {
                a1 = v66;
                break;
            }
        }
    }
    local_70 = (uint64_t)a2;
    if (a1 == a2) {
        return;
    }
    v67 = a1 + 2;
    if ((uint64_t)v67 == local_70) {
        return;
    }
    v68 = a1;
    do {
        v69 = *(uint16_u *)(v68 + 2);
        v70 = *(uint16_u *)a1;
        v71 = (struct s_145423840_48 *)sub_144ef6cc0(v69);
        v72 = (struct s_145423840_49 *)sub_144ef6cc0(v70);
        v73 = (struct s_145423840_50 *)sub_144ef6cb0(v71->f0x270_32);
        v74 = *(uint8_t *)(sub_144ef6cb0(v72->f0x270_32) + 8);
        v75 = v73->f0x8_8;
        if (v75 != v74) {
            if (v75 >= v74) {
                v76 = v67;
                goto L_b45;
            }
        } else if (v71->f0x60_32 >= v72->f0x60_32) {
            v76 = v67;
            goto L_b45;
        }
        sub_14503ae80(a1, v67, v68 + 4);
        v76 = a1;
        goto continue_b47;
        for (;;) {
        L_b45:
            v77 = v76 - 2;
            v78 = *(uint16_u *)v77;
            v79 = (struct s_145423840_52 *)sub_144ef6cc0(v69);
            v80 = (struct s_145423840_53 *)sub_144ef6cc0(v78);
            v81 = (struct s_145423840_54 *)sub_144ef6cb0(v79->f0x270_32);
            v82 = *(uint8_t *)(sub_144ef6cb0(v80->f0x270_32) + 8);
            v83 = v81->f0x8_8;
            if (v83 != v82) {
                if (v83 >= v82) break;
                *(uint16_u *)v76 = v78;
                v76 = v77;
            } else {
                if (v79->f0x60_32 >= v80->f0x60_32) break;
                *(uint16_u *)v76 = v78;
                v76 = v77;
            }
        }
    continue_b47:
        v84 = v67 + 2;
        *(uint16_u *)v76 = v69;
        v68 = v67;
        v67 = v84;
    } while ((uint64_t)v67 != local_70);
    return;
}
