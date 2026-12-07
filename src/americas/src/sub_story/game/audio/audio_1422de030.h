#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422de030_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[368];
            uint32_t f0x170_32;
            uint8_t _pad_0x174[844];
            uint32_t f0x4c0_32;
            uint32_t f0x4c4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1216];
            uint64_t f0x4c0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422de030_0) == 1224, "");

struct s_1422de030_0;

int8_t sub_1422de030(struct s_1422de030_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
