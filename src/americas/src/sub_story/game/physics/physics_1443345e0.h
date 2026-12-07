#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443345e0_0 s_1400016d0_33
#define s_1443345e0_2 s_1402fbe40_32
#define s_142f5c5b0_0 s_1400016d0_33

struct s_1443345e0_32 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443345e0_32) == 4280, "");
struct s_1443345e0_33 {
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[24];
    uint64_t f0x500_64;
    uint8_t _pad_0x508[2644];
    uint32_t f0xf5c_32;
    uint8_t _pad_0xf60[32];
    uint64_t f0xf80_64;
    uint8_t _pad_0xf88[8];
    uint64_t f0xf90_64;
    uint32_t f0xf98_32;
    uint8_t _pad_0xf9c[1622];
    uint8_t f0x15f2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443345e0_33) == 5619, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1402fbe40_32;

int32_t sub_1443345e0(struct s_1443345e0_0 *a1, struct s_142f5c5b0_0 *a2, struct s_1443345e0_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
