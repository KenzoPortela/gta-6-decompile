#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427ce8d0_0 s_1400095a0_32
#define s_1427ce8d0_33 s_1405fdec0_35
#define s_1427ce8d0_35 s_14000b810_32
#define s_1427ce8d0_36 s_14000b810_32
#define s_1427ce8d0_37 s_14000b810_32
#define s_1427ce8d0_38 s_1405fdec0_35
#define s_1427ce8d0_39 s_1427ce8d0_34
#define s_1427ce8d0_40 s_14000b810_32
#define s_1427ce8d0_41 s_14000b810_32
#define s_1427ce8d0_42 s_14000b810_32
#define s_1427ce8d0_43 s_1405fdec0_35
#define s_1427ce8d0_44 s_1427ce8d0_34
#define s_1427ce8d0_45 s_14000b810_32
#define s_1427ce8d0_46 s_14000b810_32
#define s_1427ce8d0_47 s_14000b810_32

struct s_1427ce8d0_32 {
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint64_t f0x228_64;
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427ce8d0_32) == 568, "");
struct s_1427ce8d0_34 {
    uint8_t _pad_0x0[36];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t _pad_0x27[25];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427ce8d0_34) == 72, "");

struct s_1400095a0_32;

float sub_1427ce8d0(struct s_1427ce8d0_0 *a1);

#ifdef __cplusplus
}
#endif
