#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140196350_0 s_140001550_33

struct s_140196350_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140196350_32) == 8, "");

struct s_140001550_33;

int32_t sub_140196350(struct s_140196350_0 *a1);

#ifdef __cplusplus
}
#endif
