#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cc3680_32 s_140001440_32
#define s_142cc3680_34 s_1407d4710_36
#define s_142cc3680_35 s_14000b5b0_33

struct s_142cc3680_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cc3680_0) == 16, "");
struct s_142cc3680_33 {
    uint8_t _pad_0x0[6272];
    uint64_t f0x1880_64;
    uint64_t f0x1888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cc3680_33) == 6288, "");

struct s_142cc3680_0;

uint64_t sub_142cc3680(struct s_142cc3680_0 *a1);

#ifdef __cplusplus
}
#endif
