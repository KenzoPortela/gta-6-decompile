#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f01480_34 s_140641050_0
#define s_140f012a0_32 s_14000cce0_41
#define s_140f01480_35 s_140014c20_0
#define s_140f02b00_0 s_140005a50_0

struct s_140f01480_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01480_0) == 48, "");
struct s_140f01480_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01480_32) == 24, "");
struct s_140f01480_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01480_33) == 40, "");

struct s_140f01480_0;
struct s_140005a50_0;

extern const v256_t g_1461cfdf8;
extern const v256_t g_1461cfe01;
extern uint8_t g_147528988[];
extern uint32_t g_14752898c;
extern uint8_t g_147528998[];
extern uint32_t g_14752899c;
extern uint8_t g_1475289a8[];
extern uint32_t g_1475289bc;
extern uint8_t g_1475289c8[];
extern uint32_t g_1475289cc;
extern uint64_t g_1475289d0;
extern uint8_t g_1475289d8[];
extern uint32_t g_1475289dc;
extern uint64_t g_1475289e0;
extern uint8_t g_1475289e8[];
extern uint32_t g_1475289ec;
extern uint64_t g_1475289f0;

void sub_140f012a0(void);
void sub_140f01480(struct s_140f01480_0 *a1);
void sub_140f02b00(struct s_140f02b00_0 *a1);
void sub_140f02fa0(uint32_t a1);

#ifdef __cplusplus
}
#endif
