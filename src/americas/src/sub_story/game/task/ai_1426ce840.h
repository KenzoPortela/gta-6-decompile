#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426ce840_1 s_140888b90_34

struct s_1426ce840_0 {
    uint8_t _pad_0x0[308];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[4];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426ce840_0) == 320, "");

struct class_1463b7370;
struct s_1426ce840_0;

int32_t sub_1426ce840(struct s_1426ce840_0 *a1, struct class_1463b7370 *a2, void *a3);

#ifdef __cplusplus
}
#endif
