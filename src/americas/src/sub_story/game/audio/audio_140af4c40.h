#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140af4c40_0 s_1400016d0_33
#define s_140af4c40_33 s_1400b3140_34
#define s_140af4c40_35 s_14008eee0_41
#define s_140af4c40_37 s_140057c80_38

struct s_140af4c40_32 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4c40_32) == 4272, "");
struct s_140af4c40_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4c40_34) == 282, "");
struct s_140af4c40_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4c40_36) == 24, "");
struct s_140af4c40_38 {
    uint8_t _pad_0x0[166];
    uint8_t f0xa6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4c40_38) == 167, "");

struct s_1400016d0_33;

int32_t sub_140af4c40(struct s_140af4c40_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
