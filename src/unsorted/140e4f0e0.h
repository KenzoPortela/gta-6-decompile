#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e4f0e0_34 s_1400016d0_33
#define s_140e4f0e0_32 s_140001440_34
#define s_140e4f0e0_35 s_140082570_33
#define s_140e4f0e0_36 s_14007a9f0_0

struct s_140e4f0e0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[23868];
            uint32_t f0x5d50_32;
            uint8_t _pad_0x5d54[92];
            uint32_t f0x5db0_32;
            uint8_t _pad_0x5db4[16];
            uint32_t f0x5dc4_32;
            uint8_t _pad_0x5dc8[4];
            uint32_t f0x5dcc_32;
            uint8_t _pad_0x5dd0[1];
            uint8_t f0x5dd1_8;
            uint8_t _pad_0x5dd2[6];
            uint8_t f0x5dd8_8;
            uint8_t _pad_0x5dd9[3];
            uint8_t f0x5ddc_8;
            uint8_t _pad_0x5ddd[228];
            uint8_t f0x5ec1_8;
            uint8_t _pad_0x5ec2[194];
            uint32_t f0x5f84_32;
            uint32_t f0x5f88_32;
            uint32_t f0x5f8c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24456];
            uint64_t f0x5f88_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f0e0_33) == 24464, "");

extern uint64_t g_147c33280;
extern uint8_t g_149999bf0[];
extern uint32_t g_149999bf4;
extern uint64_t g_149999bf8;
extern uint8_t g_149999c00[];

void sub_140e4f0e0(void);

#ifdef __cplusplus
}
#endif
