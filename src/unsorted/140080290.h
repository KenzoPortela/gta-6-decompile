#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140080290_32 s_140057810_32

struct s_140080290_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[15];
    uint8_t f0x97_8;
    uint8_t _pad_0x98[168];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140080290_0) == 328, "");

struct s_140080290_0;

int32_t sub_140080290(struct s_140080290_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
