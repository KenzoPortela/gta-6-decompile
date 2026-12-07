#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14509a340_0 s_14000e2a0_36
#define s_14509a340_32 s_140088aa0_34
#define s_14509a340_33 s_140006c10_32
#define s_14509a340_34 s_140285ff0_54
#define s_14509a340_35 s_1402af490_32

struct s_14509a340_36 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14509a340_36) == 9, "");

struct s_14000e2a0_36;

int32_t sub_14509a340(struct s_14509a340_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
