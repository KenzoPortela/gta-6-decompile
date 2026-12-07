#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1454b85a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/stats/stats_140468c20.h"
#include "americas/src/sub_story/game/physics/physics_14082c960.h"
#include "americas/src/sub_story/game/peds/peds_1408e1390.h"
#include "americas/src/sub_story/game/audio/audio_140a31c10.h"
#include "americas/src/sub_story/game/animation/animation_140cfe950.h"
#include "americas/src/sub_story/game/animation/animation_140cfe960.h"
#include "americas/src/sub_story/game/animation/animation_140cfe990.h"
#include "americas/src/sub_story/game/animation/animation_140cfe9c0.h"
#include "americas/src/sub_story/game/animation/animation_140cfe9f0.h"
#include "americas/src/sub_story/game/animation/animation_140cfea20.h"
#include "americas/src/sub_story/game/animation/RpNbW.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/peds/peds_141a049a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144edd980.h"
#include "americas/src/sub_story/game/audio/audio_144edda00.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8f410.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"
#include "americas/src/sub_story/game/control/control_1454b8d30.h"
#include "americas/src/sub_story/game/control/control_1454b8d70.h"

int8_t class_1463e2310::vf4()
{
    uint64_t v1, v8, v17, v18, v24, v25, v30, v33, v34, v43, v44, v50, v51, v56, v64, v65, v67, v71, v75,
        v76, v83, v87, v88;
    struct s_1454b85a0_32 *v2;
    uint32_t v3, v4, v5, v7, v13, v14, v19, v26, v27, v28, v29, v32, v39, v40, v45, v52, v53, v54, v55,
        v59, v62, v63, v66, v68, v70, v72, v79, v80, v84, v89, v90, v91;
    void *v6, *v10, *v11, *v15, *v16, *v22, *v23, *v31, *v36, *v37, *v38, *v41, *v42, *v48, *v49, *v57,
        *v60, *v61, *v69, *v73, *v81, *v82, *v85, *v86;
    struct s_1454b85a0_33 *v9, *v12;
    struct s_1454b85a0_37 *v20;
    int32_t v21, v47;
    struct s_1454b85a0_34 *v35;
    struct s_1454b85a0_35 *v46;
    struct s_1454b85a0_38 *v58;
    bool v74;
    struct s_1454b85a0_36 *v77;
    uint16_t v78;
    uint8_t local_ab8[40];
    uint8_t local_a90[56];
    uint8_t local_a58[56];
    uint8_t local_a20[56];
    uint8_t local_9e8[56];
    uint8_t local_9b0[56];
    uint8_t local_978[56];
    uint8_t local_940[56];
    uint8_t local_908[56];
    uint8_t local_8d0[56];
    uint8_t local_898[80];
    uint8_t local_848[1032];
    uint32_t local_440;

    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_64 = 0;
    this->f0x28_32 = 0;
    v2 = (struct s_1454b85a0_32 *)this->f0x10_64;
    v3 = v2->f0x24_32;
    v4 = v2->f0x34_32 + v3;
    if (v4 == 0) {
        v5 = v3;
    } else {
        v6 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v7 = this->f0x2c_32;
        if (v7 != 0) {
            memcpy(v6, ((void *)(this->f0x30_64)), (uint64_t)v7 << 3);
        }
        v8 = this->f0x30_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        this->f0x30_64 = (uint64_t)v6;
        this->f0x28_32 = v4;
        v2 = (struct s_1454b85a0_32 *)this->f0x10_64;
        v5 = v2->f0x24_32;
    }
    v9 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35b0));
    if (((v9 == NULL) | (v5 == 0)) == 0) {
        v10 = (void *)v2->f0x28_64;
        v11 = ((char *)(v10)) + ((uint64_t)v5 << 2);
        v12 = v9;
        do {
            if (v9 != NULL) {
                v13 = *(uint32_u *)v10;
                if (v13 == 0) goto continue_b91;
                if (v9->f0x20_8 != 1 || v9->f0x21_8 == 1) {
                    v14 = v9->f0x14_32;
                    if (v14 == 0) goto continue_b91;
                    v15 = (void *)v9->f0x18_64;
                    v16 = *(ptr_u *)&g_14ab83ec0;
                    v17 = (uint64_t)v14 << 2;
                    v18 = 0;
                    for (;;) {
                        v19 = *(uint32_u *)(((char *)(v15)) + v18);
                        v20 = ((struct s_140049890_34 *)(((char *)(v16)) + v19));
                        if (*(uint32_u *)((v19 != 0 ? (uint64_t)v20 : (uint64_t)v19) + 32) == v13) break;
                        v18 = v18 + 4;
                        if (v17 == v18) goto continue_b91;
                    }
                } else {
                    v21 = v9->f0x14_32 - 1;
                    if (v21 < 0) goto continue_b91;
                    v22 = (void *)v9->f0x18_64;
                    v23 = *(ptr_u *)&g_14ab83ec0;
                    v24 = 0;
                    v25 = (uint32_t)v21;
                    for (;;) {
                        v26 = (uint32_t)(v24 + v25) >> 1;
                        v27 = *(uint32_u *)(((char *)(v22)) + ((uint64_t)v26 << 2));
                        v20 = ((struct s_140049890_34 *)(((char *)(v23)) + v27));
                        v28 = *(uint32_u *)((v27 != 0 ? (uint64_t)v20 : (uint64_t)v27) + 32);
                        if (v28 == v13) break;
                        if (v28 > v13) {
                            v25 = v26 - 1;
                        } else {
                            v24 = v26 + 1;
                        }
                        if ((int32_t)v24 > (int32_t)v25) goto continue_b91;
                    }
                }
                if (v20 == NULL || v20->f0x19_8 != 1) goto continue_b91;
                v29 = this->f0x2c_32;
                if (v29 == this->f0x28_32) {
                    sub_140fdaec0(((struct s_14065f9a0_0 *)(((char *)((void *)this)) + 40)), (v29 < 2 ? 1 : v29 >> 1) + v29);
                    v30 = this->f0x2c_32;
                    v12 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35b0));
                } else {
                    v30 = v29;
                }
                v31 = (void *)this->f0x30_64;
                this->f0x2c_32 = v30 + 1;
                *(ptr_u *)(((char *)(v31)) + ((uint64_t)(uint32_t)v30 << 3)) = v20;
                v9 = v12;
            }
        continue_b91:
            v10 = ((char *)(v10)) + 4;
        } while (v10 != v11);
        v2 = (struct s_1454b85a0_32 *)this->f0x10_64;
    }
    this->f0x70_8 = this->f0x2c_8;
    *(uint64_u *)&local_898[72] = 256;
    *(uint64_u *)&local_848[1024] = 256;
    v32 = v2->f0x34_32;
    if (v32 == 0) {
        v33 = 0;
        v34 = 0;
    } else {
        v35 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
        if (v35 == NULL) {
            v33 = 0;
            v34 = 0;
        } else {
            v36 = (void *)v2->f0x38_64;
            v37 = ((char *)((void *)this)) + 88;
            v38 = ((char *)(v36)) + ((uint64_t)v32 << 2);
            v33 = 0;
            for (;;) {
                if (v35 != NULL) {
                    v39 = *(uint32_u *)v36;
                    if (v39 != 0) {
                        if (v35->f0x20_8 != 1 || v35->f0x21_8 == 1) {
                            v40 = v35->f0x14_32;
                            if (v40 == 0) goto L_b35;
                            v41 = (void *)v35->f0x18_64;
                            v42 = *(ptr_u *)&g_14ab83ec0;
                            v43 = (uint64_t)v40 << 2;
                            v44 = 0;
                            for (;;) {
                                v45 = *(uint32_u *)(((char *)(v41)) + v44);
                                v46 = ((struct s_141a049a0_35 *)(((char *)(v42)) + v45));
                                if (*(uint32_u *)((v45 != 0 ? (uint64_t)v46 : (uint64_t)v45) + 32) == v39) break;
                                v44 = v44 + 4;
                                if (v43 == v44) goto L_b35;
                            }
                        } else {
                            v47 = v35->f0x14_32 - 1;
                            if (v47 < 0) goto L_b35;
                            v48 = (void *)v35->f0x18_64;
                            v49 = *(ptr_u *)&g_14ab83ec0;
                            v50 = 0;
                            v51 = (uint32_t)v47;
                            for (;;) {
                                v52 = (uint32_t)(v50 + v51) >> 1;
                                v53 = *(uint32_u *)(((char *)(v48)) + ((uint64_t)v52 << 2));
                                v46 = ((struct s_141a049a0_35 *)(((char *)(v49)) + v53));
                                v54 = *(uint32_u *)((v53 != 0 ? (uint64_t)v46 : (uint64_t)v53) + 32);
                                if (v54 == v39) break;
                                if (v54 > v39) {
                                    v51 = v52 - 1;
                                } else {
                                    v50 = v52 + 1;
                                }
                                if ((int32_t)v50 > (int32_t)v51) goto L_b35;
                            }
                        }
                        if (v46 != NULL && v46->f0x19_8 == 1) {
                            v55 = this->f0x2c_32;
                            if (v55 == this->f0x28_32) {
                                sub_140fdaec0(((struct s_14065f9a0_0 *)(((char *)((void *)this)) + 40)), (v55 > 1 ? v55 >> 1 : 1) + v55);
                                v56 = this->f0x2c_32;
                            } else {
                                v56 = v55;
                            }
                            v57 = (void *)this->f0x30_64;
                            this->f0x2c_32 = v56 + 1;
                            *(ptr_u *)(((char *)(v57)) + ((uint64_t)(uint32_t)v56 << 3)) = v46;
                            if (((uint64_t (*)(FD_ANYARGS))sub_1408e1630)(v46->f0x10_64, __noarg)   != 0) {
                                v58 = (struct s_1454b85a0_38 *)sub_1408e1630(((void *)(v46->f0x10_64)));
                                v59 = v58->f0x4_32;
                                if (v59 != 0) {
                                    v60 = (void *)v58->f0x8_64;
                                    v61 = ((char *)(v60)) + ((uint64_t)v59 << 2);
                                    v62 = *(uint32_u *)&local_898[76];
                                    for (;;) {
                                        v63 = *(uint32_u *)v60;
                                        v64 = (uint64_t)v62 << 2;
                                        if (v62 != 0) {
                                            v65 = 0;
                                            for (;;) {
                                                if (*(uint32_u *)(local_ab8 + v65 + 624) == v63) goto L_b111;
                                                v65 = v65 + 4;
                                                if (v64 == v65) break;
                                            }
                                        }
                                        v66 = v62 + 1;
                                        *(uint32_u *)&local_898[76] = v66;
                                        *(uint32_u *)(local_ab8 + v64 + 624) = v63;
                                        v62 = v66;
                                    L_b111:
                                        v60 = ((char *)(v60)) + 4;
                                        if (v60 == v61) break;
                                    }
                                }
                            }
                            sub_140cfe950(((void *)(v46->f0x10_64)));
                            v67 = sub_140cfebc0(*(uint32_u *)&local_ab8[36]);
                            if ((uint32_t)v67 == -1) {
                                *(uint32_u *)(local_ab8 + ((uint64_t)(uint32_t)v33 << 2) + 1656) = v67;
                                v33 = (uint32_t)v33 + 1;
                            } else {
                                sub_144f8f9e0(v37, (uint32_t)v67);
                                *(uint32_u *)(local_ab8 + ((uint64_t)(uint32_t)v33 << 2) + 1656) = v67;
                                v33 = (uint32_t)v33 + 1;
                            }
                        }
                    }
                }
            L_b35:
                v36 = ((char *)(v36)) + 4;
                if (v36 == v38) break;
                v35 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            }
            v34 = *(uint32_u *)&local_898[76];
        }
    }
    v68 = v33 + v34;
    if (this->f0x4c_32 >= v68) {
        v69 = (void *)this->f0x50_64;
    } else if (this->f0x48_32 >= v68) {
        v69 = (void *)this->f0x50_64;
    } else {
        v69 = (void *)sub_144d9c140(4, (uint64_t)v68 << 2);
        v70 = this->f0x4c_32;
        if (v70 != 0) {
            memcpy(v69, ((void *)(this->f0x50_64)), (uint64_t)v70 << 2);
        }
        v71 = this->f0x50_64;
        if (v71 != 0) {
            sub_144d9c130(v71);
        }
        this->f0x50_64 = (uint64_t)v69;
        this->f0x48_32 = v68;
        v34 = *(uint32_u *)&local_898[76];
    }
    this->f0x4c_32 = v68;
    if ((uint32_t)v34 != 0) {
        memcpy(v69, local_848, (uint64_t)(uint32_t)v34 << 2);
        v72 = *(uint8_t *)&local_898[76];
        v69 = (void *)this->f0x50_64;
    } else {
        v72 = 0;
    }
    this->f0x71_8 = v72;
    v73 = ((char *)(v69)) + ((uint64_t)v72 << 2);
    if ((uint32_t)v33 != 1) {
        memcpy(v73, &local_440, (uint64_t)(uint32_t)v33 << 2);
    } else {
        *(uint32_u *)v73 = local_440;
    }
    v74 = this->f0x70_8 != 0;
    this->f0x72_8 = v74;
    if (!v74) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_8d0))->ctor_107();
        if ((uint8_t)sub_144edd980(this, ((struct s_1400fcfb0_32 *)(local_8d0))) != 0) {
            this->f0x72_8 = 1;
        } else {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_908))->ctor_95();
            if ((uint8_t)sub_144edd980(this, ((struct s_1400fcfb0_32 *)(local_908))) != 0) {
                this->f0x72_8 = 1;
            } else {
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_940))->ctor_41();
                if ((uint8_t)sub_144edd980(this, ((struct s_1400fcfb0_32 *)(local_940))) != 0) {
                    this->f0x72_8 = 1;
                } else {
                    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_978))->ctor_42();
                    if ((uint8_t)sub_144edd980(this, ((struct s_1400fcfb0_32 *)(local_978))) != 0) {
                        this->f0x72_8 = 1;
                    } else {
                        ((struct class_146505540 *)((struct class_146505540 *)local_9b0))->ctor_2();
                        if ((uint8_t)sub_144edd980(this, ((struct s_1400fcfb0_32 *)(local_9b0))) != 0) {
                            this->f0x72_8 = 1;
                        } else {
                            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_9e8))->ctor_43();
                            if ((uint8_t)sub_144edd980(this, ((struct s_1400fcfb0_32 *)(local_9e8))) != 0) {
                                this->f0x72_8 = 1;
                            } else {
                                ((struct class_146505540 *)((struct class_146505540 *)local_a20))->ctor_3();
                                if ((uint8_t)sub_144edd980(this, ((struct s_1400fcfb0_32 *)(local_a20))) != 0) {
                                    this->f0x72_8 = 1;
                                } else {
                                    ((struct class_146505740 *)((struct class_146505740 *)local_898))->ctor();
                                    if ((uint8_t)sub_144edd980(this, ((struct s_1400fcfb0_32 *)(local_898))) != 0) {
                                        this->f0x72_8 = 1;
                                    } else {
                                        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_a58))->ctor_108();
                                        v75 = ((uint64_t)(sub_144edd980(this, ((struct s_1400fcfb0_32 *)(local_a58)))));
                                        if ((uint8_t)v75 != 0) {
                                            v76 = (v75 & 0xffffffffffffff00) | 1;
                                        } else {
                                            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_a90))->ctor_85();
                                            v76 = ((uint64_t)(sub_144edd980(this, ((struct s_1400fcfb0_32 *)(local_a90)))));
                                        }
                                        this->f0x72_8 = v76;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_140cfef30(this);
    v77 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35b8));
    if (v77 == NULL) {
        v78 = 0xffff;
    } else {
        v79 = *(uint32_u *)(this->f0x10_64 + 12);
        if (v79 == 0) {
            v78 = 0xffff;
            this->f0x6c_16 = v78;
            return 1;
        }
        if (v77->f0x20_8 != 1 || v77->f0x21_8 == 1) {
            v80 = v77->f0x14_32;
            if (v80 == 0) {
                v78 = 0xffff;
                this->f0x6c_16 = v78;
                return 1;
            }
            v81 = (void *)v77->f0x18_64;
            v82 = *(ptr_u *)&g_14ab83ec0;
            v83 = 0;
            while ((v84 = *(uint32_u *)(((char *)(v81)) + (v83 << 2)), *(uint32_u *)((v84 == 0 ? (uint64_t)v84 : (uint64_t)v82 + v84) + 32) != v79)) {
                v83 = v83 + 1;
                if (v80 == v83) {
                    v78 = 0xffff;
                    this->f0x6c_16 = v78;
                    return 1;
                }
            }
            v78 = v83;
        } else {
            v85 = (void *)v77->f0x18_64;
            v86 = *(ptr_u *)&g_14ab83ec0;
            v87 = 0;
            v88 = v77->f0x14_32 - 1;
            for (;;) {
                v89 = (uint32_t)(v87 + v88) >> 1;
                v90 = *(uint32_u *)(((char *)(v85)) + ((uint64_t)v89 << 2));
                v91 = *(uint32_u *)((v90 == 0 ? (uint64_t)v90 : (uint64_t)v86 + v90) + 32);
                if (v91 == v79) break;
                if (v91 > v79) {
                    v88 = v89 - 1;
                } else {
                    v87 = v89 + 1;
                }
                if ((uint32_t)v87 > (uint32_t)v88) {
                    v78 = 0xffff;
                    this->f0x6c_16 = v78;
                    return 1;
                }
            }
            v78 = v89;
        }
    }
    this->f0x6c_16 = v78;
    return 1;
}

struct class_1463e2020 *class_1463e2020::ctor_107()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xf6746fb9;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 96;
    return this;
}
