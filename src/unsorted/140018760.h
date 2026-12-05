#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140018760_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140018760_0) == 16, "");

struct s_140018760_0;

void sub_140018760(struct s_140018760_0 *a1);

#ifdef __cplusplus
}
#endif
