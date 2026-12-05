#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a31c10_32 s_140049890_33
#define s_140a31c10_34 s_140001830_35
#define s_140a31c10_35 s_140007210_32

struct s_140a31c10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a31c10_0) == 16, "");
struct s_140a31c10_33 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a31c10_33) == 48, "");
struct s_140a31c10_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a31c10_36) == 8, "");

struct s_140a31c10_0;

extern uint64_t g_1493f35b0;

void sub_140a31c10(struct s_140a31c10_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
