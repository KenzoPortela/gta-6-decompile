#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450f7740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14023ca00.h"
#include "americas/src/sub_story/game/peds/peds_14023ca10.h"
#include "americas/src/sub_story/game/peds/peds_14023ca20.h"
#include "americas/src/sub_story/game/peds/peds_14023ca30.h"
#include "americas/src/sub_story/game/peds/peds_14023ca60.h"
#include "americas/src/sub_story/game/peds/peds_14023cb40.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/peds/peds_141025770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3b10.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/audio/audio_1450f8020.h"
#include "americas/src/sub_story/game/audio/audio_1450f8100.h"

int32_t sub_1450f7740(struct s_1450f7740_0 *a1, uint32_t a2)
{
    struct s_1450f7740_34 *v1, *v11, *v18, *v26, *v29, *v32, *v37, *v43, *v65, *v66, *v67, *v69, *v77,
        *v79, *v95;
    uint32_t v2, v3, v15, v16, v17, v19, v24, v25, v35, v36, v40, v41, v45, v62, v82, v83, v89, v94, v96;
    struct s_1450f7740_45 *v4;
    struct s_144f3ea40_0 *v5;
    struct s_1450f7740_46 *v6;
    struct s_1450f7740_47 *v7;
    struct s_1450f7740_38 *v8, *v42, *v60, *v61, *v64, *v75;
    struct s_140447980_0 *v9;
    uint64_t v10, v14, v21, v23, v31, v34, v39, v53, v56, v57, v58, v59, v63, v74, v90, v92;
    struct s_1450f7740_36 *v12, *v46, *v48, *v71;
    int32_t v13, v20, v22, v33, v38, v76;
    struct s_1450f7740_48 *v27;
    struct s_1450f7740_49 *v28;
    struct s_1450f7740_50 *v30;
    struct s_1450f7740_51 *v44;
    struct s_1450f7740_52 *v47;
    void *v49, *v51, *v54, *v93;
    struct s_1450f7740_33 *v50, *v52, *v55, *v84;
    struct s_1450f7740_44 *v68;
    struct s_1450f7740_39 *v70;
    struct s_1450f7740_40 *v72;
    struct s_1450f7740_41 *v73;
    struct s_1450f7740_43 *v78;
    struct s_1450f7740_35 *v80;
    struct s_1450f7740_32 *v81;
    int16_t v85;
    struct s_1450f7740_53 *v86;
    uint16_t v87;
    struct s_1450f7740_54 *v88, *v91;
    struct s_1450f7740_37 *v97;

    if (__builtin_expect(!!(a2 > 28), 0)) {
        return 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = (struct s_1450f7740_34 *)a1->f0x10_64;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v3 = v1->f0x9c_32;
            v4 = (struct s_1450f7740_45 *)sub_144da10f0(v3);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v5 = (struct s_144f3ea40_0 *)v4->f0x650_64;
                v6 = (struct s_1450f7740_46 *)sub_14023ca00(v5);
                if (v6 != NULL) {
                    if (v6->f0x338_64 == 0) {
                        v2 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                        break;
                    }
                }
                v7 = (struct s_1450f7740_47 *)sub_14023ca20(v4->f0x660_64);
                if (__builtin_expect(!!(v7 != NULL), 0)) {
                    v2 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                    if ((v7->f0xd0_32 & 0x1fc0000) == 0x180000) break;
                }
                v8 = (struct s_1450f7740_38 *)a1->f0x18_64;
                if (v8 == NULL || v8->f0x0_32 != 0xf6a70676) {
                    v2 = 0;
                } else if (sub_14023ca10(v5) == 0) {
                    v2 = 0;
                } else {
                    v9 = (struct s_140447980_0 *)sub_144fe0500(v3);
                    if (__builtin_expect(!!(v9 == NULL), 1)) {
                        v2 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                    } else {
                        v10 = sub_140447980(v9);
                        v2 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
                    }
                }
            }
        }
        break;
    case 1:
        v11 = (struct s_1450f7740_34 *)a1->f0x10_64;
        if (v11 == NULL) {
            v2 = 0;
        } else {
            v12 = (struct s_1450f7740_36 *)sub_144da10f0(v11->f0x9c_32);
            if (v12 == NULL || (int8_t)v12->f0x3c1_8 > -1) {
                v2 = 0;
            } else {
                v13 = v12->f0x3b8_32;
                if (v13 < 1) {
                    v2 = 0;
                } else {
                    v14 = 0;
                    for (;;) {
                        v15 = *(uint32_u *)((void *)v12 + (v14 << 2) + 848);
                        if ((v15 & 0xffff0000) == 0xcf0000) {
                            v16 = v15;
                            break;
                        }
                        v14 = v14 + 1;
                        if ((uint64_t)v13 == v14) {
                            v17 = 0xffffffff;
                            return ((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)(v17 != -1);
                        }
                    }
                    v2 = ((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)(v16 != -1);
                }
            }
        }
        break;
    case 2:
        v18 = (struct s_1450f7740_34 *)a1->f0x10_64;
        if (v18 == NULL) {
            v2 = 0;
        } else {
            v12 = (struct s_1450f7740_36 *)sub_144da10f0(v18->f0x9c_32);
            if (v12 == NULL) {
                v2 = 0;
            } else {
                v19 = v12->f0x3c0_64;
                if (__builtin_expect(!!((v19 >> 18) & 1), 0)) {
                    v20 = v12->f0x3b8_32;
                    if (v20 >= 1) {
                        v21 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)((void *)v12 + (v21 << 2) + 850) << 16 == 0x1920000) {
                                return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                            }
                            v21 = v21 + 1;
                        } while ((uint64_t)v20 != v21);
                    }
                }
                if ((v19 >> 19) & 1) {
                    v22 = v12->f0x3b8_32;
                    if (v22 < 1) {
                        v2 = 0;
                    } else {
                        v23 = 0;
                        for (;;) {
                            v24 = *(uint32_u *)((void *)v12 + (v23 << 2) + 848);
                            if ((v24 & 0xffff0000) == 0x1930000) {
                                v25 = v24;
                                break;
                            }
                            v23 = v23 + 1;
                            if ((uint64_t)v22 == v23) {
                                v17 = 0xffffffff;
                                return ((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)(v17 != -1);
                            }
                        }
                        v2 = ((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)(v25 != -1);
                    }
                } else {
                    v2 = 0;
                }
            }
        }
        break;
    case 3:
        v26 = (struct s_1450f7740_34 *)a1->f0x10_64;
        if (v26 == NULL) {
            v2 = 0;
        } else {
            v27 = (struct s_1450f7740_48 *)sub_144da10f0(v26->f0x9c_32);
            if (v27 == NULL) {
                v2 = 0;
            } else {
                v28 = (struct s_1450f7740_49 *)sub_14023ca00(v27->f0x650_64);
                if (v28 == NULL) {
                    v2 = 0;
                } else {
                    v2 = ((uint64_t)v28 & 0xffffffffffffff00) | (uint8_t)(v28->f0x338_64 != 0);
                }
            }
        }
        break;
    case 4:
        v29 = (struct s_1450f7740_34 *)a1->f0x10_64;
        if (v29 == NULL) {
            v2 = 0;
        } else {
            v30 = (struct s_1450f7740_50 *)sub_144ef6310(v29->f0x9c_32);
            if (v30 == NULL) {
                v2 = 0;
            } else {
                v31 = sub_144fce000(v30->f0x14_32);
                v2 = (v31 & 0xffffffffffffff00) | (uint8_t)(v31 != 0);
            }
        }
        break;
    case 5:
        v32 = (struct s_1450f7740_34 *)a1->f0x10_64;
        if (v32 == NULL) {
            v2 = 0;
        } else {
            v12 = (struct s_1450f7740_36 *)sub_144da10f0(v32->f0x9c_32);
            if (v12 == NULL || (v12->f0x3c0_8 & 4) == 0) {
                v2 = 0;
            } else {
                v33 = v12->f0x3b8_32;
                if (v33 < 1) {
                    v2 = 0;
                } else {
                    v34 = 0;
                    for (;;) {
                        v35 = *(uint32_u *)((void *)v12 + (v34 << 2) + 848);
                        if ((v35 & 0xffff0000) == 0x1020000) {
                            v36 = v35;
                            break;
                        }
                        v34 = v34 + 1;
                        if ((uint64_t)v33 == v34) {
                            v17 = 0xffffffff;
                            return ((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)(v17 != -1);
                        }
                    }
                    v2 = ((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)(v36 != -1);
                }
            }
        }
        break;
    case 6:
        v37 = (struct s_1450f7740_34 *)a1->f0x10_64;
        if (v37 == NULL) {
            v2 = 0;
        } else {
            v12 = (struct s_1450f7740_36 *)sub_144da10f0(v37->f0x9c_32);
            if (v12 == NULL || (v12->f0x3c1_8 & 2) == 0) {
                v2 = 0;
            } else {
                v38 = v12->f0x3b8_32;
                if (v38 < 1) {
                    v2 = 0;
                } else {
                    v39 = 0;
                    for (;;) {
                        v40 = *(uint32_u *)((void *)v12 + (v39 << 2) + 848);
                        if ((v40 & 0xffff0000) == 0x90000) {
                            v41 = v40;
                            break;
                        }
                        v39 = v39 + 1;
                        if ((uint64_t)v38 == v39) {
                            v17 = 0xffffffff;
                            return ((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)(v17 != -1);
                        }
                    }
                    v2 = ((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)(v41 != -1);
                }
            }
        }
        break;
    case 7:
        v42 = (struct s_1450f7740_38 *)a1->f0x18_64;
        if (v42 == NULL || v42->f0x0_32 != 0xf6a70676) {
            v2 = 0;
        } else {
            v43 = (struct s_1450f7740_34 *)a1->f0x10_64;
            if (v43 == NULL) {
                v2 = 0;
            } else {
                v44 = (struct s_1450f7740_51 *)sub_144fe0500(v43->f0x9c_32);
                if (v44 == NULL) {
                    v2 = 0;
                } else {
                    v45 = v44->f0x20_32;
                    v46 = (struct s_1450f7740_36 *)sub_1408e7d50(v45);
                    if (v46 == NULL || (int32_t)v46->f0x204_32 <= 0) {
                        v47 = (struct s_1450f7740_52 *)sub_140083360(v45);
                        if (v47 == NULL) {
                            return 0;
                        }
                        v48 = (struct s_1450f7740_36 *)sub_14023cb40(v47->f0xf0_64, v47->f0xf8_16);
                        if ((uint8_t)(uint64_t)v48 == 0) {
                            return 0;
                        }
                        return ((uint64_t)v48 & 0xffffffffffffff00) | 1;
                    }
                    v2 = ((uint64_t)v46 & 0xffffffffffffff00) | 1;
                }
            }
        }
        break;
    case 8: case 19:
        v2 = 0;
        break;
    case 9:
        v49 = (void *)a1->f0x20_64;
        if (v49 == NULL) {
            v2 = 0;
        } else if (*(uint8_t *)(v49 + 40) != 0) {
            v2 = 0;
        } else if (*(uint8_t *)(v49 + 39) != 0 || a1->f0x8_32 != 1) {
            v2 = 0;
        } else {
            v50 = (struct s_1450f7740_33 *)a1->f0x0_64;
            if (v50 == NULL) {
                v2 = 0;
            } else {
                v2 = ((uint64_t)v50 & 0xffffffffffffff00) | (uint8_t)(v50->f0x1c8_32 == 0);
            }
        }
        break;
    case 10:
        v51 = (void *)a1->f0x20_64;
        if (__builtin_expect(!!(v51 == NULL), 1)) {
            v2 = 0;
        } else if (*(uint8_t *)(v51 + 40) != 0) {
            v2 = 0;
        } else if (*(uint8_t *)(v51 + 39) != 0 || a1->f0x8_32 != 1) {
            v2 = 0;
        } else {
            v52 = (struct s_1450f7740_33 *)a1->f0x0_64;
            if (v52 == NULL) {
                v2 = 0;
            } else {
                v53 = v52->f0x1c8_32 - 1;
                v2 = (v53 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v53 < 2);
            }
        }
        break;
    case 11:
        v54 = (void *)a1->f0x20_64;
        if (v54 == NULL) {
            v2 = 0;
        } else if (*(uint8_t *)(v54 + 40) != 0) {
            v2 = 0;
        } else if (*(uint8_t *)(v54 + 39) != 0 || a1->f0x8_32 != 1) {
            v2 = 0;
        } else {
            v55 = (struct s_1450f7740_33 *)a1->f0x0_64;
            if (v55 == NULL) {
                v2 = 0;
            } else {
                v56 = v55->f0x1c8_32 - 3;
                v2 = (v56 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v56 < 2);
            }
        }
        break;
    case 12:
        v57 = a1->f0x20_64;
        if (v57 == 0) {
            v2 = 0;
        } else if (*(uint8_t *)(v57 + 40) != 0 || *(uint8_t *)(v57 + 39) != 0) {
            v2 = 0;
        } else {
            v2 = (v57 & 0xffffffffffffff00) | (uint8_t)(a1->f0x8_32 == 0);
        }
        break;
    case 13:
        v58 = a1->f0x20_64;
        if (v58 == 0) {
            v2 = 0;
        } else {
            v2 = (v58 & 0xffffffffffffff00) | *(uint8_t *)(v58 + 40);
        }
        break;
    case 14:
        v59 = a1->f0x20_64;
        if (v59 == 0) {
            v2 = 0;
        } else {
            v2 = (v59 & 0xffffffffffffff00) | *(uint8_t *)(v59 + 39);
        }
        break;
    case 15:
        v60 = (struct s_1450f7740_38 *)a1->f0x18_64;
        if (v60 == NULL) {
            v2 = 0;
        } else {
            v2 = ((uint64_t)v60 & 0xffffffffffffff00) | (uint8_t)(v60->f0x0_32 == 0xb905d604);
        }
        break;
    case 16:
        v61 = (struct s_1450f7740_38 *)a1->f0x18_64;
        if (v61 == NULL) {
            v2 = 0;
        } else {
            v62 = v61->f0x0_32;
            if (v62 == 0xf6a70676) {
                v2 = 0;
            } else {
                v63 = sub_14023ca30(*(uint64_u *)(*(uint64_u *)&g_1492d8270 + 40), v62, v61->f0x4_32, a1->f0x8_32);
                v2 = (v63 & 0xffffffffffffff00) | (((uint32_t)v63 == 4) | ((uint32_t)v63 == 1));
            }
        }
        break;
    case 17:
        v64 = (struct s_1450f7740_38 *)a1->f0x18_64;
        if (v64 == NULL) {
            v2 = 0;
        } else {
            v2 = ((uint64_t)v64 & 0xffffffffffffff00) | (uint8_t)(v64->f0x0_32 == 0xf6a70676);
        }
        break;
    case 18:
        return sub_1450f7fd0(a1);
    case 20:
        v65 = (struct s_1450f7740_34 *)a1->f0x10_64;
        if (v65 == NULL) {
            v2 = 0;
        } else {
            v2 = ((uint64_t)v65 & 0xffffffffffffff00) | (uint8_t)((v65->f0xe8_32 & 0x3c0000) == 0xc0000);
        }
        break;
    case 21:
        v66 = (struct s_1450f7740_34 *)a1->f0x10_64;
        if (v66 != NULL) {
            return sub_14023ca60(v66->f0x9c_32);
        }
        v2 = 0;
        break;
    case 22:
        v67 = (struct s_1450f7740_34 *)a1->f0x10_64;
        if (v67 != NULL) {
            v68 = (struct s_1450f7740_44 *)sub_144e23c00(v67->f0x9c_32);
            if (v68 != NULL) {
                return sub_144e23d10(v68->f0x48_32);
            }
        }
        v2 = 0;
        break;
    case 23:
        v69 = (struct s_1450f7740_34 *)a1->f0x10_64;
        if (v69 != NULL) {
            v70 = (struct s_1450f7740_39 *)sub_144ef6110(v69->f0x9c_32);
            if (v70 != NULL) {
                v71 = (struct s_1450f7740_36 *)sub_144f81f90(v70->f0x128_32);
                if (v71 != NULL) {
                    v2 = ((uint64_t)v71 & 0xffffffffffffff00) | 1;
                    break;
                }
            }
        }
        v72 = (struct s_1450f7740_40 *)a1->f0x28_64;
        if (v72 == NULL) {
            v2 = 0;
        } else {
            v73 = (struct s_1450f7740_41 *)sub_144ef6110(v72->f0x9c_32);
            if (v73 == NULL) {
                v2 = 0;
            } else {
                v74 = sub_144f81f90(v73->f0x128_32);
                if (v74 != 0) {
                    v2 = (v74 & 0xffffffffffffff00) | 1;
                } else {
                    v2 = 0;
                }
            }
        }
        break;
    case 24:
        v75 = (struct s_1450f7740_38 *)a1->f0x18_64;
        if (v75 == NULL) {
            v2 = 0;
        } else {
            v2 = ((uint64_t)v75 & 0xffffffffffffff00) | 1;
            v76 = v75->f0x0_32;
            if (__builtin_expect(!!(v76 > -209842842), 1)) {
                if (v76 > 332582971) {
                    if (v76 != 332582972 && v76 != 1211341775) {
                        v2 = 0;
                    }
                } else if (v76 != -209842841) {
                    if (v76 != 201216675) {
                        v2 = 0;
                    }
                }
            } else if (v76 != -1581490533 && v76 != -1090949539) {
                if (v76 != -910420025) {
                    v2 = 0;
                }
            }
        }
        break;
    case 25:
        v77 = (struct s_1450f7740_34 *)a1->f0x10_64;
        if (v77 == NULL) {
            v2 = 0;
        } else {
            v78 = (struct s_1450f7740_43 *)sub_144e59150(v77->f0x9c_32);
            if (v78 == NULL) {
                v2 = 0;
            } else {
                v2 = ((uint64_t)v78 & 0xffffffffffffff00) | (uint8_t)(v78->f0x164_32 != 0);
            }
        }
        break;
    case 26:
        v79 = (struct s_1450f7740_34 *)a1->f0x10_64;
        if (v79 != NULL) {
            v80 = (struct s_1450f7740_35 *)sub_144fab120(v79->f0x9c_32);
            if (v80 != NULL) {
                v48 = (struct s_1450f7740_36 *)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v80->f0x1e9_8);
                if ((uint8_t)(uint64_t)v48 != 0) {
                    return ((uint64_t)v48 & 0xffffffffffffff00) | 1;
                }
            }
        }
        v2 = 0;
        break;
    case 27:
        v81 = (struct s_1450f7740_32 *)a1->f0x30_64;
        if (v81 != NULL) {
            v82 = v81->f0x34_32;
            if (v82 != 0) {
                v83 = v82;
                goto L_b6;
            }
        }
        v84 = (struct s_1450f7740_33 *)a1->f0x0_64;
        if (__builtin_expect(!!(v84 == NULL), 0)) {
            v83 = 0;
        } else {
            v83 = v84->f0x170_32;
        }
    L_b6:
        v85 = (uint16_t)sub_1450f8100(v83);
        if (__builtin_expect(!!(v85 == -1), 1)) {
            return sub_1450f7fd0(a1);
        }
        v86 = *(ptr_u *)&g_147895450;
        v87 = v86->f0x18_16;
        if (v87 == 0) {
            return sub_1450f7fd0(a1);
        }
        v88 = (struct s_1450f7740_54 *)v86->f0x10_64;
        v89 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1490999a0 + ((uint64_t)(uint32_t)v85 << 3)) + 88);
        v90 = v87;
        v91 = v88;
        do {
            v92 = v90 >> 1;
            v93 = (void *)v91 + v92 * 20;
            v94 = *(uint32_u *)v93;
            v90 = v94 >= v89 ? v92 : ~v92 + v90;
            v91 = (struct s_1450f7740_54 *)(v94 < v89 ? (uint64_t)v93 + 20 : (uint64_t)v91);
        } while ((int64_t)v90 > 0);
        if ((uint64_t)v91 == (uint64_t)v88 + (uint64_t)v87 * 20 || v91->f0x0_32 != v89 || (int8_t)v91->f0x11_8 > -1) {
            return sub_1450f7fd0(a1);
        }
        v2 = 0;
        break;
    case 28:
        v95 = (struct s_1450f7740_34 *)a1->f0x10_64;
        if (__builtin_expect(!!(v95 == NULL), 1)) {
            v2 = 0;
        } else {
            v96 = v95->f0xa0_32;
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144d9d7a0)((uint16_t)v96, v96 >> 16, 44)   == 0) {
                v2 = 0;
            } else {
                v97 = (struct s_1450f7740_37 *)sub_144ee64a0((uint32_t)(int16_t)v96);
                if (v97 == NULL) {
                    v2 = 0;
                } else {
                    v2 = ((uint64_t)v97 & 0xffffffffffffff00) | v97->f0x19_8;
                }
            }
        }
        break;
    default:
        __unreachable();
    }
    return v2;
}

int32_t sub_1450f7fd0(struct s_1450f7fd0_0 *a1)
{
    struct s_1450f7fd0_32 *v1;
    uint64_t v2;
    struct s_1400825f0_0 *v3;
    struct s_1400825f0_0 *v4;

    v1 = (struct s_1450f7fd0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = sub_1450f8020(v1->f0x244_32);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = (struct s_1400825f0_0 *)a1->f0x10_64;
    if (v3 != NULL) {
        v2 = sub_1400825f0(v3);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    v4 = (struct s_1400825f0_0 *)a1->f0x28_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        return sub_1400825f0(v4);
    }
    return 0;
}
