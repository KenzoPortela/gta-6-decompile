#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14050cda0_0 s_1400016d0_33

struct s_14050cda0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[20];
            uint8_t f0x9c_8;
            uint8_t f0x9d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[133];
            uint8_t f0x85_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050cda0_1) == 158, "");

struct s_1400016d0_33;
struct s_14050cda0_1;

int32_t sub_14050cda0(struct s_14050cda0_0 *a1, struct s_14050cda0_1 *a2);

#ifdef __cplusplus
}
#endif
