#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140047dc0_0 s_14002cb00_35

struct s_14002cac0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002cac0_1) == 8, "");

struct s_14002cac0_1;
struct s_14002cb00_35;

int8_t sub_14002cac0(struct s_140047dc0_0 *a1, struct s_14002cac0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
