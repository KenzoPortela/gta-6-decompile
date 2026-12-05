#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140698270_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[14372];
            uint32_t f0x3844_32;
            uint64_t f0x3848_64;
            uint8_t _pad_0x3850[4];
            uint32_t f0x3854_32;
            uint8_t _pad_0x3858[144];
            uint64_t f0x38e8_64;
            uint64_t f0x38f0_64;
            uint64_t f0x38f8_64;
            uint8_t _pad_0x3900[52];
            uint32_t f0x3934_32;
            uint64_t f0x3938_64;
            uint8_t _pad_0x3940[8];
            uint32_t f0x3948_32;
            uint32_t f0x394c_32;
            uint16_t f0x3950_16;
            uint16_t f0x3952_16;
            uint32_t f0x3954_32;
            uint32_t f0x3958_32;
            uint8_t f0x395c_8;
            uint8_t _pad_0x395d[3];
            uint64_t f0x3960_64;
            uint8_t _pad_0x3968[32];
            uint32_t f0x3988_32;
            uint32_t f0x398c_32;
            uint32_t f0x3990_32;
            uint32_t f0x3994_32;
            uint32_t f0x3998_32;
            uint8_t _pad_0x399c[1];
            uint8_t f0x399d_8;
            uint8_t f0x399e_8;
            uint8_t _pad_0x399f[1];
            uint32_t f0x39a0_32;
            uint8_t f0x39a4_8;
            uint8_t f0x39a5_8;
            uint8_t f0x39a6_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[14740];
            uint64_t f0x3994_64;
            uint8_t _pad1_0x399c[8];
            uint16_t f0x39a4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140698270_0) == 14759, "");
struct s_140698270_32 {
    uint8_t _pad_0x0[4020];
    uint8_t f0xfb4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140698270_32) == 4021, "");

struct s_1402b5780_2;
struct s_140698270_0;

extern uint32_t g_1469c5210;
extern uint32_t g_1469c5214;
extern uint32_t g_1469c5218;
extern uint32_t g_1469c521c;
extern uint32_t g_1469c5220;
extern uint32_t g_1469c5228;
extern uint32_t g_147c1cf9c;
extern uint32_t g_147c1efe8;
extern uint8_t g_147c1efee;
extern uint32_t g_147c1f024;
extern uint32_t g_147c20bb0;
extern uint32_t g_147c20bb4;
extern uint32_t g_147c20bc4;
extern uint32_t g_147c21990;
extern uint32_t g_147c23134;

void sub_140698100(struct s_1402b5780_2 *a1, uint64_t a2, uint32_t a3);
int8_t sub_140698240(void);
int8_t sub_140698250(void);
int8_t sub_140698270(struct s_140698270_0 *a1);
void sub_140698290(void);

#ifdef __cplusplus
}
#endif
