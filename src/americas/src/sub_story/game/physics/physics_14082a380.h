#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14082a380_1 s_14082a380_0

struct s_14082a380_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a380_0) == 20, "");

struct s_14082a380_0;
struct s_14082a380_0;

struct s_14082a380_0 *sub_14082a380(struct s_14082a380_0 *a1, struct s_14082a380_1 *a2);

#ifdef __cplusplus
}
#endif
