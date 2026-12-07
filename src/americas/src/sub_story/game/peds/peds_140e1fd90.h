#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140e1fd90_0 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[17];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1fd90_0) == 36, "");

struct s_140e1fd90_0;

struct s_140e1fd90_0 *sub_140e1fd90(struct s_140e1fd90_0 *a1);

#ifdef __cplusplus
}
#endif
