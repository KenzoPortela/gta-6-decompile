#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141ade3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void *sub_141ade3c0(void)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    struct s_141ade3c0_32 *v2;
    uint64_t v5;
    void *v37;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    sub_144f61f00(&local_44);
    v1 = local_44;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_141ade3c0_32 *)sub_144f61f30(v1);
    if (v2 == NULL || v2->f0x344_8 == 7) {
        return NULL;
    }
    v3 = local_44;
    v4 = *(uint32_u *)&g_149e70920;
    if (v4 == v3) {
        v5 = 0;
    } else {
        v6 = *(uint32_u *)&g_149e70938;
        if (v6 == v3) {
            v5 = 24;
        } else {
            v7 = *(uint32_u *)&g_149e70950;
            if (v7 == v3) {
                v5 = 48;
            } else {
                v8 = *(uint32_u *)&g_149e70968;
                if (v8 == v3) {
                    v5 = 72;
                } else {
                    v9 = *(uint32_u *)&g_149e70980;
                    if (v9 == v3) {
                        v5 = 96;
                    } else {
                        v10 = *(uint32_u *)&g_149e70998;
                        if (v10 == v3) {
                            v5 = 120;
                        } else {
                            v11 = *(uint32_u *)&g_149e709b0;
                            if (v11 == v3) {
                                v5 = 144;
                            } else {
                                v12 = *(uint32_u *)&g_149e709c8;
                                if (v12 == v3) {
                                    v5 = 168;
                                } else {
                                    v13 = *(uint32_u *)&g_149e709e0;
                                    if (v13 == v3) {
                                        v5 = 192;
                                    } else {
                                        v14 = *(uint32_u *)&g_149e709f8;
                                        if (v14 == v3) {
                                            v5 = 216;
                                        } else {
                                            v15 = *(uint32_u *)&g_149e70a10;
                                            if (v15 == v3) {
                                                v5 = 240;
                                            } else {
                                                v16 = *(uint32_u *)&g_149e70a28;
                                                if (v16 == v3) {
                                                    v5 = 264;
                                                } else {
                                                    v17 = *(uint32_u *)&g_149e70a40;
                                                    if (v17 == v3) {
                                                        v5 = 288;
                                                    } else {
                                                        v18 = *(uint32_u *)&g_149e70a58;
                                                        if (v18 == v3) {
                                                            v5 = 312;
                                                        } else {
                                                            local_48 = v18;
                                                            v19 = *(uint32_u *)&g_149e70a70;
                                                            local_4c = v19;
                                                            if (v19 == v3) {
                                                                v5 = 336;
                                                            } else {
                                                                v20 = *(uint32_u *)&g_149e70a88;
                                                                if (v20 == v3) {
                                                                    v5 = 360;
                                                                } else {
                                                                    local_50 = v20;
                                                                    v21 = *(uint32_u *)&g_149e70aa0;
                                                                    local_54 = v21;
                                                                    if (v21 == v3) {
                                                                        v5 = 384;
                                                                    } else {
                                                                        v22 = *(uint32_u *)&g_149e70ab8;
                                                                        if (v22 == v3) {
                                                                            v5 = 408;
                                                                        } else {
                                                                            local_58 = v22;
                                                                            v23 = *(uint32_u *)&g_149e70ad0;
                                                                            local_5c = v23;
                                                                            if (v23 == v3) {
                                                                                v5 = 432;
                                                                            } else {
                                                                                v24 = *(uint32_u *)&g_149e70ae8;
                                                                                if (v24 == v3) {
                                                                                    v5 = 456;
                                                                                } else {
                                                                                    local_60 = v24;
                                                                                    v25 = *(uint32_u *)&g_149e70b00;
                                                                                    local_64 = v25;
                                                                                    if (v25 == v3) {
                                                                                        v5 = 480;
                                                                                    } else {
                                                                                        v26 = *(uint32_u *)&g_149e70b18;
                                                                                        if (v26 == v3) {
                                                                                            v5 = 504;
                                                                                        } else {
                                                                                            local_68 = v26;
                                                                                            v27 = *(uint32_u *)&g_149e70b30;
                                                                                            local_6c = v27;
                                                                                            if (v27 == v3) {
                                                                                                v5 = 528;
                                                                                            } else {
                                                                                                v28 = *(uint32_u *)&g_149e70b48;
                                                                                                if (v28 == v3) {
                                                                                                    v5 = 552;
                                                                                                } else {
                                                                                                    local_70 = v28;
                                                                                                    v29 = *(uint32_u *)&g_149e70b60;
                                                                                                    local_74 = v29;
                                                                                                    if (v29 == v3) {
                                                                                                        v5 = 576;
                                                                                                    } else {
                                                                                                        v30 = *(uint32_u *)&g_149e70b78;
                                                                                                        if (v30 == v3) {
                                                                                                            v5 = 600;
                                                                                                        } else {
                                                                                                            local_78 = v30;
                                                                                                            v31 = *(uint32_u *)&g_149e70b90;
                                                                                                            local_7c = v31;
                                                                                                            if (v31 == v3) {
                                                                                                                v5 = 624;
                                                                                                            } else {
                                                                                                                v32 = *(uint32_u *)&g_149e70ba8;
                                                                                                                if (v32 == v3) {
                                                                                                                    v5 = 648;
                                                                                                                } else {
                                                                                                                    local_80 = v32;
                                                                                                                    v33 = *(uint32_u *)&g_149e70bc0;
                                                                                                                    local_84 = v33;
                                                                                                                    if (v33 == v3) {
                                                                                                                        v5 = 672;
                                                                                                                    } else {
                                                                                                                        v34 = *(uint32_u *)&g_149e70bd8;
                                                                                                                        if (v34 == v3) {
                                                                                                                            v5 = 696;
                                                                                                                        } else {
                                                                                                                            local_8c = v34;
                                                                                                                            v35 = *(uint32_u *)&g_149e70bf0;
                                                                                                                            local_88 = v35;
                                                                                                                            if (v35 == v3) {
                                                                                                                                v5 = 720;
                                                                                                                            } else {
                                                                                                                                v36 = *(uint32_u *)&g_149e70c08;
                                                                                                                                if (v36 != v3) {
                                                                                                                                    if (v4 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70920;
                                                                                                                                    } else if (v6 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70938;
                                                                                                                                    } else if (v7 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70950;
                                                                                                                                    } else if (v8 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70968;
                                                                                                                                    } else if (v9 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70980;
                                                                                                                                    } else if (v10 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70998;
                                                                                                                                    } else if (v11 == 0) {
                                                                                                                                        v37 = (void *)&g_149e709b0;
                                                                                                                                    } else if (v12 == 0) {
                                                                                                                                        v37 = (void *)&g_149e709c8;
                                                                                                                                    } else if (v13 == 0) {
                                                                                                                                        v37 = (void *)&g_149e709e0;
                                                                                                                                    } else if (v14 == 0) {
                                                                                                                                        v37 = (void *)&g_149e709f8;
                                                                                                                                    } else if (v15 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70a10;
                                                                                                                                    } else if (v16 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70a28;
                                                                                                                                    } else if (v17 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70a40;
                                                                                                                                    } else if (local_48 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70a58;
                                                                                                                                    } else if (local_4c == 0) {
                                                                                                                                        v37 = (void *)&g_149e70a70;
                                                                                                                                    } else if (local_50 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70a88;
                                                                                                                                    } else if (local_54 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70aa0;
                                                                                                                                    } else if (local_58 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70ab8;
                                                                                                                                    } else if (local_5c == 0) {
                                                                                                                                        v37 = (void *)&g_149e70ad0;
                                                                                                                                    } else if (local_60 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70ae8;
                                                                                                                                    } else if (local_64 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70b00;
                                                                                                                                    } else if (local_68 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70b18;
                                                                                                                                    } else if (local_6c == 0) {
                                                                                                                                        v37 = (void *)&g_149e70b30;
                                                                                                                                    } else if (local_70 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70b48;
                                                                                                                                    } else if (local_74 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70b60;
                                                                                                                                    } else if (local_78 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70b78;
                                                                                                                                    } else if (local_7c == 0) {
                                                                                                                                        v37 = (void *)&g_149e70b90;
                                                                                                                                    } else if (local_80 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70ba8;
                                                                                                                                    } else if (local_84 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70bc0;
                                                                                                                                    } else if (local_8c == 0) {
                                                                                                                                        v37 = (void *)&g_149e70bd8;
                                                                                                                                    } else if (local_88 == 0) {
                                                                                                                                        v37 = (void *)&g_149e70bf0;
                                                                                                                                    } else {
                                                                                                                                        if (v36 != 0) {
                                                                                                                                            return NULL;
                                                                                                                                        }
                                                                                                                                        v37 = (void *)&g_149e70c08;
                                                                                                                                    }
                                                                                                                                    *(uint32_u *)v37 = *(uint32_u *)(sub_144f61f30(v3) + 840);
                                                                                                                                    return v37;
                                                                                                                                }
                                                                                                                                v5 = 744;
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
                    }
                }
            }
        }
    }
    return (void *)&g_149e70920 + v5;
}
