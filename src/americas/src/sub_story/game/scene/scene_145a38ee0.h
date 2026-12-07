#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a38f20_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[3];
    uint8_t f0x17_8;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a38f20_0) == 28, "");

struct s_145a38f20_0;

int8_t sub_145a38ee0(void);
void sub_145a38ef0(void);
struct s_145a38f20_0 *sub_145a38f20(struct s_145a38f20_0 *a1);

#ifdef __cplusplus
}
#endif
