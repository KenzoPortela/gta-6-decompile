#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14185b280_32 s_1400016d0_33
#define s_14185b280_0 s_14012ac40_0
#define s_14185b280_1 s_1417a9a00_32
#define s_14185b280_40 s_140066dc0_40
#define s_14185b280_41 s_1400095a0_32

struct s_14185b200_0 {
    uint8_t _pad_0x0[1232];
    uint8_t f0x4d0_8;
    uint8_t _pad_0x4d1[4563];
    uint32_t f0x16a4_32;
    uint8_t _pad_0x16a8[64];
    uint8_t f0x16e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185b200_0) == 5865, "");
struct s_14185b200_32 {
    uint8_t _pad_0x0[696];
    uint8_t f0x2b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185b200_32) == 697, "");
struct s_14185b280_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185b280_34) == 48, "");
struct s_14185b280_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185b280_35) == 40, "");
struct s_14185b280_36 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185b280_36) == 156, "");
struct s_14185b280_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185b280_37) == 156, "");
struct s_14185b280_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185b280_38) == 40, "");
struct s_14185b280_39 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[26];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185b280_39) == 156, "");
#define s_14185b280_33 class_1462e6510

struct s_14185b200_0;
struct s_14012ac40_0;
struct s_1417a9a00_32;

int32_t sub_14185b200(struct s_14185b200_0 *a1);
void sub_14185b280(struct s_14185b280_0 *a1, struct s_14185b280_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
