#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c5e160_32 s_140ad9670_34
#define s_140c5e160_34 s_140036d30_32
#define s_140c5e160_36 s_140ad9670_34

struct s_140c5e160_0 {
    uint8_t _pad_0x0[2648];
    uint64_t f0xa58_64;
    uint8_t _pad_0xa60[280];
    uint32_t f0xb78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5e160_0) == 2940, "");
struct s_140c5e160_33 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[148];
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[36];
    uint32_t f0x1c4_32;
    uint8_t _pad_0x1c8[80];
    uint8_t f0x218_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5e160_33) == 537, "");
struct s_140c5e160_35 {
    uint8_t _pad_0x0[412];
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[36];
    uint32_t f0x1c4_32;
    uint8_t _pad_0x1c8[80];
    uint8_t f0x218_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5e160_35) == 537, "");

struct s_140c5e160_0;

int32_t sub_140c5e160(struct s_140c5e160_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
