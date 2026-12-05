#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14032b3a0_0 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8192];
    uint32_t f0x2050_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032b3a0_0) == 8276, "");

struct s_14032b3a0_0;

int8_t sub_14032b350(void);
void sub_14032b370(struct s_14032b3a0_0 *a1);
void *sub_14032b3a0(struct s_14032b3a0_0 *a1);

#ifdef __cplusplus
}
#endif
