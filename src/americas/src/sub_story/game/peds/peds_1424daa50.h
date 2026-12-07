#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424daa50_32 s_14014ede0_37

struct s_1424daa50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[136];
            uint16_t f0x88_16;
            uint16_t f0x8a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint32_t f0x88_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424daa50_0) == 140, "");

struct s_1424daa50_0;

int8_t sub_1424daa50(struct s_1424daa50_0 *a1);

#ifdef __cplusplus
}
#endif
