#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14053ef30_32 s_140050480_35
#define s_14053ef30_34 s_140050480_35
#define s_14053ef30_35 s_14003d350_38
#define s_14053ef30_36 s_1400019e0_34

struct s_14053ef30_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053ef30_0) == 16, "");
struct s_14053ef30_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[46];
            uint64_t f0x3e_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053ef30_33) == 70, "");

struct s_14053ef30_0;

extern uint32_t g_14926a62c;
extern uint32_t g_14926a6f0;
extern uint64_t g_14926a700;
extern uint8_t g_14926a7c8;

int32_t sub_14053ef30(struct s_14053ef30_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10);

#ifdef __cplusplus
}
#endif
