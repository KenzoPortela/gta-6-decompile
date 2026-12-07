#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418e9320_1 s_1400016d0_33
#define s_1418e9ae0_33 s_1400016d0_33
#define s_1418e9ae0_36 s_1400016d0_33
#define s_1418e95f0_34 s_14010fb80_33
#define s_1418e9ae0_35 s_14011c6a0_32
#define s_1418e9320_32 s_1400019e0_34
#define s_1418e9320_34 s_14000b5b0_33
#define s_1418e9320_35 s_140870dc0_35
#define s_1418e9320_36 s_14000b5b0_33
#define s_1418e9320_37 s_140001440_34
#define s_1418e9ae0_1 s_1418e95f0_1
#define s_1418e95f0_32 s_140001550_32
#define s_1418e95f0_33 s_140001440_34
#define s_1418e95f0_36 s_140003a10_33
#define s_1418e95f0_37 s_140003fc0_33
#define s_1418e95f0_40 s_140003a10_33
#define s_1418e95f0_41 s_140003a10_33
#define s_1418e99c0_32 s_140007210_32
#define s_1418e99c0_33 s_14003eee0_32
#define s_1418e9ae0_32 s_140001440_34
#define s_1418e9ae0_34 s_140001440_34
#define s_1418e9ae0_37 s_140050480_35
#define s_1418e9ae0_38 s_1401148f0_33
#define s_1418e9ae0_39 s_1404e1ec0_0

struct s_1418e9320_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9320_33) == 28, "");
struct s_1418e95f0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[80];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e95f0_1) == 112, "");
struct s_1418e95f0_16 {
    uint8_t _pad_0x0[6280];
    uint64_t f0x1888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e95f0_16) == 6288, "");
struct s_1418e95f0_38 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[6228];
    uint64_t f0x1888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e95f0_38) == 6288, "");
#define s_1418e9320_0 class_146377de0
#define s_1418e95f0_0 class_146377de0
#define s_1418e99c0_0 class_146377de0
#define s_1418e9ae0_0 class_14638e010
#define s_1418e95f0_35 class_146628a10
#define s_1418e95f0_39 class_146628a10

#define s_1418e9320_0 class_146377de0
struct class_146377de0;
struct s_1400016d0_33;
#define s_1418e95f0_0 class_146377de0
struct class_146377de0;
struct s_1418e95f0_1;
#define s_1418e99c0_0 class_146377de0
struct class_146377de0;
#define s_1418e9ae0_0 class_14638e010
struct class_14638e010;
struct s_1418e95f0_1;

extern uint32_t g_147ed14a0;

uint64_t sub_1418e9320(struct s_1418e9320_0 *a1, struct s_1418e9320_1 *a2, uint8_t a3);
void sub_1418e95f0(struct s_1418e95f0_0 *a1, struct s_1418e95f0_1 *a2);
void *sub_1418e99c0(struct s_1418e99c0_0 *a1, uint32_t a2);
void sub_1418e9ae0(struct s_1418e9ae0_0 *a1, struct s_1418e9ae0_1 *a2);

#ifdef __cplusplus
}
#endif
