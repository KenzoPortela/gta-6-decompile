#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403d3dd0_32 s_140001440_32
#define s_1403d3dd0_34 s_140051d40_34
#define s_1403d3dd0_38 s_140115030_32
#define s_1403d3dd0_40 s_140057c80_38
#define s_1403d3dd0_41 s_1401b0df0_33
#define s_1403d3f80_1 s_140143bb0_42
#define s_1403d3f80_2 s_140003fc0_0
#define s_1403d3f80_32 s_1400095e0_32

struct s_1403d3dd0_33 {
    uint8_t _pad_0x0[744];
    uint16_t f0x2e8_16;
    uint8_t f0x2ea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d3dd0_33) == 747, "");
struct s_1403d3dd0_35 {
    uint8_t _pad_0x0[7944];
    uint64_t f0x1f08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d3dd0_35) == 7952, "");
struct s_1403d3dd0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d3dd0_36) == 48, "");
struct s_1403d3dd0_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d3dd0_37) == 48, "");
struct s_1403d3dd0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d3dd0_39) == 24, "");
#define s_1403d3f80_0 class_1465b4a10

struct class_1464a6520;
struct class_1464e5b10;
#define s_1403d3f80_0 class_1465b4a10
struct class_1465b4a10;
struct s_140143bb0_42;
struct s_140003fc0_0;

extern uint32_t g_1499f72ac;

void class_1464a6520__vf162(struct class_1464a6520 *self);
int32_t sub_1403d3f40(uint16_t a1, uint8_t a2, uint16_t a3, uint8_t a4);
void sub_1403d3f80(struct s_1403d3f80_0 *a1, struct s_1403d3f80_1 *a2, struct s_1403d3f80_2 *a3);
uint64_t sub_1403d41d0(void *a1);

#ifdef __cplusplus
}
#endif
