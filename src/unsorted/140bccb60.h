#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140bccb60_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint32_t f0x70_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[114];
            uint8_t f0x72_8;
            uint8_t f0x73_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bccb60_32) == 116, "");

void sub_140bccb60(void *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
