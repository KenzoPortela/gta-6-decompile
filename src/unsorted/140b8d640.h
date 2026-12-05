#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140b8d640_0 {
    uint8_t _pad_0x0[310];
    uint8_t f0x136_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8d640_0) == 311, "");

struct s_140b8d640_0;

int8_t sub_140b8d640(struct s_140b8d640_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
