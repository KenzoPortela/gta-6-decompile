#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b89f10_32 s_1400016d0_33
#define s_141b89f10_0 s_1404f4ef0_43
#define s_141b89f10_34 s_14024a040_34
#define s_141b89f10_36 s_14007f130_32
#define s_141b89f10_38 s_1400012a0_0

struct s_141b89f10_33 {
    uint8_t _pad_0x0[4352];
    uint64_t f0x1100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b89f10_33) == 4360, "");
struct s_141b89f10_35 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b89f10_35) == 88, "");
struct s_141b89f10_37 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b89f10_37) == 88, "");

struct class_1463b0070;

int32_t sub_141b89f10(struct class_1463b0070 *a1);

#ifdef __cplusplus
}
#endif
