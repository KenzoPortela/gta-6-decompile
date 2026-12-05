#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141221240_0 s_1402112f0_0
#define s_141221180_32 s_140001440_32

struct s_141221180_33 {
    uint8_t _pad_0x0[4827];
    uint8_t f0x12db_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141221180_33) == 4828, "");
struct s_141221180_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[3976];
            uint32_t f0xf88_32;
            uint32_t f0xf8c_32;
            uint32_t f0xf90_32;
            uint32_t f0xf94_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3976];
            uint64_t f0xf88_64;
            uint64_t f0xf90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141221180_34) == 3992, "");

struct class_146476b40;
struct s_1402112f0_0;

void sub_141221240(struct s_141221240_0 *a1);

#ifdef __cplusplus
}
#endif
