#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140133bc0_0 s_14000a5e0_32
#define s_140133bc0_32 s_1400c87d0_33
#define s_140133bc0_34 s_14000bb80_33
#define s_140133bc0_36 s_14000bb80_33

struct s_140133bc0_33 {
    uint8_t _pad_0x0[1212];
    uint32_t f0x4bc_32;
    uint32_t f0x4c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140133bc0_33) == 1220, "");
struct s_140133bc0_35 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[1];
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint8_t _pad_0x1c[40];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140133bc0_35) == 72, "");

struct s_14000a5e0_32;

int8_t sub_140133bc0(struct s_140133bc0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
