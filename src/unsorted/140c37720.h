#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c37720_1 s_1400716e0_0
#define s_140c37720_32 s_140001550_32
#define s_140c37720_33 s_140054df0_33

struct s_140c37720_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c37720_0) == 18, "");
struct s_140c37720_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c37720_34) == 49, "");

struct s_140c37720_0;
struct s_1400716e0_0;

struct s_140c37720_0 *sub_140c37720(struct s_140c37720_0 *a1, struct s_140c37720_1 *a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
