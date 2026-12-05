#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14041e3d0_32 s_1400016d0_33
#define s_14041e3d0_0 s_140030170_0
#define s_14041e3d0_34 s_140386cc0_35
#define s_14041e3d0_36 s_140386cc0_35
#define s_14041e3d0_38 s_140386cc0_35
#define s_14041e3d0_35 s_140386cc0_36
#define s_14041e3d0_37 s_140386cc0_36
#define s_14041e3d0_39 s_140386cc0_36

struct s_14041e3d0_33 {
    uint8_t _pad_0x0[1432];
    uint64_t f0x598_64;
    uint8_t _pad_0x5a0[8];
    uint64_t f0x5a8_64;
    uint8_t _pad_0x5b0[48];
    uint64_t f0x5e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041e3d0_33) == 1512, "");
struct s_14041e3d0_40 {
    uint8_t _pad_0x0[5260];
    uint16_t f0x148c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041e3d0_40) == 5262, "");

struct s_140030170_0;

float sub_14041e3d0(struct s_14041e3d0_0 *a1);

#ifdef __cplusplus
}
#endif
