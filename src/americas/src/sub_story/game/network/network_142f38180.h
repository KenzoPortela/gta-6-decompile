#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f38180_0 s_141706b80_0
#define s_142f38180_1 s_140058f30_0
#define s_141706b80_0 s_140058f30_0

struct s_142f38180_32 {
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
_Static_assert(sizeof(struct s_142f38180_32) == 16, "");

struct s_140058f30_0;
struct s_140058f30_0;

struct s_142f38180_0 *sub_142f38180(struct s_142f38180_0 *a1, struct s_142f38180_1 *a2);

#ifdef __cplusplus
}
#endif
