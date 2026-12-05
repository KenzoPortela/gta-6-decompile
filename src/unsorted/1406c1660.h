#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406c1660_1 s_1404347e0_34
#define s_1406c1660_32 s_140001550_32
#define s_1406c1660_33 s_140003a10_33
#define s_1406c1660_35 s_1400189b0_35
#define s_1406c1660_36 s_140003a10_33
#define s_1406c1660_38 s_1400189b0_35

struct s_1406c1660_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c1660_34) == 32, "");
struct s_1406c1660_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c1660_37) == 32, "");
#define s_1406c1660_0 class_14651f8c0

#define s_1406c1660_0 class_14651f8c0
struct class_14651f8c0;
struct s_1404347e0_34;

extern const v256_t g_146175660;

float sub_1406c1660(struct s_1406c1660_0 *a1, struct s_1406c1660_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
