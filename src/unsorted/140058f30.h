#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140058f30_16 s_140005030_32
#define s_140058f30_32 s_140005030_32

struct s_140058f30_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140058f30_0) == 16, "");

struct s_140058f30_0;
struct s_140005030_32;

struct s_140058f30_16 *sub_140058f30(struct s_140058f30_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
