#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404bb480_0 s_1404b91d0_1
#define s_1404bd530_0 s_1404bb480_0
#define s_1404bb480_1 s_1400535c0_34
#define s_1404bd530_32 s_14004d8d0_33

struct s_1404bb480_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bb480_32) == 40, "");
struct s_1404bb480_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bb480_33) == 24, "");

struct s_1404b91d0_1;
struct s_1400535c0_34;
struct s_1404b91d0_1;

extern uint32_t g_147f0a3f8;

int32_t sub_1404bb480(struct s_1404bb480_0 *a1, struct s_1404bb480_1 *a2);
int32_t sub_1404bd530(struct s_1404bd530_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
