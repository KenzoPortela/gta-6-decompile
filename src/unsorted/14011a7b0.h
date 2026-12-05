#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14011a7b0_1 s_14011a1a0_1
#define s_14011a8a0_0 s_14011a710_0
#define s_14011b010_0 s_14011a8a0_0
#define s_14011a9e0_0 s_140003fc0_0
#define s_14011ad70_0 s_14011a9e0_0
#define s_14011ad70_1 s_1400095e0_32
#define s_14011b010_32 s_140001550_32
#define s_14011b010_34 s_140003a10_33
#define s_14011b010_35 s_140003a10_33
#define s_14011b010_36 s_140003a10_33
#define s_14011b010_37 s_140003a10_33
#define s_144f8dc50_0 s_1408a0000_0

struct s_14011a7b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t _pad_0x46[2];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011a7b0_0) == 76, "");
struct s_14011ab90_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011ab90_0) == 33, "");
struct s_14011ab90_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011ab90_32) == 56, "");
struct s_14011b010_33 {
    uint8_t _pad_0x0[5192];
    uint64_t f0x1448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011b010_33) == 5200, "");

struct s_14011a7b0_0;
struct s_14011a1a0_1;
struct s_14011a710_0;
struct s_140003fc0_0;
struct s_14011ab90_0;
struct s_140003fc0_0;
struct s_1400095e0_32;
struct s_14011a710_0;
struct s_1408a0000_0;

extern uint64_t g_14a92e700;

void sub_14011a7b0(struct s_14011a7b0_0 *a1, struct s_14011a7b0_1 *a2);
void sub_14011a8a0(struct s_14011a8a0_0 *a1, uint32_t a2);
struct s_14011a9e0_0 *sub_14011a9e0(struct s_14011a9e0_0 *a1, struct s_14011ad70_1 *a2);
void sub_14011ab90(struct s_14011ab90_0 *a1);
void sub_14011ad00(struct s_144f8dc50_0 *a1, void *a2, ...);
void sub_14011ad30(struct s_144f8dc50_0 *a1, void *a2, void *a3);
void sub_14011ad70(struct s_14011ad70_0 *a1, struct s_14011ad70_1 *a2);
void *sub_14011b010(struct s_14011b010_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
