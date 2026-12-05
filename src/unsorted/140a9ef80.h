#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a9ef80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9ef80_0) == 32, "");
struct s_140a9f020_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9f020_0) == 32, "");

struct s_140a9ef80_0;
struct s_140a9f020_0;

void sub_140a9ef80(struct s_140a9ef80_0 *a1, int32_t a2);
void *sub_140a9efe0(void *a1, uint64_t a2);
void sub_140a9f020(struct s_140a9f020_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
