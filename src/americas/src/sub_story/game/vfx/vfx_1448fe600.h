#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448fe780_35 s_1400e24b0_32
#define s_1448fe780_38 s_1400e24b0_32
#define s_1448fe640_1 s_1448fe600_1
#define s_1448fe660_0 s_14002d460_32
#define s_1448fe6c0_1 s_1448fe680_1
#define s_1448fe6e0_0 s_14002d460_32
#define s_1448fe6e0_32 s_140596da0_50
#define s_1448fe700_0 s_140596da0_50
#define s_1448fe780_0 s_1448fe710_0
#define s_1448fe710_1 s_140b259a0_1
#define s_1448fe780_32 s_1448fe710_1
#define s_1448fe780_34 s_140096f50_37
#define s_1448fe780_37 s_140150bd0_32
#define s_1402a36e0_0 s_140015390_0
#define s_144dc9cb0_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_1448fe600_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fe600_1) == 88, "");
struct s_1448fe660_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fe660_1) == 88, "");
struct s_1448fe660_32 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fe660_32) == 312, "");
struct s_1448fe680_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fe680_1) == 88, "");
struct s_1448fe6e0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fe6e0_1) == 88, "");
struct s_1448fe710_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[104];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[16];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[80];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint8_t _pad_0x138[52];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fe710_0) == 368, "");
struct s_1448fe780_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fe780_33) == 64, "");
struct s_1448fe780_36 {
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[3];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fe780_36) == 88, "");

struct s_140015390_0;
struct s_1448fe600_1;
struct s_1448fe600_1;
struct s_14002d460_32;
struct s_1448fe660_1;
struct s_1448fe680_1;
struct s_1448fe680_1;
struct s_14002d460_32;
struct s_1448fe6e0_1;
struct s_140596da0_50;
struct s_1448fe710_0;
struct s_140b259a0_1;
struct s_1448fe710_0;
struct s_140015390_0;

void sub_1448fe600(struct s_1402a36e0_0 *a1, struct s_1448fe600_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_1448fe640(struct s_1448fe710_1 *a1, struct s_1448fe640_1 *a2);
void sub_1448fe660(struct s_1448fe660_0 *a1, struct s_1448fe660_1 *a2, uint32_t a3);
void sub_1448fe680(struct s_144dc9cb0_0 *a1, struct s_1448fe680_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
uint64_t sub_1448fe6c0(void *a1, struct s_1448fe6c0_1 *a2);
void sub_1448fe6e0(struct s_1448fe6e0_0 *a1, struct s_1448fe6e0_1 *a2, uint32_t a3);
void sub_1448fe700(struct s_1448fe700_0 *a1, float a2);
void sub_1448fe710(struct s_1448fe710_0 *a1, struct s_1448fe710_1 *a2);
uint64_t sub_1448fe780(struct s_1448fe780_0 *a1);

#ifdef __cplusplus
}
#endif
