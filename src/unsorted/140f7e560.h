#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f7e5c0_0 s_1400fbe60_0
#define s_140f7e560_33 s_140096f50_37
#define s_140f7e630_0 s_1400262f0_0
#define s_140f7e7a0_0 s_1400535c0_34

struct s_140f7e560_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1632];
    uint64_t f0x690_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7e560_0) == 1688, "");
struct s_140f7e560_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7e560_32) == 64, "");
struct s_140f7e630_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7e630_32) == 24, "");
struct s_140f7e630_33 {
    uint8_t _pad_0x0[604];
    uint32_t f0x25c_32;
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7e630_33) == 616, "");
struct s_140f7e7f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[316];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[36];
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[280];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7e7f0_0) == 672, "");
struct s_140f7e830_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[1052];
    uint32_t f0x424_32;
    uint8_t _pad_0x428[1416];
    uint32_t f0x9b0_32;
    uint32_t f0x9b4_32;
    uint8_t _pad_0x9b8[8];
    uint64_t f0x9c0_64;
    uint8_t _pad_0x9c8[152];
    uint32_t f0xa60_32;
    uint32_t f0xa64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7e830_0) == 2664, "");
struct s_140f7eab0_0 {
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
    uint64_t f0x2c8_64;
    uint32_t f0x2d0_32;
    uint32_t f0x2d4_32;
    uint64_t f0x2d8_64;
    uint32_t f0x2e0_32;
    uint32_t f0x2e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7eab0_0) == 744, "");

struct s_140f7e560_0;
struct s_1400fbe60_0;
struct s_1400262f0_0;
struct s_1400535c0_34;
struct s_140f7e7f0_0;
struct s_140f7e830_0;
struct s_140f7eab0_0;

void sub_140f7e560(struct s_140f7e560_0 *a1);
void sub_140f7e5c0(struct s_140f7e5c0_0 *a1);
uint64_t sub_140f7e620(void *a1);
uint64_t sub_140f7e630(struct s_140f7e630_0 *a1);
void sub_140f7e760(uint32_t a1, void *a2);
void sub_140f7e7a0(struct s_140f7e7a0_0 *a1, uint64_t a2);
void sub_140f7e7f0(struct s_140f7e7f0_0 *a1);
void sub_140f7e830(struct s_140f7e830_0 *a1);
void sub_140f7eab0(struct s_140f7eab0_0 *a1);

#ifdef __cplusplus
}
#endif
