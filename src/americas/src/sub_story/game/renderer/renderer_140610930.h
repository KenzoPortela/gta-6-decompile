#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140610930_32 s_140001550_32
#define s_140610930_33 s_140003a10_33

struct s_140610930_0 {
    uint8_t _pad_0x0[348];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[532];
    uint32_t f0x374_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140610930_0) == 888, "");

struct s_140610930_0;

void sub_140610930(struct s_140610930_0 *a1);

#ifdef __cplusplus
}
#endif
