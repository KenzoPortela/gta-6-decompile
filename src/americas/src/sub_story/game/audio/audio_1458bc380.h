#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458bc3b0_0 s_141208150_0
#define s_1458bc3b0_1 s_1458bc380_1

struct s_1458bc380_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[1];
    uint8_t f0x2a_8;
    uint8_t _pad_0x2b[5];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[48];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458bc380_1) == 120, "");
struct s_1458bc620_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[36];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[43];
    uint16_t f0xd7_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458bc620_0) == 217, "");

struct s_1458bc380_1;
struct s_141208150_0;
struct s_1458bc380_1;
struct s_1458bc620_0;

extern const uint8_t g_1461fedf0[];
extern uint64_t g_14764e3e8;
extern uint64_t g_14764e650;

int8_t sub_1458bc380(uint32_t a1, struct s_1458bc380_1 *a2);
int8_t sub_1458bc3b0(struct s_1458bc3b0_0 *a1, struct s_1458bc3b0_1 *a2);
void sub_1458bc4a0(void);
struct s_1458bc620_0 *sub_1458bc620(struct s_1458bc620_0 *a1);
void sub_1458bc660(void);

#ifdef __cplusplus
}
#endif
