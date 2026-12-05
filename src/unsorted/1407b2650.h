#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407b2650_0 s_1400016d0_33
#define s_1407b2650_38 s_1400b3550_1
#define s_1407b2650_37 s_140001440_34
#define s_1407b2650_39 s_1400ce820_33
#define s_1407b2650_40 s_140001440_34
#define s_1407b2650_42 s_14001a900_33

struct s_1407b2650_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b2650_32) == 144, "");
struct s_1407b2650_33 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[214];
    uint16_t f0x2b1c_16;
    uint8_t f0x2b1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b2650_33) == 11039, "");
struct s_1407b2650_34 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b2650_34) == 40, "");
struct s_1407b2650_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b2650_35) == 48, "");
struct s_1407b2650_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b2650_36) == 24, "");
struct s_1407b2650_41 {
    uint8_t _pad_0x0[847];
    uint8_t f0x34f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b2650_41) == 848, "");

struct s_1400016d0_33;

void sub_1407b2650(struct s_1407b2650_0 *a1);

#ifdef __cplusplus
}
#endif
