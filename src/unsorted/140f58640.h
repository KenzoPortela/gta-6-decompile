#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f58640_33 s_14000cce0_41

struct s_140f58640_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58640_32) == 40, "");

void sub_140f58640(void);
void sub_140f587c0(void);

#ifdef __cplusplus
}
#endif
