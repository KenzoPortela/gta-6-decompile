#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140643cd0_32 s_140001550_32

struct s_140643cd0_33 {
    uint8_t _pad_0x0[2032];
    uint64_t f0x7f0_64;
    uint8_t f0x7f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643cd0_33) == 2041, "");
struct s_140643d60_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3071];
    uint64_t f0xc00_64;
    uint32_t f0xc08_32;
    uint8_t f0xc0c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643d60_0) == 3085, "");

struct s_140643d60_0;

struct s_140643d60_0 *sub_140643cd0(void);
struct s_140643d60_0 *sub_140643d60(struct s_140643d60_0 *a1);

#ifdef __cplusplus
}
#endif
