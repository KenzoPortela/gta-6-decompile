#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a29a30_1 s_140058f30_0

struct s_140a29a30_0 {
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
_Static_assert(sizeof(struct s_140a29a30_0) == 16, "");

struct s_140a29a30_0;
struct s_140058f30_0;

int32_t sub_140a29a30(struct s_140a29a30_0 *a1, struct s_140a29a30_1 *a2);

#ifdef __cplusplus
}
#endif
