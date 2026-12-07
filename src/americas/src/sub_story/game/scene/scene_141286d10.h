#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141286e50_33 s_1400e24b0_32
#define s_141286d80_1 s_14036ec40_0

struct s_141286d10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141286d10_0) == 40, "");
struct s_141286e50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141286e50_0) == 24, "");
struct s_141286e50_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141286e50_1) == 74, "");
#define s_141286d80_32 class_1465e2540
#define s_141286e50_32 class_146696f80

struct s_141286d10_0;
struct s_14036ec40_0;
struct s_141286e50_0;
struct s_141286e50_1;

int32_t sub_141286d10(struct s_141286d10_0 *a1, struct s_141286d80_1 *a2);
void sub_141286d80(void *a1, struct s_141286d80_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_141286e50(struct s_141286e50_0 *a1, struct s_141286e50_1 *a2);

#ifdef __cplusplus
}
#endif
