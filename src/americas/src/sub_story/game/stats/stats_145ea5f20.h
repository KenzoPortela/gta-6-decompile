#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ea5f20_32 s_140001550_32

struct s_145ea5f20_33 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[2];
    uint16_t f0x14a_16;
    uint8_t _pad_0x14c[4];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[2];
    uint16_t f0x15a_16;
    uint8_t _pad_0x15c[4];
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ea5f20_33) == 368, "");

void sub_145ea5f20(void);

#ifdef __cplusplus
}
#endif
