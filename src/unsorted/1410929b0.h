#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410929b0_40 s_140544050_38
#define s_1410929b0_32 s_140001550_32
#define s_1410929b0_33 s_140003a10_33
#define s_1410929b0_34 s_140003fc0_33
#define s_1410929b0_37 s_1400065c0_32
#define s_1410929b0_39 s_140544050_37
#define s_1410929b0_41 s_140003a10_33
#define s_1410929b0_42 s_140003a10_33
#define s_1410929b0_43 s_140003a10_33
#define s_141092ef0_32 s_140001550_32
#define s_141092ef0_33 s_1400095e0_32
#define s_141092ef0_34 s_140006c10_32
#define s_141092ef0_35 s_140001550_33
#define s_140544730_3 s_1400016d0_33
#define s_144f3efe0_0 s_1400016d0_33
#define s_1450e13c0_0 s_1403504e0_0

struct s_1410929b0_35 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410929b0_35) == 128, "");
struct s_1410929b0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410929b0_36) == 48, "");
struct s_1410929b0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410929b0_38) == 24, "");
struct s_141092ec0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092ec0_32) == 56, "");
#define s_1410929b0_0 class_146396d00

struct class_146396d00;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1403504e0_0;

extern uint32_t g_147ed5698;
extern uint8_t g_1485682d8[];
extern uint32_t g_1485682e8;
extern uint64_t g_1485682f0;

void sub_1410929b0(struct class_146396d00 *a1, struct s_140544730_3 *a2);
uint64_t sub_141092ec0(struct s_1450e13c0_0 *a1);
int8_t sub_141092ef0(struct s_144f3efe0_0 *a1, uint32_t a2);
float sub_141093050(void);

#ifdef __cplusplus
}
#endif
