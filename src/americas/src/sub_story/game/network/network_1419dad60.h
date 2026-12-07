#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419dad60_0 s_14012eab0_0
#define s_1419dae80_0 s_14012eab0_0
#define s_1419dad90_32 s_14047ce80_34

struct s_1419dad90_33 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint8_t _pad_0x138[132];
    uint8_t f0x1bc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419dad90_33) == 445, "");
#define s_1419dad90_0 class_14650a270

struct class_14650a060;

void sub_1419dad60(struct class_14650a060 *a1);
void sub_1419dad90(struct class_14650a060 *a1);
void sub_1419dae80(struct class_14650a060 *a1);

#ifdef __cplusplus
}
#endif
