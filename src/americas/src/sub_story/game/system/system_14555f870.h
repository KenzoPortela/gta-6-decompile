#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14555f870_32 s_1400095a0_32

struct s_14555f870_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[188];
            uint64_t f0xc0_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555f870_1) == 200, "");

struct s_14555f870_1;

int32_t sub_14555f870(void *a1, struct s_14555f870_1 *a2);

#ifdef __cplusplus
}
#endif
