#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410143c0_0 s_1400016d0_33
#define s_1410143c0_32 s_1400027a0_34
#define s_1410143c0_33 s_14038f2e0_39
#define s_1410143c0_34 s_14007cb10_16
#define s_1410143c0_38 s_140001440_34
#define s_1410143c0_40 s_140150220_38

struct s_1410143c0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410143c0_1) == 160, "");
struct s_1410143c0_35 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[28];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[372];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410143c0_35) == 504, "");
struct s_1410143c0_36 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[2832];
    uint32_t f0xbd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410143c0_36) == 3036, "");
struct s_1410143c0_37 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[19];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410143c0_37) == 32, "");
struct s_1410143c0_39 {
    uint8_t _pad_0x0[2832];
    uint64_t f0xb10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410143c0_39) == 2840, "");

struct s_1400016d0_33;
struct s_1410143c0_1;

extern uint8_t g_1492de735;

int8_t sub_1410143c0(struct s_1410143c0_0 *a1, struct s_1410143c0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
