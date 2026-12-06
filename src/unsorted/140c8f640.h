#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c8f640_0 s_1400535c0_34
#define s_140c8f660_1 s_1400955c0_34

struct s_140c8f660_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8f660_0) == 20, "");
struct s_140c8f660_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8f660_32) == 40, "");
struct s_140c8f660_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[76];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[3];
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8f660_33) == 114, "");

struct s_1400535c0_34;
struct s_140c8f660_0;
struct s_1400955c0_34;

uint64_t sub_140c8f640(struct s_140c8f640_0 *a1);
uint64_t sub_140c8f660(struct s_140c8f660_0 *a1, struct s_140c8f660_1 *a2);

#ifdef __cplusplus
}
#endif
