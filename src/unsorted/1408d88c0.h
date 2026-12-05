#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408d8c70_0 s_1400016d0_33
#define s_1408d8c70_38 s_140007c20_0
#define s_1408d8c70_35 s_14002cd70_38
#define s_1408d8920_32 s_140001440_34
#define s_1408d8920_33 s_14000b5b0_33
#define s_1408d8920_34 s_1401004e0_35
#define s_1408d8bf0_34 s_14004d3c0_1
#define s_1408d8c70_32 s_140001550_32
#define s_1408d8c70_36 s_140026960_0
#define s_1408d8c70_39 s_140054df0_33

struct s_1408d8bf0_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8bf0_1) == 64, "");
struct s_1408d8bf0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8bf0_32) == 16, "");
struct s_1408d8bf0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8bf0_33) == 40, "");
struct s_1408d8c70_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[360];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8c70_34) == 432, "");
struct s_1408d8c70_37 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[8];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[8];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[4];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[72];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8c70_37) == 276, "");
#define s_1408d8c70_33 class_146208640

struct s_1408d8bf0_1;
struct s_1400016d0_33;

extern uint32_t g_146d81074;
extern uint32_t g_146d81078;
extern uint8_t g_146d8107c;
extern uint32_t g_149e518d4;
extern uint64_t g_149e518d8;
extern uint8_t g_149e518f0[];
extern uint32_t g_149e518f4;
extern uint8_t g_149e51fb0[];
extern uint64_t g_149e51fd0;
extern uint8_t g_149e51fe8[];
extern uint64_t g_149e52008;
extern uint32_t g_149e52020;
extern uint32_t g_149e52028;
extern uint8_t g_149e5202c;

int8_t sub_1408d88c0(void);
void sub_1408d88d0(void);
void sub_1408d88f0(uint64_t a1, uint64_t a2, uint128_t a3);
int8_t sub_1408d8920(uint64_t a1, uint64_t a2, uint128_t a3);
void sub_1408d8bf0(void *a1, struct s_1408d8bf0_1 *a2);
uint64_t sub_1408d8c70(struct s_1408d8c70_0 *a1);

#ifdef __cplusplus
}
#endif
