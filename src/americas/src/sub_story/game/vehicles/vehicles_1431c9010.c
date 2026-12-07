#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c9010.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1455ba1b0.h"

int32_t sub_1431c9010(struct s_1431c9010_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint32_t a12, uint32_t a13)
{
    uint64_t rax;
    uint32_t v1, v3, v4, v6, v7, v9, v10, v11, v12, v15, v17, v18, v19;
    uint8_t v2, v5, v13, v16;
    int32_t v8;
    uint64_t v14, v20, v24, v25;
    void *v21, *v22, *v23;

    v1 = a6;
    v2 = a10;
    v3 = a8;
    v4 = a5;
    v5 = a9;
    v6 = a12;
    v7 = a13;
    v8 = a7;
    if (a11 == 0) {
        if ((v7 | v6) == 0) {
            rax = sub_1455ba1b0((uint32_t)a3, (uint32_t)v8);
            if ((uint8_t)rax == 0) {
                return 0;
            }
            a4 = (uint32_t)a4;
            a2 = (uint32_t)a2;
        } else {
            if (v8 > 4095) {
                if (v8 < 131072) {
                    if (v8 < 16384) {
                        if (v8 == 4096) {
                            v9 = 13;
                        } else if (v8 != 8192) {
                            v9 = 0;
                        } else {
                            v9 = 14;
                        }
                    } else if (v8 == 16384) {
                        v9 = 15;
                    } else if (v8 == 32768) {
                        v9 = 16;
                    } else if (v8 != 65536) {
                        v9 = 0;
                    } else {
                        v9 = 17;
                    }
                } else if (v8 > 1048575) {
                    if (v8 == 1048576) {
                        v9 = 21;
                    } else if (v8 == 2097152) {
                        v9 = 22;
                    } else if (v8 != 4194304) {
                        v9 = 0;
                    } else {
                        v9 = 23;
                    }
                } else if (v8 == 131072) {
                    v9 = 18;
                } else if (v8 == 262144) {
                    v9 = 19;
                } else if (v8 != 524288) {
                    v9 = 0;
                } else {
                    v9 = 20;
                }
            } else if (v8 > 63) {
                if (v8 > 511) {
                    if (v8 == 512) {
                        v9 = 10;
                    } else if (v8 == 1024) {
                        v9 = 11;
                    } else if (v8 != 2048) {
                        v9 = 0;
                    } else {
                        v9 = 12;
                    }
                } else if (v8 == 64) {
                    v9 = 7;
                } else if (v8 == 128) {
                    v9 = 8;
                } else if (v8 != 256) {
                    v9 = 0;
                } else {
                    v9 = 9;
                }
            } else {
                v10 = v8 - 1;
                if (v10 > 7) {
                    if (v8 == 16) {
                        v9 = 5;
                    } else if (v8 != 32) {
                        v9 = 0;
                    } else {
                        v9 = 6;
                    }
                } else {
                    switch ((uint64_t)v10) {
                    case 0: case 1:
                        v9 = v8;
                        break;
                    case 2: case 4: case 5: case 6:
                        v9 = 0;
                        break;
                    case 3:
                        v9 = 3;
                        break;
                    case 7:
                        v9 = 4;
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            if (v6 != 0 && !((v6 >> (v9 & 0x1f)) & 1)) {
                return 0;
            }
            if ((int32_t)a3 > 4095) {
                if ((int32_t)a3 < 131072) {
                    if ((int32_t)a3 < 16384) {
                        if ((uint32_t)a3 == 4096) {
                            v11 = 13;
                        } else if ((uint32_t)a3 != 8192) {
                            v11 = 0;
                        } else {
                            v11 = 14;
                        }
                    } else if ((uint32_t)a3 == 0x4000) {
                        v11 = 15;
                    } else if ((uint32_t)a3 == 0x8000) {
                        v11 = 16;
                    } else if ((uint32_t)a3 != 0x10000) {
                        v11 = 0;
                    } else {
                        v11 = 17;
                    }
                } else if ((int32_t)a3 > 1048575) {
                    if ((uint32_t)a3 == 0x100000) {
                        v11 = 21;
                    } else if ((uint32_t)a3 == 0x200000) {
                        v11 = 22;
                    } else if ((uint32_t)a3 != 0x400000) {
                        v11 = 0;
                    } else {
                        v11 = 23;
                    }
                } else if ((uint32_t)a3 == 0x20000) {
                    v11 = 18;
                } else if ((uint32_t)a3 == 0x40000) {
                    v11 = 19;
                } else if ((uint32_t)a3 != 0x80000) {
                    v11 = 0;
                } else {
                    v11 = 20;
                }
            } else if ((int32_t)a3 > 63) {
                if ((int32_t)a3 > 511) {
                    if ((uint32_t)a3 == 512) {
                        v11 = 10;
                    } else if ((uint32_t)a3 == 1024) {
                        v11 = 11;
                    } else if ((uint32_t)a3 != 2048) {
                        v11 = 0;
                    } else {
                        v11 = 12;
                    }
                } else if ((uint32_t)a3 == 64) {
                    v11 = 7;
                } else if ((uint32_t)a3 == 128) {
                    v11 = 8;
                } else if ((uint32_t)a3 != 256) {
                    v11 = 0;
                } else {
                    v11 = 9;
                }
            } else {
                v12 = a3 - 1;
                if (v12 > 7) {
                    if ((uint32_t)a3 == 16) {
                        v11 = 5;
                    } else if ((uint32_t)a3 != 32) {
                        v11 = 0;
                    } else {
                        v11 = 6;
                    }
                } else {
                    switch ((uint64_t)v12) {
                    case 0: case 1:
                        v11 = a3;
                        break;
                    case 2: case 4: case 5: case 6:
                        v11 = 0;
                        break;
                    case 3:
                        v11 = 3;
                        break;
                    case 7:
                        v11 = 4;
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            if (v7 != 0 && !((v7 >> (v11 & 0x1f)) & 1)) {
                return 0;
            }
            rax = v7;
        }
    }
    v13 = (v8 != 4) | v5;
    if (v13 != 0) {
        v14 = (rax & 0xffffffffffffff00) | v13;
    } else {
        v15 = v4 ^ (uint32_t)a2;
        v16 = (((uint32_t)a4 ^ v3) | v15) != 0;
        if (((((uint32_t)a2 != 0x7da3e7b5) | v2) & v16) != 1) {
            return 0;
        }
        v14 = ((uint64_t)v15 & 0xffffffffffffff00) | v16;
    }
    v17 = a1->f0x8_32;
    v18 = a1->f0x0_32;
    v19 = (v14 & 0xffffffffffffff00) | 1;
    if (((v18 == 0) | (v17 == 0)) != 0) {
        return v19;
    }
    v20 = (uint64_t)v17 << 2;
    v21 = (void *)a1 + v20 + 12;
    v22 = (void *)a1 + 12;
    v23 = v22;
    v24 = v20;
    for (;;) {
        if (*(uint32_u *)v23 != v1) goto continue_1431c90a9;
        v25 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if (v23 != v21) break;
        for (;;) {
        L_b24:
            if (*(uint32_u *)v22 == 0xff387e65) break;
            if (v20 == 4) {
                v22 = v21;
                break;
            }
            v22 = v22 + 4;
            v20 = v20 - 4;
        }
        v25 = (v25 & 0xffffffffffffff00) | (uint8_t)(v22 != v21);
        break;
    continue_1431c90a9:
        if (v24 == 4) {
            v25 = v1;
            goto L_b24;
        }
        v23 = v23 + 4;
        v24 = v24 - 4;
    }
    if (v18 != 1) {
        if (v18 != 2) {
            return v19;
        }
        v25 = (v25 & 0xffffffffffffff00) | ((uint8_t)v25 ^ 1);
    }
    return v25;
}
