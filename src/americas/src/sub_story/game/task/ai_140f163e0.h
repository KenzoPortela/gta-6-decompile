#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f163e0_0 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f163e0_0) == 392, "");
struct s_140f16430_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f16430_0) == 16, "");
struct s_140f16430_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[128];
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint8_t _pad_0x94[12];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
            uint8_t _pad1_0x98[16];
            uint64_t f0xa8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f16430_32) == 176, "");
struct s_140f16430_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f16430_33) == 16, "");
struct s_140f16430_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f16430_34) == 16, "");

struct s_140f163e0_0;
struct s_140f16430_0;

extern uint64_t g_14909a290;
extern uint64_t g_14909a298;
extern uint8_t g_14909a300[];
extern uint8_t g_14909a320[];
extern uint8_t g_14909a340[];

void sub_140f163e0(struct s_140f163e0_0 *a1);
void sub_140f16430(struct s_140f16430_0 *a1);

#ifdef __cplusplus
}
#endif
