#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404a43e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6d0.h"
#include "americas/src/sub_story/game/scene/scene_1432ebfd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1404a43e0(struct s_1404a43e0_0 *a1, struct s_1404a43e0_1 *a2, struct s_1404a43e0_2 *a3)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v64, v65, v69, v72, v73, v75, v78, v79;
    uint64_t v2, v4, v66, v70, v71, v74, v76, v80;
    int32_t v34, v67;
    bool v63;
    void *v68, *v77;
    uint32_t local_58;
    uint8_t local_54[20];

    if (*(uint64_u *)&g_148566288 == 0) {
        return;
    }
    v1 = (uint32_t)sub_1432ebfd0(a1);
    if (a2->f0x0_32 < v1) {
        if (v1 < 101) {
            v2 = (uint64_t)a2 + 16;
        } else {
            v2 = sub_144d9c140(4, (uint64_t)v1 << 2);
        }
        v3 = a2->f0x4_32;
        if (v3 != 0) {
            memcpy(v2, a2->f0x8_64, (uint64_t)v3 << 2);
        }
        v4 = a2->f0x8_64;
        if (((v4 == 0) | ((uint64_t)a2 + 16 == v4)) == 0) {
            sub_144d9c130(v4);
        }
        a2->f0x8_64 = v2;
        a2->f0x0_32 = v1;
    }
    v5 = a1->f0x0_32;
    if (v5 != 0) {
        v6 = v5;
        v7 = 0;
    } else {
        v8 = a1->f0x4_32;
        if (v8 != 0) {
            v6 = v8;
            v7 = 32;
        } else {
            v9 = a1->f0x8_32;
            if (v9 != 0) {
                v6 = v9;
                v7 = 64;
            } else {
                v10 = a1->f0xc_32;
                if (v10 != 0) {
                    v6 = v10;
                    v7 = 96;
                } else {
                    v11 = a1->f0x10_32;
                    if (v11 != 0) {
                        v6 = v11;
                        v7 = 128;
                    } else {
                        v12 = a1->f0x14_32;
                        if (v12 != 0) {
                            v6 = v12;
                            v7 = 160;
                        } else {
                            v13 = a1->f0x18_32;
                            if (v13 != 0) {
                                v6 = v13;
                                v7 = 192;
                            } else {
                                v14 = a1->f0x1c_32;
                                if (v14 != 0) {
                                    v6 = v14;
                                    v7 = 224;
                                } else {
                                    v15 = a1->f0x20_32;
                                    if (v15 != 0) {
                                        v6 = v15;
                                        v7 = 256;
                                    } else {
                                        v16 = a1->f0x24_32;
                                        if (v16 != 0) {
                                            v6 = v16;
                                            v7 = 288;
                                        } else {
                                            v17 = a1->f0x28_32;
                                            if (v17 != 0) {
                                                v6 = v17;
                                                v7 = 320;
                                            } else {
                                                v18 = a1->f0x2c_32;
                                                if (v18 != 0) {
                                                    v6 = v18;
                                                    v7 = 352;
                                                } else {
                                                    v19 = a1->f0x30_32;
                                                    if (v19 != 0) {
                                                        v6 = v19;
                                                        v7 = 384;
                                                    } else {
                                                        v20 = a1->f0x34_32;
                                                        if (v20 != 0) {
                                                            v6 = v20;
                                                            v7 = 416;
                                                        } else {
                                                            v21 = a1->f0x38_32;
                                                            if (v21 != 0) {
                                                                v6 = v21;
                                                                v7 = 448;
                                                            } else {
                                                                v22 = a1->f0x3c_32;
                                                                if (v22 != 0) {
                                                                    v6 = v22;
                                                                    v7 = 480;
                                                                } else {
                                                                    v23 = a1->f0x40_32;
                                                                    if (v23 != 0) {
                                                                        v6 = v23;
                                                                        v7 = 512;
                                                                    } else {
                                                                        v24 = a1->f0x44_32;
                                                                        if (v24 != 0) {
                                                                            v6 = v24;
                                                                            v7 = 544;
                                                                        } else {
                                                                            v25 = a1->f0x48_32;
                                                                            if (v25 != 0) {
                                                                                v6 = v25;
                                                                                v7 = 576;
                                                                            } else {
                                                                                v26 = a1->f0x4c_32;
                                                                                if (v26 != 0) {
                                                                                    v6 = v26;
                                                                                    v7 = 608;
                                                                                } else {
                                                                                    v27 = a1->f0x50_32;
                                                                                    if (v27 != 0) {
                                                                                        v6 = v27;
                                                                                        v7 = 640;
                                                                                    } else {
                                                                                        v28 = a1->f0x54_32;
                                                                                        if (v28 != 0) {
                                                                                            v6 = v28;
                                                                                            v7 = 672;
                                                                                        } else {
                                                                                            v29 = a1->f0x58_32;
                                                                                            if (v29 != 0) {
                                                                                                v6 = v29;
                                                                                                v7 = 704;
                                                                                            } else {
                                                                                                v30 = a1->f0x5c_32;
                                                                                                if (v30 != 0) {
                                                                                                    v6 = v30;
                                                                                                    v7 = 736;
                                                                                                } else {
                                                                                                    v31 = a1->f0x60_32;
                                                                                                    if (v31 != 0) {
                                                                                                        v6 = v31;
                                                                                                        v7 = 768;
                                                                                                    } else {
                                                                                                        v32 = a1->f0x64_32;
                                                                                                        if (v32 != 0) {
                                                                                                            v6 = v32;
                                                                                                            v7 = 800;
                                                                                                        } else {
                                                                                                            v33 = a1->f0x68_32;
                                                                                                            if (v33 == 0) {
                                                                                                                return;
                                                                                                            }
                                                                                                            v6 = v33;
                                                                                                            v7 = 832;
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v34 = v7 - clz32(-v6 & v6);
    if (v34 < -31) {
        return;
    }
    v35 = a1->f0x68_32;
    if (v35 != 0) {
        v36 = v35;
        v37 = 863;
    } else {
        v38 = a1->f0x64_32;
        if (v38 != 0) {
            v36 = v38;
            v37 = 831;
        } else {
            v39 = a1->f0x60_32;
            if (v39 != 0) {
                v36 = v39;
                v37 = 799;
            } else {
                v40 = a1->f0x5c_32;
                if (v40 != 0) {
                    v36 = v40;
                    v37 = 767;
                } else {
                    v41 = a1->f0x58_32;
                    if (v41 != 0) {
                        v36 = v41;
                        v37 = 735;
                    } else {
                        v42 = a1->f0x54_32;
                        if (v42 != 0) {
                            v36 = v42;
                            v37 = 703;
                        } else {
                            v43 = a1->f0x50_32;
                            if (v43 != 0) {
                                v36 = v43;
                                v37 = 671;
                            } else {
                                v44 = a1->f0x4c_32;
                                if (v44 != 0) {
                                    v36 = v44;
                                    v37 = 639;
                                } else {
                                    v45 = a1->f0x48_32;
                                    if (v45 != 0) {
                                        v36 = v45;
                                        v37 = 607;
                                    } else {
                                        v46 = a1->f0x44_32;
                                        if (v46 != 0) {
                                            v36 = v46;
                                            v37 = 575;
                                        } else {
                                            v47 = a1->f0x40_32;
                                            if (v47 != 0) {
                                                v36 = v47;
                                                v37 = 543;
                                            } else {
                                                v48 = a1->f0x3c_32;
                                                if (v48 != 0) {
                                                    v36 = v48;
                                                    v37 = 511;
                                                } else {
                                                    v49 = a1->f0x38_32;
                                                    if (v49 != 0) {
                                                        v36 = v49;
                                                        v37 = 479;
                                                    } else {
                                                        v50 = a1->f0x34_32;
                                                        if (v50 != 0) {
                                                            v36 = v50;
                                                            v37 = 447;
                                                        } else {
                                                            v51 = a1->f0x30_32;
                                                            if (v51 != 0) {
                                                                v36 = v51;
                                                                v37 = 415;
                                                            } else {
                                                                v52 = a1->f0x2c_32;
                                                                if (v52 != 0) {
                                                                    v36 = v52;
                                                                    v37 = 383;
                                                                } else {
                                                                    v53 = a1->f0x28_32;
                                                                    if (v53 != 0) {
                                                                        v36 = v53;
                                                                        v37 = 351;
                                                                    } else {
                                                                        v54 = a1->f0x24_32;
                                                                        if (v54 != 0) {
                                                                            v36 = v54;
                                                                            v37 = 319;
                                                                        } else {
                                                                            v55 = a1->f0x20_32;
                                                                            if (v55 != 0) {
                                                                                v36 = v55;
                                                                                v37 = 287;
                                                                            } else {
                                                                                v56 = a1->f0x1c_32;
                                                                                if (v56 != 0) {
                                                                                    v36 = v56;
                                                                                    v37 = 255;
                                                                                } else {
                                                                                    v57 = a1->f0x18_32;
                                                                                    if (v57 != 0) {
                                                                                        v36 = v57;
                                                                                        v37 = 223;
                                                                                    } else {
                                                                                        v58 = a1->f0x14_32;
                                                                                        if (v58 != 0) {
                                                                                            v36 = v58;
                                                                                            v37 = 191;
                                                                                        } else {
                                                                                            v59 = a1->f0x10_32;
                                                                                            if (v59 != 0) {
                                                                                                v36 = v59;
                                                                                                v37 = 159;
                                                                                            } else {
                                                                                                v60 = a1->f0xc_32;
                                                                                                if (v60 != 0) {
                                                                                                    v36 = v60;
                                                                                                    v37 = 127;
                                                                                                } else {
                                                                                                    v61 = a1->f0x8_32;
                                                                                                    if (v61 != 0) {
                                                                                                        v36 = v61;
                                                                                                        v37 = 95;
                                                                                                    } else {
                                                                                                        v62 = a1->f0x4_32;
                                                                                                        v63 = v62 != 0;
                                                                                                        v36 = v62 == 0 ? v5 : v62;
                                                                                                        if ((v62 | v5) == 0) {
                                                                                                            return;
                                                                                                        }
                                                                                                        v37 = ((uint32_t)v63 << 5) | 0x1f;
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v64 = v34 + 31;
    v65 = v37 - clz32(v36);
    if (v64 > v65) {
        return;
    }
    local_58 = v65;
    *(ptr_u *)&local_54[12] = (void *)a2 + 16;
    *(ptr_u *)&local_54[4] = (void *)a3 + 16;
    v66 = v64;
    v67 = v65;
    for (;;) {
        sub_14036b6d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148566288 + 16) + 24), local_54, (uint32_t)v66);
        v68 = (void *)a1 + ((uint64_t)((uint32_t)v66 >> 5) << 2);
        if ((*(uint32_u *)v68 >> ((uint32_t)v66 & 0x1f)) & 1) {
            v69 = a2->f0x4_32;
            if (v69 != a2->f0x0_32) {
                v70 = v69;
                v71 = a2->f0x8_64;
            } else {
                v72 = (v69 < 2 ? 1 : v69 >> 1) + v69;
                if (v72 < 101) {
                    v73 = v69;
                    v71 = *(uint64_u *)&local_54[12];
                } else {
                    v71 = sub_144d9c140(4, (uint64_t)v72 << 2);
                    v73 = a2->f0x4_32;
                }
                v74 = a2->f0x8_64;
                if (v73 != 0) {
                    memcpy(v71, v74, (uint64_t)v73 << 2);
                    v74 = a2->f0x8_64;
                }
                if (((v74 == 0) | (*(uint64_u *)&local_54[12] == v74)) == 0) {
                    sub_144d9c130(v74);
                }
                a2->f0x8_64 = v71;
                a2->f0x0_32 = v72;
                v70 = a2->f0x4_32;
                v67 = local_58;
            }
            a2->f0x4_32 = v70 + 1;
            *(uint32_u *)(v71 + ((uint64_t)(uint32_t)v70 << 2)) = *(uint32_u *)local_54;
        }
        if ((*(uint32_u *)(v68 + 108) & ((uint32_t)1 << ((uint8_t)v66 & 0x1f))) == 0) goto continue_b89;
        v75 = a3->f0x4_32;
        if (v75 != a3->f0x0_32) {
            v76 = v75;
            v77 = (void *)a3->f0x8_64;
        } else {
            v78 = (v75 < 2 ? 1 : v75 >> 1) + v75;
            if (v78 < 101) {
                v79 = v75;
                v77 = *(ptr_u *)&local_54[4];
            } else {
                v77 = (void *)sub_144d9c140(4, (uint64_t)v78 << 2);
                v79 = a3->f0x4_32;
            }
            if (v79 != 0) {
                memcpy(v77, a3->f0x8_64, (uint64_t)v79 << 2);
            }
            v80 = a3->f0x8_64;
            if (((v80 == 0) | (*(uint64_u *)&local_54[4] == v80)) == 0) {
                sub_144d9c130(v80);
            }
            a3->f0x8_64 = (uint64_t)v77;
            a3->f0x0_32 = v78;
            v76 = a3->f0x4_32;
            v67 = local_58;
        }
        a3->f0x4_32 = v76 + 1;
        *(uint32_u *)(v77 + ((uint64_t)(uint32_t)v76 << 2)) = *(uint32_u *)local_54;
    continue_b89:
        if ((int32_t)v66 < v67) {
            v66 = (uint32_t)(v66 + 1);
        } else {
            break;
        }
    }
    return;
}
