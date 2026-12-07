#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14436af40_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[40];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14436af40_0) == 113, "");

struct s_14436af40_0;

int32_t sub_14436af40(struct s_14436af40_0 *a1);

#ifdef __cplusplus
}
#endif
