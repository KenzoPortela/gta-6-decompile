#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ddaa40_0 s_14167f710_32
#define s_142ddb430_16 s_140095400_0
#define s_142ddb430_32 s_140095400_0

struct s_142ddaa40_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[88];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[2];
    uint8_t f0x72_8;
    uint8_t _pad_0x73[69];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t f0xc4_8;
    uint8_t f0xc5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ddaa40_2) == 198, "");
struct s_142ddaa40_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[88];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[2];
    uint8_t f0x82_8;
    uint8_t _pad_0x83[69];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint8_t f0xd4_8;
    uint8_t f0xd5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ddaa40_32) == 214, "");
struct s_142ddaa40_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint32_t f0x28_32;
    uint16_t f0x2c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ddaa40_33) == 46, "");

struct s_14167f710_32;
struct s_142ddaa40_2;

void sub_142ddaa40(struct s_142ddaa40_0 *a1, uint32_t a2, struct s_142ddaa40_2 *a3);
void sub_142ddafc0(void *a1, void *a2, uint64_t a3);
void sub_142ddb430(uint64_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
