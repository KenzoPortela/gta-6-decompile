#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e62380_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_14034bbc0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034bbc0_1) == 72, "");
struct s_14034bc00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[328];
            uint16_t f0x148_16;
            uint8_t _pad_0x14a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[328];
            uint32_t f0x148_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034bc00_0) == 332, "");

struct s_14034bbc0_1;
struct s_14034bc00_0;
struct s_140015390_0;

void sub_14034bbc0(struct s_144e62380_0 *a1, struct s_14034bbc0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int8_t sub_14034bc00(struct s_14034bc00_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
