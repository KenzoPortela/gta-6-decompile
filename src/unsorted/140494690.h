#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140494690_32 s_140001550_32
#define s_140494690_33 s_140003a10_33

struct s_140494690_34 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140494690_34) == 5128, "");

int16_t sub_140494690(void);

#ifdef __cplusplus
}
#endif
