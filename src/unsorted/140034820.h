#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140034820_0 s_140001440_32

struct s_140034820_32 {
    uint8_t _pad_0x0[804];
    uint32_t f0x324_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140034820_32) == 808, "");

struct s_140001440_32;

int8_t sub_140034820(struct s_140034820_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
