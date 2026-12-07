#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14078b990_16 s_14047fa70_0
#define s_14078b990_32 s_14047fa70_0
#define s_14078bb20_0 s_14078ba60_0
#define s_14078bba0_0 s_14078ba60_0
#define s_14078baa0_32 s_140001440_34
#define s_14078bbe0_33 s_140003a10_33

struct s_14078ba60_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[244];
    uint8_t f0xfc_8;
    uint8_t _pad_0xfd[59];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078ba60_0) == 320, "");
struct s_14078bbe0_0 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[12];
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[28];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078bbe0_0) == 320, "");
struct s_14078bbe0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078bbe0_32) == 28, "");
#define s_14078b990_0 class_1465cec70
#define s_14078baa0_0 class_1465cec70

#define s_14078b990_0 class_1465cec70
struct class_1465cec70;
struct s_14078ba60_0;
#define s_14078baa0_0 class_1465cec70
struct class_1465cec70;
struct s_14078ba60_0;
struct s_14078ba60_0;
struct s_14078bbe0_0;

void sub_14078b990(struct s_14078b990_0 *a1, void *a2);
int8_t sub_14078ba30(struct s_14078ba60_0 *a1, uint128_t a2);
void *sub_14078ba60(struct s_14078ba60_0 *a1, float a2);
uint64_t sub_14078baa0(struct s_14078baa0_0 *a1);
int32_t sub_14078bb20(struct s_14078bb20_0 *a1, void *a2);
void sub_14078bba0(struct s_14078bba0_0 *a1);
int8_t sub_14078bbe0(struct s_14078bbe0_0 *a1);

#ifdef __cplusplus
}
#endif
