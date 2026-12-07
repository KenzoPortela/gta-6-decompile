#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d20530_0 s_1400f8850_0
#define s_140d20680_0 s_1400f8850_0
#define s_140d20530_34 s_140d20530_32
#define s_140d20530_35 s_140d20530_33
#define s_140d206b0_0 s_140061300_0
#define s_140d206b0_32 s_140001440_34
#define s_140d206b0_33 s_1400019e0_34
#define s_140d206b0_34 s_14000b5b0_33
#define s_1453446d0_1 s_140d20530_32

struct s_140d204f0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d204f0_0) == 64, "");
struct s_140d20530_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t f0x29_8;
            uint8_t _pad_0x2a[6];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint16_t f0x28_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d20530_32) == 64, "");
struct s_140d20530_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d20530_33) == 40, "");

struct s_140d204f0_0;
struct s_1400f8850_0;
struct s_1400f8850_0;
struct s_140061300_0;
struct s_140d20530_32;

extern uint32_t g_14875e514;

void sub_140d204f0(struct s_140d204f0_0 *a1);
void sub_140d20530(struct s_140d20530_0 *a1, int32_t a2);
void sub_140d20680(struct s_140d20680_0 *a1, struct s_1453446d0_1 *a2);
void sub_140d206b0(struct s_140d206b0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
