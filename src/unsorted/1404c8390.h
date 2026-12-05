#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404c8390_0 s_1400016d0_33
#define s_1404c8390_32 s_140001550_32
#define s_1404c8390_34 s_140003a10_33
#define s_1404c8390_35 s_140038eb0_34

struct s_1404c8390_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c8390_33) == 40, "");
struct s_1404c8390_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[702];
            uint8_t f0x2be_8;
            uint8_t f0x2bf_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[702];
            uint16_t f0x2be_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c8390_36) == 704, "");

struct s_1400016d0_33;

uint64_t sub_1404c8390(struct s_1404c8390_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
