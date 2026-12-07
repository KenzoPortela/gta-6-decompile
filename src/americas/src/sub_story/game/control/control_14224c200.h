#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14224c330_34 s_14052f920_1
#define s_14224c260_1 s_140231120_60
#define s_14224c330_32 s_1401d94c0_38
#define s_14224c330_33 s_140096f50_49
#define s_14224c8b0_1 s_14224c6f0_1
#define s_14224c720_32 s_140001140_32
#define s_14224c720_33 s_140384900_35
#define s_14224c790_33 s_140004220_32
#define s_14224c810_32 s_140001140_32
#define s_14224c8b0_32 s_140323760_32
#define s_14224c8b0_33 s_1400e0280_47
#define s_14224c950_32 s_1414cd220_34
#define s_14224c980_32 s_14005bce0_43
#define s_14224c980_33 s_140b84d70_33
#define s_14224c980_34 s_140936c70_35
#define s_14224ca00_32 s_140003340_34
#define s_14224ca90_0 s_140007210_32
#define s_14224ca90_32 s_140132610_33
#define s_1405949f0_0 s_14052fd40_0

struct s_14224c330_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[5];
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14224c330_1) == 38, "");
struct s_14224c6f0_1 {
    uint8_t _pad_0x0[264];
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[52];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14224c6f0_1) == 324, "");
struct s_14224c790_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[18];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14224c790_32) == 32, "");
struct s_14224c880_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14224c880_0) == 120, "");
struct s_14224ca00_33 {
    uint8_t _pad_0x0[2664];
    uint32_t f0xa68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14224ca00_33) == 2668, "");
#define s_14224c8b0_0 class_146196af0

struct class_146196af0;
struct s_14052fd40_0;
struct s_140231120_60;
struct s_14224c330_1;
struct s_14224c6f0_1;
struct s_14224c880_0;
struct s_14224c6f0_1;

extern uint32_t g_14684bf38;
extern uint32_t g_1474556c8;

int8_t class_146196af0__vf0(uint64_t a1, void *a2);
void *class_146196af0__vf1(uint64_t a1, void *a2);
int32_t class_146196af0__vf4(void);
void class_146196af0__vf8(uint64_t a1, struct s_14224c260_1 *a2, uint64_t a3, uint8_t a4);
int32_t sub_14224c720(struct s_14224c880_0 *a1, uint32_t a2);
void sub_14224c790(struct s_1405949f0_0 *a1, uint8_t a2);
void sub_14224c810(struct s_1405949f0_0 *a1, uint8_t a2);
void *sub_14224c880(struct s_14224c880_0 *a1, uint32_t a2);
int8_t sub_14224c950(uint32_t a1);
int32_t sub_14224c980(uint32_t a1);
int8_t sub_14224ca00(uint32_t a1, void *a2);
int8_t sub_14224ca40(uint32_t a1);
void sub_14224cb30(void *a1);

#ifdef __cplusplus
}
#endif
