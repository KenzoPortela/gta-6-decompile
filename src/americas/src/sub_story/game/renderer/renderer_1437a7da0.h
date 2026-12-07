#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437a7da0_0 s_141e386b0_32
#define s_1437a8ce0_0 s_141e386b0_32
#define s_1437a8ce0_1 s_141e386b0_32
#define s_1437a8ce0_2 s_141e386b0_32
#define s_1437a7da0_33 s_141956d60_34
#define s_1437a7da0_34 s_141956d60_34
#define s_1437a7da0_35 s_141956d60_34
#define s_1437a7da0_36 s_141956d60_34
#define s_1437a7da0_37 s_141956d60_34
#define s_1437a88e0_32 s_141956d60_34
#define s_1437a88e0_33 s_141956d60_34
#define s_1437a88e0_34 s_141956d60_34
#define s_1437a88e0_35 s_141956d60_34

struct s_1437a7da0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437a7da0_32) == 36, "");
struct s_1437a88e0_3 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437a88e0_3) == 36, "");

struct s_141e386b0_32;
struct s_1437a88e0_3;
struct s_141e386b0_32;
struct s_141e386b0_32;
struct s_141e386b0_32;

void sub_1437a7da0(struct s_1437a7da0_0 *a1, struct s_1437a7da0_0 *a2, uint64_t a3);
void sub_1437a88e0(void *a1, int64_t a2, uint64_t a3, struct s_1437a88e0_3 *a4);
void sub_1437a8ce0(struct s_1437a8ce0_0 *a1, struct s_1437a8ce0_1 *a2, struct s_1437a8ce0_2 *a3);

#ifdef __cplusplus
}
#endif
