#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f72bb0_32 s_1400095a0_32
#define s_141f72bb0_35 s_14012c050_35
#define s_141f72bb0_36 s_1401d69d0_0
#define s_141f72bb0_38 s_1400095a0_32

struct s_141f72bb0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f72bb0_33) == 256, "");
struct s_141f72bb0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f72bb0_34) == 40, "");
struct s_141f72bb0_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1341];
    uint8_t f0x56d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f72bb0_37) == 1390, "");
#define s_141f72bb0_0 class_1462e68f0

#define s_141f72bb0_0 class_1462e68f0
struct class_1462e68f0;

int32_t sub_141f72bb0(struct s_141f72bb0_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
