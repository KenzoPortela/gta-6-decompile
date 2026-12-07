#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14193c5d0_32 s_1400016d0_33
#define s_14193c5d0_35 s_1400016d0_33
#define s_14193c5d0_33 s_14002cd70_0
#define s_14193c5d0_37 s_140115100_35
#define s_14193c5d0_38 s_140115100_35
#define s_14193c4b0_1 s_140e76e50_1
#define s_14193c5d0_1 s_140e76e50_1
#define s_14193c550_32 s_1400095a0_32
#define s_14193c550_35 s_1400f3720_67
#define s_14193c5d0_36 s_140073760_0

struct s_14193c550_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c550_33) == 341, "");
struct s_14193c550_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c550_34) == 49, "");
struct s_14193c5d0_34 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[76];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[32];
    uint16_t f0xc0_16;
    uint16_t f0xc2_16;
    uint8_t _pad_0xc4[52];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[84];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c5d0_34) == 343, "");
struct s_14193c5d0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[547];
    uint8_t f0x23b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c5d0_39) == 572, "");
struct s_14193c5d0_40 {
    uint8_t _pad_0x0[571];
    uint8_t f0x23b_8;
    uint8_t _pad_0x23c[1068];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c5d0_40) == 1648, "");
struct s_14193c5d0_41 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
    uint8_t _pad_0x670[72];
    uint64_t f0x6b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c5d0_41) == 1728, "");
struct s_14193c5d0_42 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[1671];
    uint64_t f0x6b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c5d0_42) == 1728, "");
struct s_14193c5d0_45 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[1];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c5d0_45) == 24, "");
struct s_14193c5d0_46 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[285];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[8];
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c5d0_46) == 328, "");
struct s_14193c5d0_47 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[8];
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c5d0_47) == 328, "");
#define s_14193c510_0 class_1462e6510
#define s_14193c550_0 class_1462e6510
#define s_14193c5d0_43 class_1462e68f0
#define s_14193c5d0_44 class_1462e68f0
#define s_14193c5d0_0 class_14651c380

struct class_14651c380;
struct s_140e76e50_1;
struct s_140e76e50_1;
#define s_14193c510_0 class_1462e6510
struct class_1462e6510;
#define s_14193c550_0 class_1462e6510
struct class_1462e6510;
struct s_140e76e50_1;

int32_t sub_14193c510(struct s_14193c510_0 *a1, uint8_t a2, struct s_140e76e50_1 *a3);
int8_t sub_14193c550(struct s_14193c550_0 *a1, uint8_t a2, uint32_t a3);
int32_t sub_14193c5d0(struct class_14651c380 *a1, struct s_14193c5d0_1 *a2);

#ifdef __cplusplus
}
#endif
