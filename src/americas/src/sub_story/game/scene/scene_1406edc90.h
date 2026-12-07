#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406edc90_33 s_140252dd0_32
#define s_1406edc90_0 s_14024a9a0_32
#define s_1406edc90_32 s_140001550_33
#define s_1406edc90_34 s_140001550_33

struct s_1406edc90_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406edc90_1) == 72, "");

struct s_14024a9a0_32;
struct s_1406edc90_1;

extern uint64_t g_149e48be8;
extern uint64_t g_149e48c08;
extern uint64_t g_149e48c10;
extern uint64_t g_149e48c18;

uint64_t sub_1406edc90(struct s_1406edc90_0 *a1, struct s_1406edc90_1 *a2);

#ifdef __cplusplus
}
#endif
