#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a2f550_33 s_140050480_35

struct s_140a2f550_32 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2f550_32) == 4288, "");

int32_t sub_140a2f550(uint32_t a1);

#ifdef __cplusplus
}
#endif
