#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14042a510_32 s_14003aff0_32
#define s_14042a510_33 s_1403f98d0_32
#define s_14042a510_34 s_140050480_35
#define s_14042a510_35 s_14003eee0_32
#define s_14042a510_37 s_140004850_16
#define s_14042a510_38 s_1400ef050_32

struct s_14042a510_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[470];
    uint8_t f0x1ea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042a510_0) == 491, "");
struct s_14042a510_36 {
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042a510_36) == 148, "");

struct s_14042a510_0;

int8_t sub_14042a510(struct s_14042a510_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
