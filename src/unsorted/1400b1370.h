#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400b1370_32 s_1400b12d0_32

struct s_1400b1370_33 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b1370_33) == 56, "");
#define s_1400b1370_0 class_1461fb5e0

struct class_1461fb5e0;

void sub_1400b1370(struct class_1461fb5e0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
