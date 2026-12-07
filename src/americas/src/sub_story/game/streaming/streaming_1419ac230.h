#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419ac230_0 s_1419abe50_0
#define s_1419ac230_32 s_140c272f0_34

struct s_1419ac230_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ac230_33) == 60, "");

struct s_1419abe50_0;

int8_t sub_1419ac230(struct s_1419ac230_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
