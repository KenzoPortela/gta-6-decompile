#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453dea00_33 s_1400525e0_33
#define s_1453dea00_35 s_140014650_35
#define s_1453dea00_37 s_140014650_35
#define s_1453dea00_38 s_140247060_32
#define s_1453dea00_39 s_140014650_35
#define s_1453dea00_40 s_140004220_32
#define s_1453dea00_41 s_140004220_32

struct s_1453dea00_32 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[404];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453dea00_32) == 536, "");
struct s_1453dea00_34 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453dea00_34) == 48, "");
struct s_1453dea00_36 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453dea00_36) == 48, "");

void *sub_1453dea00(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
