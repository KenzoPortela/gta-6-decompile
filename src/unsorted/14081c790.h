#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14081c7c0_0 s_140040120_33

struct s_14081c7c0_32 {
    uint8_t _pad_0x0[774344];
    uint32_t f0xbd0c8_32;
    uint8_t _pad_0xbd0cc[19];
    uint8_t f0xbd0df_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081c7c0_32) == 774368, "");

struct s_140040120_33;

void sub_14081c790(void);
void sub_14081c7c0(struct s_14081c7c0_0 *a1);

#ifdef __cplusplus
}
#endif
