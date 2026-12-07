#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b28340_0 s_141b27f20_0
#define s_141b27f20_33 s_1404298d0_33
#define s_141b27f20_36 s_140052c00_37
#define s_141b281c0_0 s_1400fb5b0_0
#define s_141b282b0_0 s_141b281c0_0
#define s_141b281c0_32 s_140c39e10_39

struct s_141b27f20_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b27f20_0) == 41, "");
struct s_141b27f20_32 {
    uint8_t _pad_0x0[22296];
    uint64_t f0x5718_64;
    uint32_t f0x5720_32;
    uint8_t _pad_0x5724[4];
    uint32_t f0x5728_32;
    uint8_t _pad_0x572c[3];
    uint8_t f0x572f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b27f20_32) == 22320, "");
struct s_141b27f20_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[3];
    uint8_t f0x1f_8;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b27f20_34) == 40, "");
struct s_141b27f20_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[128];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b27f20_35) == 136, "");
struct s_141b27f20_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b27f20_37) == 16, "");
struct s_141b282b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b282b0_32) == 64, "");

struct s_141b27f20_0;
struct s_1400fb5b0_0;
struct s_1400fb5b0_0;
struct s_141b27f20_0;

uint64_t sub_141b27f20(struct s_141b27f20_0 *a1);
void *sub_141b281a0(uint64_t a1, uint16_t a2, uint32_t a3);
void *sub_141b281c0(struct s_141b281c0_0 *a1, void *a2);
void sub_141b282b0(struct s_141b282b0_0 *a1, uint32_t a2);
void sub_141b28340(struct s_141b28340_0 *a1);

#ifdef __cplusplus
}
#endif
