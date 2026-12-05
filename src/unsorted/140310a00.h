#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140310a00_33 s_140082520_32
#define s_140310a00_34 s_140001440_34
#define s_140310a00_35 s_140310a00_32
#define s_140310a00_36 s_140001440_32
#define s_140310a00_37 s_140082520_32
#define s_140310a00_38 s_140001440_32
#define s_140310a00_39 s_140001440_34

struct s_140310a00_32 {
    uint8_t _pad_0x0[3480];
    uint32_t f0xd98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310a00_32) == 3484, "");

int8_t sub_140310a00(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
