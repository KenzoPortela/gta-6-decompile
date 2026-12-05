#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e1ee10_33 s_14004a9e0_33
#define s_140e1ee10_34 s_14004a9e0_33
#define s_140e1ee10_35 s_14004a9e0_33
#define s_140e1ee10_36 s_14004a9e0_33
#define s_140e1ee10_38 s_14005bce0_47

struct s_140e1ee10_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[208];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[2192];
    uint32_t f0x9f8_32;
    uint32_t f0x9fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1ee10_32) == 2560, "");
struct s_140e1ee10_37 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1ee10_37) == 536, "");

#define s_145100c00_0 class_1463cda20
struct class_1463cda20;

int32_t sub_140e1ee10(struct s_145100c00_0 *a1);

#ifdef __cplusplus
}
#endif
