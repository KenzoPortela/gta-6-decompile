#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140091d00_32 s_1400016d0_33
#define s_140091d00_33 s_140080cb0_32

struct s_140091d00_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140091d00_1) == 33, "");

struct s_140091d00_1;

int32_t sub_140091d00(void *a1, struct s_140091d00_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
