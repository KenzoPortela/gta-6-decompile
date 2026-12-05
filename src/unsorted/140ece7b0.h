#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ece7b0_32 s_1400016d0_33
#define s_140ece7b0_34 s_14012e0f0_35
#define s_140ece7b0_35 s_140001440_32
#define s_140ece7b0_37 s_140003340_34
#define s_140ece7b0_38 s_14004a9e0_33
#define s_140ece7b0_39 s_1403e6e60_35
#define s_140ece7b0_40 s_1403e6e60_35

struct s_140ece7b0_33 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[28];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ece7b0_33) == 308, "");
struct s_140ece7b0_36 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ece7b0_36) == 1624, "");
#define s_140ece7b0_0 class_146519000

#define s_140ece7b0_0 class_146519000
struct class_146519000;

void sub_140ece7b0(struct s_140ece7b0_0 *a1, void *a2, uint8_t a3, void *a4);

#ifdef __cplusplus
}
#endif
