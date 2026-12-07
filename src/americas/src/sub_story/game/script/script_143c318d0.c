#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c318d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/scene/scene_140a7b310.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/audio/audio_1411daaa0.h"
#include "americas/src/sub_story/game/script/script_1412ec6e0.h"
#include "americas/src/sub_story/game/script/script_1412ec700.h"
#include "americas/src/sub_story/game/script/script_1412ec720.h"
#include "americas/src/sub_story/game/script/script_1415166d0.h"
#include "americas/src/sub_story/game/scene/scene_14159da30.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcda90.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142aeac30.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

uint64_t sub_143c318d0(void)
{
    struct s_143c318d0_32 *v1;
    struct s_1451a42f0_0 *v2;
    uint32_t v3, v4, v10, v96;
    uint64_t v5, v6, v8, v15, v17, v20, v25, v26, v27, v28, v31, v32, v39, v40, v41, v42, v46, v53, v54,
        v55, v56, v57, v59, v61, v62, v70, v71, v73, v77, v78, v86, v87, v88, v89, v92, v93, v98, v99;
    void *v7, *v9, *v11, *v18, *v29, *v30, *v33, *v34, *v43, *v44, *v45, *v47, *v48, *v58, *v60, *v63,
        *v65, *v72, *v79, *v81, *v90, *v91;
    uint16_t v12, v13, v21, v22, v23, v24, v35, v36, v37, v38, v49, v50, v51, v52, v66, v67, v68, v74,
        v75, v82, v83, v84, v85;
    struct s_143c318d0_33 *v14, *v16;
    struct s_143c318d0_34 *v19;
    uint128_t v64;
    struct s_143c318d0_35 *v69, *v76;
    struct s_143c318d0_36 *v80;
    struct s_140aeb590_16 *v94;
    bool v95, v97;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];

    sub_144f61f00(&local_5c);
    v1 = (struct s_143c318d0_32 *)sub_144f61f30(local_5c);
    v2 = (struct s_1451a42f0_0 *)v1->f0x268_64;
    if (v2 == NULL) {
        local_68 = 0xfb9ed3d410edb0d9;
        v3 = v1->f0x248_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = v1->f0x250_64;
            v6 = v4 & 0x10edb0d9;
            v7 = (void *)(v5 + (v6 << 4));
            v8 = *(uint64_u *)v7;
            if (v8 != 0xfb9ed3d410edb0d9 && v8 != 0) {
                v9 = (void *)(v5 + 16);
                do {
                    v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                    v7 = (void *)(v5 + (v6 << 4));
                    v8 = *(uint64_u *)v7;
                } while (v8 != 0 && v8 != 0xfb9ed3d410edb0d9);
            }
            if (v8 != 0) {
                v10 = ((uint64_t)v7 - v5) >> 4;
                for (;;) {
                    if (v3 == v10) break;
                    v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                    if (*(uint64_u *)v11 == 0) goto continue_143c319a4;
                    if (v10 == v3) break;
                    v2 = *(ptr_u *)(v11 + 8);
                    v1->f0x268_64 = (uint64_t)v2;
                    if (v2 != NULL) goto L_b18;
                    return 0;
                continue_143c319a4:
                    v10 = v10 + 1;
                }
            }
        }
        v2 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0xfb9ed3d410edb0d9);
        if (v2 == NULL) {
            v1->f0x268_64 = 0;
            return 0;
        }
        sub_140c27880((void *)v1 + 584, local_58, &local_68);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v2;
        }
        v1->f0x268_64 = (uint64_t)v2;
    }
L_b18:
    v12 = *(uint16_u *)&g_147bd1b98;
    if (v12 == 0) {
        v13 = 0;
        v14 = NULL;
    } else {
        v15 = (uint64_t)v12 * 240;
        local_78 = v12;
        v16 = (struct s_143c318d0_33 *)sub_144d9c140(16, v15);
        v17 = 0;
        do {
            v18 = (void *)v16 + v17;
            if (v18 != NULL) {
                *(uint32_u *)v18 = 0;
                sub_1412ec700(v18 + 16);
                sub_140a7b310(v18 + 48);
                *(v256_u *)(v18 + 92) = v256(0, 0, 0, 0);
                sub_1412ec720(v18 + 124);
                sub_1412ec6e0(v18 + 144);
                *(uint64_u *)(v18 + 176) = 0;
                *(uint32_u *)(v18 + 184) = 0;
                *(uint64_u *)(v18 + 192) = 0;
                *(uint32_u *)(v18 + 200) = 0;
                *(uint64_u *)(v18 + 208) = 0;
                *(uint32_u *)(v18 + 216) = 0;
                *(uint64_u *)(v18 + 224) = 0;
                *(uint32_u *)(v18 + 232) = 0;
            }
            v17 = v17 + 240;
        } while (v15 != v17);
        v19 = *(ptr_u *)&g_147bd1b90;
        local_70 = (uint64_t)v2;
        local_88 = (uint64_t)v16;
        v20 = v15 + (uint64_t)v19;
        local_80 = v20;
        v14 = v16;
        do {
            v16->f0x0_32 = v19->f0x0_32;
            memcpy((void *)v16 + 16, (void *)v19 + 16, 160);
            if ((void *)v16 == v19) goto continue_b95;
            v21 = v16->f0xb8_16;
            v22 = v19->f0xb8_16;
            if (v21 == v22 || v16->f0xba_16 == 0) {
                v23 = v21;
                v24 = v22;
            } else {
                v25 = v16->f0xb0_64;
                if (v25 == 0) {
                    v23 = v21;
                    v24 = v22;
                } else {
                    sub_144d9c130(v25);
                    v23 = v16->f0xb8_16;
                    v24 = v19->f0xb8_16;
                }
            }
            if (v23 == v24) {
                v26 = v16->f0xb0_64;
            } else {
                v16->f0xb8_16 = v24;
                v16->f0xba_16 = v24;
                if (v24 == 0) {
                    v16->f0xb0_64 = 0;
                    goto L_b38;
                }
                v27 = (uint32_t)v24 << 4;
                v26 = sub_144d9c140(4, v27);
                v28 = 0;
                do {
                    v29 = (void *)(v26 + v28);
                    if (v29 != NULL) {
                        sub_14159da30(v29);
                    }
                    v28 = v28 + 16;
                } while (v27 != v28);
                v16->f0xb0_64 = v26;
                v24 = v16->f0xb8_16;
            }
            if (v24 != 0) {
                v30 = (void *)v19->f0xb0_64;
                v31 = ((uint32_t)v24 << 4) + (uint64_t)v30;
                v32 = 0;
                do {
                    v33 = v30 + v32;
                    v34 = (void *)(v26 + v32);
                    *(uint8_t *)(v34 + 4) = *(uint8_t *)(v33 + 4);
                    *(uint32_u *)v34 = *(uint32_u *)v33;
                    *(uint32_u *)(v34 + 8) = *(uint32_u *)(v33 + 8);
                    *(uint8_t *)(v34 + 12) = *(uint8_t *)(v33 + 12);
                    v32 = v32 + 16;
                } while ((uint64_t)v33 + 16 != v31);
            }
        L_b38:
            v35 = v16->f0xc8_16;
            v36 = v19->f0xc8_16;
            if (v35 == v36 || v16->f0xca_16 == 0) {
                v37 = v35;
                v38 = v36;
            } else {
                v39 = v16->f0xc0_64;
                if (v39 == 0) {
                    v37 = v35;
                    v38 = v36;
                } else {
                    sub_144d9c130(v39);
                    v37 = v16->f0xc8_16;
                    v38 = v19->f0xc8_16;
                }
            }
            if (v37 == v38) {
                v40 = v16->f0xc0_64;
            } else {
                v16->f0xc8_16 = v38;
                v16->f0xca_16 = v38;
                if (v38 == 0) {
                    v16->f0xc0_64 = 0;
                    goto L_b51;
                }
                v41 = (uint64_t)((uint32_t)v38 << 2) * 9;
                v40 = sub_144d9c140(4, v41);
                v42 = 0;
                do {
                    v43 = (void *)(v40 + v42);
                    if (v43 != NULL) {
                        sub_1415166d0(v43);
                    }
                    v42 = v42 + 36;
                } while (v41 != v42);
                v16->f0xc0_64 = v40;
                v38 = v16->f0xc8_16;
            }
            if (v38 != 0) {
                v44 = (void *)v19->f0xc0_64;
                v45 = v44 + (uint64_t)v38 * 36;
                v46 = 0;
                do {
                    v47 = v44 + v46;
                    v48 = (void *)(v40 + v46);
                    *(uint16_u *)(v48 + 16) = *(uint16_u *)(v47 + 16);
                    *(uint128_u *)v48 = *(uint128_u *)v47;
                    *(uint32_u *)(v48 + 20) = *(uint32_u *)(v47 + 20);
                    *(uint32_u *)(v48 + 32) = *(uint32_u *)(v47 + 32);
                    *(uint64_u *)(v48 + 24) = *(uint64_u *)(v47 + 24);
                    v46 = v46 + 36;
                } while ((uint64_t)v47 + 36 != (uint64_t)v45);
            }
        L_b51:
            v49 = v16->f0xd8_16;
            v50 = v19->f0xd8_16;
            if (v49 == v50 || v16->f0xda_16 == 0) {
                v51 = v49;
                v52 = v50;
            } else {
                v53 = v16->f0xd0_64;
                if (v53 == 0) {
                    v51 = v49;
                    v52 = v50;
                } else {
                    sub_144d9c130(v53);
                    v51 = v16->f0xd8_16;
                    v52 = v19->f0xd8_16;
                }
            }
            if (v51 == v52) {
                v54 = v16->f0xd0_64;
            } else {
                v16->f0xd8_16 = v52;
                v16->f0xda_16 = v52;
                if (v52 == 0) {
                    v16->f0xd0_64 = 0;
                    goto L_b64;
                }
                v55 = v52;
                v56 = v55 * 9 + v55 * 18 + v55;
                v54 = sub_144d9c140(4, v56);
                v57 = 0;
                do {
                    v58 = (void *)(v54 + v57);
                    if (v58 != NULL) {
                        sub_1411daaa0(v58);
                    }
                    v57 = v57 + 28;
                } while (v56 != v57);
                v16->f0xd0_64 = v54;
                v52 = v16->f0xd8_16;
            }
            if (v52 != 0) {
                v59 = v52;
                v60 = (void *)v19->f0xd0_64;
                v61 = v59 * 9 + v59 * 18 + v59;
                v62 = 0;
                do {
                    v63 = v60 + v62;
                    v64 = *(uint128_u *)v63;
                    v65 = (void *)(v54 + v62);
                    *(uint128_u *)(v65 + 12) = *(uint128_u *)(v63 + 12);
                    *(uint128_u *)v65 = v64;
                    v62 = v62 + 28;
                } while (v61 != v62);
            }
        L_b64:
            v66 = v19->f0xe8_16;
            if (v16->f0xe8_16 == v66) {
                v67 = v66;
            } else {
                v68 = v16->f0xea_16;
                if (v68 != 0) {
                    v69 = (struct s_143c318d0_35 *)v16->f0xe0_64;
                    v70 = (uint64_t)((uint32_t)v68 << 3) * 3;
                    v71 = 0;
                    do {
                        v72 = (void *)v69 + v71;
                        if (*(uint16_u *)(v72 + 18) == 0) goto continue_b104;
                        v73 = *(uint64_u *)(v72 + 8);
                        if (v73 != 0) {
                            sub_144d9c130(v73);
                        }
                    continue_b104:
                        v71 = v71 + 24;
                    } while (v70 != v71);
                    v20 = local_80;
                    v14 = (struct s_143c318d0_33 *)local_88;
                    if (v69 != NULL) {
                        sub_144d9c130(v69);
                    }
                }
                v67 = v19->f0xe8_16;
            }
            v74 = v16->f0xe8_16;
            if (v74 == v67) {
                v75 = v74;
                v76 = (struct s_143c318d0_35 *)v16->f0xe0_64;
            } else {
                v16->f0xe8_16 = v67;
                v16->f0xea_16 = v67;
                if (v67 == 0) {
                    v16->f0xe0_64 = 0;
                    goto continue_b95;
                }
                v77 = (uint64_t)((uint32_t)v67 << 3) * 3;
                v76 = (struct s_143c318d0_35 *)sub_144d9c140(8, v77);
                v78 = 0;
                do {
                    v79 = (void *)v76 + v78;
                    if (v79 != NULL) {
                        *(uint32_u *)v79 = 0;
                        *(uint64_u *)(v79 + 8) = 0;
                        *(uint32_u *)(v79 + 16) = 0;
                    }
                    v78 = v78 + 24;
                } while (v77 != v78);
                v16->f0xe0_64 = (uint64_t)v76;
                v75 = v16->f0xe8_16;
            }
            if (v75 == 0) goto continue_b95;
            v80 = (struct s_143c318d0_36 *)v19->f0xe0_64;
            v81 = (void *)v80 + (uint64_t)v75 * 24;
            do {
                v76->f0x0_32 = v80->f0x0_32;
                if ((void *)v76 == v80) goto continue_b94;
                v82 = v76->f0x10_16;
                v83 = v80->f0x10_16;
                if (v82 == v83 || v76->f0x12_16 == 0) {
                    v84 = v82;
                    v85 = v83;
                } else {
                    v86 = v76->f0x8_64;
                    if (v86 == 0) {
                        v84 = v82;
                        v85 = v83;
                    } else {
                        sub_144d9c130(v86);
                        v84 = v76->f0x10_16;
                        v85 = v80->f0x10_16;
                    }
                }
                if (v84 == v85) {
                    v87 = v76->f0x8_64;
                } else {
                    v76->f0x10_16 = v85;
                    v76->f0x12_16 = v85;
                    if (v85 == 0) {
                        v20 = local_80;
                        v14 = (struct s_143c318d0_33 *)local_88;
                        v76->f0x8_64 = 0;
                        goto continue_b94;
                    }
                    v88 = (uint32_t)v85 << 3;
                    v87 = sub_144d9c140(4, v88);
                    v89 = 0;
                    do {
                        v90 = (void *)(v87 + v89);
                        if (v90 != NULL) {
                            sub_1406c3bc0(v90);
                        }
                        v89 = v89 + 8;
                    } while (v88 != v89);
                    v76->f0x8_64 = v87;
                    v85 = v76->f0x10_16;
                }
                v20 = local_80;
                v14 = (struct s_143c318d0_33 *)local_88;
                if (v85 == 0) goto continue_b94;
                v91 = (void *)v80->f0x8_64;
                v92 = (uint32_t)v85 << 3;
                v93 = 0;
                do {
                    *(uint64_u *)(v87 + v93) = *(uint64_u *)(v91 + v93);
                    v93 = v93 + 8;
                } while (v92 != v93);
            continue_b94:
                v80 = (void *)v80 + 24;
                v76 = (void *)v76 + 24;
            } while (v80 != v81);
        continue_b95:
            v19 = (void *)v19 + 240;
            v16 = (void *)v16 + 240;
        } while ((uint64_t)v19 != v20);
        v13 = local_78;
        v2 = (struct s_1451a42f0_0 *)local_70;
    }
    v94 = (struct s_140aeb590_16 *)sub_140aeb590(0, v13, v2);
    v95 = v94 == NULL;
    if (v95) {
        v96 = 0xffffffff;
    } else {
        v96 = (uint32_t)sub_145171ec0(v94);
    }
    v97 = v13 == 0;
    if (!v97) {
        v98 = (uint64_t)v13 * 240;
        v99 = 0;
        do {
            sub_140e5eee0(v94, (void *)v14 + v99);
            v99 = v99 + 240;
        } while (v98 != v99);
        if (!v97) {
            sub_142aeacc0(v14, v13);
        }
    }
    if (v95) {
        return 0;
    }
    sub_145171ef0(v96);
    return (uint64_t)v94;
}
