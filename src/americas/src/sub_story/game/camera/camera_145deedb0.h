#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145deedb0_33 s_1400016d0_33
#define s_145deedb0_34 s_1400016d0_33

struct s_145deedb0_32 {
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[17];
    uint8_t f0x91_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145deedb0_32) == 146, "");
#define s_145deedb0_0 class_1465af7b0

struct class_1465af7b0;

int32_t sub_145deedb0(struct class_1465af7b0 *a1);

#ifdef __cplusplus
}
#endif
