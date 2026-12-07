#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a33a60_2 s_1401a3360_32
#define s_145a33b40_16 s_1400f25f0_32
#define s_145a33b40_32 s_1400f25f0_32

struct s_145a33a90_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a33a90_32) == 24, "");
struct s_145a33a90_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a33a90_33) == 24, "");

struct s_1401a3360_32;

void sub_145a33a60(uint64_t a1, void *a2, struct s_145a33a60_2 *a3);
void sub_145a33a90(uint32_t a1, uint32_t a2);
void sub_145a33b40(void *a1, void *a2);
void sub_145a33bf0(void);

#ifdef __cplusplus
}
#endif
