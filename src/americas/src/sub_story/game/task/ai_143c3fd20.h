#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c3fd20_32 s_14001c6c0_32

struct s_143c3fd20_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[3600];
    uint32_t f0xe18_32;
    uint8_t _pad_0xe1c[12];
    uint64_t f0xe28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c3fd20_0) == 3632, "");

struct class_1463cd890;
struct s_143c3fd20_0;

int32_t sub_143c3fd20(struct s_143c3fd20_0 *a1, uint64_t a2, struct class_1463cd890 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
