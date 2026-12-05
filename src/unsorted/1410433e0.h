#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141043500_32 s_14003bf10_33

struct s_141043520_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[126];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t f0xa8_8;
    uint8_t f0xa9_8;
    uint8_t _pad_0xaa[2];
    uint64_t f0xac_64;
    uint8_t _pad_0xb4[76];
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043520_0) == 257, "");
#define s_141043520_1 class_1465283f0
#define s_1410433e0_32 class_146628a10

struct s_141043520_0;
#define s_141043520_1 class_1465283f0
struct class_1465283f0;
struct s_141043640_1;

extern uint64_t g_147c2e738;

void *sub_1410433e0(struct s_141043520_1 *a1, struct s_141043640_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8);
int8_t sub_141043500(void);
struct s_141043520_0 *sub_141043520(struct s_141043520_0 *a1, struct s_141043520_1 *a2, struct s_141043640_1 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9);

#ifdef __cplusplus
}
#endif
