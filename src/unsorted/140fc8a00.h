#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fc8a00_32 s_140001440_32
#define s_140fc8a00_35 s_1400dddc0_43

struct s_140fc8a00_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[548];
    uint8_t f0x23c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc8a00_0) == 573, "");
struct s_140fc8a00_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc8a00_1) == 40, "");
struct s_140fc8a00_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc8a00_33) == 7864, "");
struct s_140fc8a00_34 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc8a00_34) == 840, "");

struct s_140fc8a00_0;
struct s_140fc8a00_1;

uint64_t sub_140fc8a00(struct s_140fc8a00_0 *a1, struct s_140fc8a00_1 *a2);

#ifdef __cplusplus
}
#endif
