#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bfbd40_0 s_1400016d0_33
#define s_145bfbd40_34 s_140007210_32
#define s_145bfbd40_36 s_140052c00_37

struct s_145bfbd40_33 {
    uint8_t _pad_0x0[5124];
    union { uint32_t f0x1404_32; float f0x1404_f32; };
    uint8_t _pad_0x1408[8];
    uint32_t f0x1410_32;
    uint8_t _pad_0x1414[4];
    uint32_t f0x1418_32;
    uint8_t _pad_0x141c[4700];
    uint64_t f0x2678_64;
    uint64_t f0x2680_64;
    uint64_t f0x2688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bfbd40_33) == 9872, "");
struct s_145bfbd40_35 {
    uint8_t _pad_0x0[565];
    uint8_t f0x235_8;
    uint8_t _pad_0x236[2210];
    uint32_t f0xad8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bfbd40_35) == 2780, "");
#define s_145bfbd40_32 class_1463e5de0

struct s_1400016d0_33;

void sub_145bfbd40(struct s_145bfbd40_0 *a1);

#ifdef __cplusplus
}
#endif
