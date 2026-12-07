#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14420c850_32 s_140005030_32
#define s_14420cd70_0 s_14420c850_32
#define s_14420c850_33 s_1404b04a0_32
#define s_14420c850_34 s_1400189b0_35
#define s_14420c850_37 s_1400189b0_35
#define s_14420c850_38 s_1400189b0_35

struct s_14420c850_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420c850_35) == 32, "");
struct s_14420c850_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420c850_36) == 32, "");
#define s_14420c850_0 class_1465b8e70

struct class_1465b5f10;
#define s_14420c850_0 class_1465b8e70
struct class_1465b8e70;
struct s_140005030_32;

void sub_14420c850(struct s_14420c850_0 *a1);
int8_t sub_14420cd70(struct s_14420cd70_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
