#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e405f0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/streaming/streaming_140313550.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/task/ai_141a23400.h"
#include "americas/src/sub_story/game/task/ai_141a23760.h"
#include "americas/src/sub_story/game/task/ai_141a23e70.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423585b0.h"
#include "americas/src/sub_story/game/task/ai_142754990.h"
#include "americas/src/sub_story/game/streaming/streaming_142989b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/script/script_1453d54b0.h"

int32_t sub_141e405f0(struct s_141e405f0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t rdi;
    uint32_t v1, v6, v24, v25, v26, v27, v28, v50, v51, v52, v54;
    uint64_t v2, v5, v7, v9, v10, v12, v13, v15, v17, v19, v21, v22, v29, v32, v35, v37, v44, v45, v47,
        v48, v53, v55, v56, v57, v59, v61, v62, v64, v69;
    uint8_t v3, v65;
    void *v4, *v16, *v36;
    struct s_141e405f0_32 *v8;
    struct s_141a23e70_0 *v11, *v14;
    uint16_t v18, v66;
    struct s_141a23e70_0 *v20, *v23;
    struct s_141e405f0_33 *v30;
    struct s_141e405f0_34 *v31, *v40, *v41, *v42;
    int8_t v33, v38;
    bool v34, v39;
    struct s_141e405f0_35 *v43;
    struct s_141a23e70_0 *v46, *v49;
    int32_t v58, v60, v63;
    struct s_1403c9020_0 *v67, *v68;
    struct s_141e405f0_36 *v70;
    uint8_t local_5a;
    uint8_t local_59;
    uint64_t local_58;
    uint32_t local_50;

    v1 = a1->f0xc_32;
    local_59 = a3;
    local_58 = (uint64_t)a1;
    if (v1 == 0) {
        v2 = 0;
        v3 = a2;
    } else {
        local_5a = a2;
        v4 = (void *)a1 + 24;
        v5 = v1;
        v6 = 0;
        do {
            rdi = a1->f0x10_64;
            v7 = v6;
            v8 = (struct s_141e405f0_32 *)sub_142757ea0((uint32_t)v5, rdi, v6);
            if (v8 == NULL) {
                v9 = v7 << 9;
                v10 = (uint64_t)(uint32_t)v5 << 9;
                v11 = (struct s_141a23e70_0 *)(rdi + v9);
                if ((uint64_t)v11 + 512 == rdi + v10) {
                    v12 = rdi;
                    a1 = (struct s_141e405f0_0 *)local_58;
                } else {
                    v13 = v10 - v9 - 512;
                    do {
                        v14 = (void *)v11 + 512;
                        sub_141a23e70(v11, v14);
                        v11 = v14;
                        v13 = v13 - 512;
                    } while (v13 != 0);
                    a1 = (struct s_141e405f0_0 *)local_58;
                    v5 = a1->f0xc_32;
                    v12 = rdi;
                    rdi = a1->f0x10_64;
                }
            } else {
                if ((uint8_t)sub_142757ec0(v8) != 0) goto continue_b18;
                if (v8->f0x1e0_32 == 3) {
                    v15 = v8->f0x198_64;
                    v16 = (void *)((int8_t)v8->f0x1a7_8 < 0 ? (uint64_t)&v8->f0x198_64 : (v15 == 0 ? (uint64_t)&g_14678d1bb : v15));
                    v17 = strlen(v16);
                    sub_1401bd1f0(&local_50, v16, (uint32_t)v17);
                    v18 = a1->f0x20_16;
                    if (v18 != a1->f0x22_16) {
                        v19 = v18;
                    } else {
                        sub_14221ec90(v4, (uint64_t)v18 + 16, v18);
                        v19 = a1->f0x20_16;
                    }
                    a1->f0x20_16 = v19 + 1;
                    sub_14047eb00(((uint32_t)(uint16_t)v19 << 4) + a1->f0x18_64, &local_50);
                    sub_1403c9020(&local_50);
                }
                v12 = v7 << 9;
                sub_1427580a0(a1->f0x10_64 + v12);
                v5 = a1->f0xc_32;
                rdi = a1->f0x10_64;
                v20 = (struct s_141a23e70_0 *)(rdi + v12);
                v21 = v5 << 9;
                if ((uint64_t)v20 + 512 == rdi + v21) {
                    a1 = (struct s_141e405f0_0 *)local_58;
                } else {
                    v22 = v21 - v12 - 512;
                    do {
                        v23 = (void *)v20 + 512;
                        sub_141a23e70(v20, v23);
                        v20 = v23;
                        v22 = v22 - 512;
                    } while (v22 != 0);
                    a1 = (struct s_141e405f0_0 *)local_58;
                    v5 = a1->f0xc_32;
                    rdi = a1->f0x10_64;
                }
            }
            v24 = (uint32_t)v5 - 1;
            a1->f0xc_32 = v24;
            sub_141a23760(((uint64_t)v24 << 9) + rdi);
            v6 = v6 - 1;
            rdi = v12;
        continue_b18:
            v25 = a1->f0xc_32;
            v26 = v6 + 1;
            v5 = v25;
            v6 = v26;
        } while (v6 < v25);
        if (v25 == 0) {
            v2 = 0;
        } else {
            v27 = v25;
            v28 = 0;
            do {
                v29 = a1->f0x10_64;
                v30 = (struct s_141e405f0_33 *)sub_142757ea0(v27, v29, v28);
                v31 = (struct s_141e405f0_34 *)(v29 + 272);
                v32 = (uint64_t)v27 << 9;
                for (;;) {
                    rdi = (uint64_t)v31 - 272;
                    if (rdi == (uint64_t)v30) goto continue_141e408c3;
                    v33 = v30->f0x1d7_8;
                    v34 = v33 < 0;
                    if ((v34 ? (uint32_t)(uint8_t)v33 & 0x7f : (uint32_t)v30->f0x1d0_16) == 0) {
                        v35 = v30->f0x110_64;
                        v36 = (void *)((int8_t)v30->f0x11f_8 < 0 ? (uint64_t)&v30->f0x110_64 : (v35 == 0 ? (uint64_t)&g_14678d1bb : v35));
                    } else {
                        v37 = v30->f0x1c8_64;
                        v36 = (void *)(v34 ? (uint64_t)&v30->f0x1c8_64 : (v37 == 0 ? (uint64_t)&g_14678d1bb : v37));
                    }
                    v38 = v31->f0xc7_8;
                    v39 = v38 < 0;
                    if ((v39 ? (uint32_t)(uint8_t)v38 & 0x7f : (uint32_t)v31->f0xc0_16) == 0) {
                        v40 = (struct s_141e405f0_34 *)v31->f0x0_64;
                        v41 = (struct s_141e405f0_34 *)((int8_t)v31->f0xf_8 < 0 ? (uint64_t)v31 : (v40 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v40));
                    } else {
                        v42 = (struct s_141e405f0_34 *)v31->f0xb8_64;
                        v41 = (struct s_141e405f0_34 *)(v39 ? (uint64_t)&v31->f0xb8_64 : (v42 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v42));
                    }
                    if ((uint32_t)_strnicmp(v41, v36, 256) != 0) goto continue_141e408c3;
                    if ((v30->f0x1f8_8 & 8) == 0 && (v31->f0xe8_8 & 8) != 0) {
                        a1 = (struct s_141e405f0_0 *)local_58;
                        break;
                    }
                    v43 = (struct s_141e405f0_35 *)local_58;
                    rdi = (uint64_t)v28 << 9;
                    sub_1427580a0(v43->f0x10_64 + rdi);
                    v44 = v43->f0xc_32;
                    v45 = v43->f0x10_64;
                    v46 = (struct s_141a23e70_0 *)(v45 + rdi);
                    v47 = v44 << 9;
                    if ((uint64_t)v46 + 512 == v45 + v47) {
                        a1 = (struct s_141e405f0_0 *)local_58;
                    } else {
                        v48 = v47 - rdi - 512;
                        do {
                            v49 = (void *)v46 + 512;
                            sub_141a23e70(v46, v49);
                            v46 = v49;
                            v48 = v48 - 512;
                        } while (v48 != 0);
                        a1 = (struct s_141e405f0_0 *)local_58;
                        v44 = a1->f0xc_32;
                        v45 = a1->f0x10_64;
                    }
                    v50 = (uint32_t)v44 - 1;
                    a1->f0xc_32 = v50;
                    sub_141a23760(((uint64_t)v50 << 9) + v45);
                    v28 = v28 - 1;
                    break;
                continue_141e408c3:
                    if (v32 == 512) {
                        a1 = (struct s_141e405f0_0 *)local_58;
                        break;
                    }
                    v31 = (void *)v31 + 512;
                    v32 = v32 - 512;
                }
                v51 = a1->f0xc_32;
                v52 = v28 + 1;
                v27 = v51;
                v28 = v52;
            } while (v28 < v27);
            v2 = v51;
        }
        v3 = local_5a;
    }
    v53 = a1->f0x10_64;
    sub_141a23400(v53, (v2 << 9) + v53, v2);
    v54 = a1->f0xc_32;
    if (v54 == 0) {
        v55 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v56 = a1->f0x10_64;
        if (local_59 == 0) {
            v57 = (uint64_t)v54 << 9;
            v55 = (rdi & 0xffffffffffffff00) | 1;
            if (v3 == 0) {
                do {
                    v58 = *(uint32_u *)(v56 + 320);
                    if (v58 > -253985295) {
                        if (v58 < -38439759) {
                            if (v58 == -253985294 || v58 == -89788770) goto continue_b99;
                        } else if (v58 == -38439759 || v58 == 33819255 || v58 == 1335411367) goto continue_b99;
                    } else if (v58 < -1561903338) {
                        if (v58 == -2023053824 || v58 == -1926687846) goto continue_b99;
                    } else if (v58 == -1561903338 || v58 == -1226939934 || v58 == -471875310) goto continue_b99;
                    v55 = (v55 & 0xffffffffffffff00) | ((uint8_t)v55 & (uint8_t)sub_142758180(v56));
                continue_b99:
                    sub_140313550();
                    v56 = v56 + 512;
                    v57 = v57 - 512;
                } while (v57 != 0);
            } else {
                do {
                    v59 = v56 + 320;
                    v60 = *(uint32_u *)v59;
                    if (v60 > -253985295) {
                        if (v60 < -38439759) {
                            if (v60 == -253985294 || v60 == -89788770) goto continue_b83;
                        } else if (v60 == -38439759 || v60 == 33819255 || v60 == 1335411367) goto continue_b83;
                    } else if (v60 < -1561903338) {
                        if (v60 == -2023053824 || v60 == -1926687846) goto continue_b83;
                    } else if (v60 == -1561903338 || v60 == -1226939934 || v60 == -471875310) goto continue_b83;
                    if ((uint8_t)sub_142758180(v56) == 0) {
                        v55 = 0;
                    } else {
                        local_50 = *(uint32_u *)&g_1477e6dac;
                        sub_142756d90(a1, *(uint32_u *)v59, &local_50);
                    }
                continue_b83:
                    sub_140313550();
                    v56 = v56 + 512;
                    v57 = v57 - 512;
                } while (v57 != 0);
            }
        } else {
            v55 = (rdi & 0xffffffffffffff00) | 1;
            v61 = (uint64_t)v54 << 9;
            do {
                v62 = v56 + 320;
                v63 = *(uint32_u *)v62;
                if (v63 > -253985295) {
                    if (v63 < -38439759) {
                        if (v63 == -253985294 || v63 == -89788770) goto continue_b62;
                    } else if (v63 == -38439759 || v63 == 33819255 || v63 == 1335411367) goto continue_b62;
                } else if (v63 < -1561903338) {
                    if (v63 == -2023053824 || v63 == -1926687846) goto continue_b62;
                } else if (v63 == -1561903338 || v63 == -1226939934 || v63 == -471875310) goto continue_b62;
                if (*(uint32_u *)(v56 + 364) - 1 > 1) goto continue_b62;
                v64 = v56 + 504;
                *(uint8_t *)v64 = *(uint8_t *)v64 | 4;
                v65 = (uint8_t)sub_142758180(v56);
                if ((v65 & v3) != 1) {
                    v55 = (v55 & 0xffffffffffffff00) | ((uint8_t)v55 & v65);
                } else {
                    local_50 = *(uint32_u *)&g_1477e6da8;
                    sub_142756d90(a1, *(uint32_u *)v62, &local_50);
                }
            continue_b62:
                sub_140313550();
                v56 = v56 + 512;
                v61 = v61 - 512;
            } while (v61 != 0);
        }
    }
    if (*(uint8_t *)&g_1477e6e20 != 0) {
        sub_14298abf0(32);
    }
    if (a1->f0x20_16 == 0 || a1->f0x158_64 != 0) {
        *(uint8_t *)&g_1477e6e20 = 1;
        return (v55 & 0xffffffffffffff00) | ((uint8_t)v55 & 1);
    }
    if ((uint8_t)sub_140118b50() == 0) {
        *(uint8_t *)&g_1477e6e20 = 1;
        return (v55 & 0xffffffffffffff00) | ((uint8_t)v55 & 1);
    }
    sub_144ec8b40();
    sub_142358dc0(sub_1453d54b0(), 0xa319a967, 0x46440382, 1, 0, 0x9e2894f1);
    sub_14220f1e0(0x7d35f79, 0x46440382);
    v66 = a1->f0x22_16;
    v67 = (struct s_1403c9020_0 *)a1->f0x18_64;
    if (v66 != 0) {
        v68 = v67;
        v69 = (uint32_t)v66 << 4;
        do {
            sub_1403c9020(v68);
            v68 = (void *)v68 + 16;
            v69 = v69 - 16;
        } while (v69 != 0);
    }
    if (v67 != NULL) {
        sub_144d9c130(v67);
    }
    v70 = (struct s_141e405f0_36 *)local_58;
    v70->f0x18_64 = 0;
    v70->f0x20_32 = 0;
    *(uint8_t *)&g_1477e6e20 = 1;
    return (v55 & 0xffffffffffffff00) | ((uint8_t)v55 & 1);
}
