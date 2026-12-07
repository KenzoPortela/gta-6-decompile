#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c2f320_0 {
    uint8_t _pad_0x0[13];
    uint8_t f0xd_8;
    uint8_t _pad_0xe[34];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[39];
    uint8_t f0x77_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f320_0) == 120, "");
struct s_140c2f320_32 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[47];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f320_32) == 60, "");

struct s_140c2f320_0;

extern uint8_t g_147bd09d8[];

uint64_t sub_140c2f320(struct s_140c2f320_0 *a1, uint128_t a2);
uint64_t sub_140c2f370(int32_t a1, float a2);

#ifdef __cplusplus
}
#endif
