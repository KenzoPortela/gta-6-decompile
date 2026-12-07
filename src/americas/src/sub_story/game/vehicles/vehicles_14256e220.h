#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14256e220_32 s_140001550_32
#define s_14256e220_33 s_140003a10_33
#define s_14256e220_34 s_140003fc0_33

struct s_14256e220_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256e220_16) == 60, "");

struct s_14256e220_16;

struct s_14256e220_16 *sub_14256e220(void);

#ifdef __cplusplus
}
#endif
