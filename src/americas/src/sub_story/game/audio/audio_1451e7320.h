#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451e7320_0 s_140007b80_0
#define s_1451e7460_0 s_1401f6e60_49
#define s_144db9200_0 s_140008d40_0

struct s_1451e73c0_32 {
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
    uint8_t _pad_0x16[18];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[3];
    uint8_t f0x35_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e73c0_32) == 54, "");
struct s_1451e7460_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e7460_32) == 27, "");

struct s_140008d40_0;
struct s_140007b80_0;
struct s_1401f6e60_49;

void sub_1451e7320(struct s_1451e7320_0 *a1, struct s_1451e7460_0 *a2, void *a3, uint32_t a4, uint64_t a5);
int32_t sub_1451e73c0(struct s_1451e7460_0 *a1, void *a2, uint32_t a3, uint64_t a4);
void *sub_1451e7450(uint64_t a1, uint8_t a2);
int32_t sub_1451e7460(struct s_1451e7460_0 *a1, struct s_144db9200_0 *a2, uint16_t a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
