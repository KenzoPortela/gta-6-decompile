#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14000f250_33 s_1400095a0_32

struct s_14000f250_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[960];
            uint16_t f0x3c0_16;
            uint8_t _pad_0x3c2[2];
            uint16_t f0x3c4_16;
            uint8_t _pad_0x3c6[2];
            uint16_t f0x3c8_16;
            uint8_t _pad_0x3ca[2];
            uint16_t f0x3cc_16;
            uint8_t _pad_0x3ce[2];
            uint16_t f0x3d0_16;
            uint8_t _pad_0x3d2[2];
            uint16_t f0x3d4_16;
            uint8_t _pad_0x3d6[2];
            uint16_t f0x3d8_16;
            uint8_t _pad_0x3da[2];
            uint16_t f0x3dc_16;
            uint8_t _pad_0x3de[2];
            uint16_t f0x3e0_16;
            uint8_t _pad_0x3e2[2];
            uint16_t f0x3e4_16;
            uint8_t _pad_0x3e6[2];
            uint16_t f0x3e8_16;
            uint8_t _pad_0x3ea[2];
            uint16_t f0x3ec_16;
            uint8_t _pad_0x3ee[2];
            uint16_t f0x3f0_16;
            uint8_t _pad_0x3f2[2];
            uint16_t f0x3f4_16;
            uint8_t _pad_0x3f6[2];
            uint16_t f0x3f8_16;
            uint8_t _pad_0x3fa[102];
            uint64_t f0x460_64;
            uint8_t _pad_0x468[16];
            uint64_t f0x478_64;
            uint8_t _pad_0x480[16];
            uint64_t f0x490_64;
            uint8_t _pad_0x498[16];
            uint64_t f0x4a8_64;
            uint8_t _pad_0x4b0[16];
            uint64_t f0x4c0_64;
            uint8_t _pad_0x4c8[16];
            uint64_t f0x4d8_64;
            uint8_t _pad_0x4e0[16];
            uint64_t f0x4f0_64;
            uint8_t _pad_0x4f8[193];
            uint8_t f0x5b9_8;
            uint8_t _pad_0x5ba[2];
            uint8_t f0x5bc_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[960];
            uint32_t f0x3c0_32;
            uint32_t f0x3c4_32;
            uint32_t f0x3c8_32;
            uint32_t f0x3cc_32;
            uint32_t f0x3d0_32;
            uint32_t f0x3d4_32;
            uint32_t f0x3d8_32;
            uint32_t f0x3dc_32;
            uint32_t f0x3e0_32;
            uint32_t f0x3e4_32;
            uint32_t f0x3e8_32;
            uint32_t f0x3ec_32;
            uint32_t f0x3f0_32;
            uint32_t f0x3f4_32;
            uint32_t f0x3f8_32;
            uint8_t _pad1_0x3fc[107];
            uint64_t f0x467_64;
            uint8_t _pad1_0x46f[16];
            uint64_t f0x47f_64;
            uint8_t _pad1_0x487[16];
            uint64_t f0x497_64;
            uint8_t _pad1_0x49f[16];
            uint64_t f0x4af_64;
            uint8_t _pad1_0x4b7[16];
            uint64_t f0x4c7_64;
            uint8_t _pad1_0x4cf[16];
            uint64_t f0x4df_64;
            uint8_t _pad1_0x4e7[16];
            uint64_t f0x4f7_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000f250_32) == 1469, "");

extern const uint8_t g_146682388[];
extern uint32_t g_149ce111c;
extern uint8_t g_149ce15a0[];
extern uint8_t g_149ce1d9c;

void sub_14000f250(void);

#ifdef __cplusplus
}
#endif
