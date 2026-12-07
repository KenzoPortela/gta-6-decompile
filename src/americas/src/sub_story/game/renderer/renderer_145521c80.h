#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145521d70_32 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[16];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145521d70_32) == 93, "");

void sub_145521c80(void);
void sub_145521d70(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
