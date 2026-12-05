#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141167c60_0 s_1400016d0_33
#define s_141167ca0_1 s_1400016d0_33
#define s_141167d80_0 s_141167d00_0
#define s_141167d00_32 s_14001b020_1
#define s_141167d80_32 s_140d0dc50_37

struct s_141167c60_32 {
    uint8_t _pad_0x0[2704];
    uint64_t f0xa90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141167c60_32) == 2712, "");
struct s_141167d00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[134];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
    uint8_t _pad_0xa2[14];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141167d00_0) == 186, "");
#define s_141167ca0_32 class_1463e5de0

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141167d00_0;
struct s_141167d00_0;

extern const uint8_t g_1463ba070[];

void *sub_141167c60(struct s_141167c60_0 *a1);
uint64_t sub_141167ca0(struct s_141167d00_0 *a1, struct s_141167ca0_1 *a2);
uint64_t sub_141167d00(struct s_141167d00_0 *a1, uint64_t a2);
uint64_t sub_141167d80(struct s_141167d80_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
