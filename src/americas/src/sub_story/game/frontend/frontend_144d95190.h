#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d95190_1 s_140a9d040_1
#define s_144d95190_33 s_140086d80_36

struct s_144d95190_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d95190_32) == 12, "");

struct s_140a9d040_1;

void sub_144d95190(void *a1, struct s_144d95190_1 *a2);

#ifdef __cplusplus
}
#endif
