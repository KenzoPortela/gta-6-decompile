#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14069bb40_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8209];
    uint8_t f0x2031_8;
    uint8_t f0x2032_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069bb40_0) == 8243, "");

struct class_1463f1b30;

int8_t sub_14069bb30(void);
int8_t sub_14069bb40(struct class_1463f1b30 *a1);

#ifdef __cplusplus
}
#endif
