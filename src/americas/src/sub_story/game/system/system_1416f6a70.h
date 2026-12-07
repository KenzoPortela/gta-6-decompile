#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416f6a70_0 s_14167eb70_0
#define s_1416f6a70_33 s_140002320_36

struct s_1416f6a70_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[24];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[14];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f6a70_32) == 63, "");

struct s_14167eb70_0;

void *sub_1416f6a70(struct s_1416f6a70_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
