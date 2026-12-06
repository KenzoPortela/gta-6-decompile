#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140e4f090_0 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[61];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f090_0) == 92, "");

struct s_140e4f090_0;

int32_t sub_140e4f080(struct s_140e4f090_0 *a1);
int32_t sub_140e4f090(struct s_140e4f090_0 *a1);

#ifdef __cplusplus
}
#endif
