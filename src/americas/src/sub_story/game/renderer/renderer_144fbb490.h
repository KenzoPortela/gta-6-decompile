#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fbb490_0 s_140294130_3
#define s_144fbb490_32 s_140294130_33

struct s_144fbb490_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fbb490_33) == 18, "");
struct s_144fbb490_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fbb490_34) == 12, "");

struct s_140294130_3;
struct s_144fbb5d0_0;

int8_t sub_144fbb490(struct s_144fbb490_0 *a1, void *a2, void *a3);
void sub_144fbb5c0(uint32_t a1, struct s_144fbb5d0_0 *a2, void *a3);

#ifdef __cplusplus
}
#endif
