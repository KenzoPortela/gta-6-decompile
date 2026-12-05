#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411ad1c0_32 s_1400016d0_33
#define s_1411ad4e0_33 s_14002ca80_1
#define s_1411ad1c0_0 s_140337170_32
#define s_1411ad4e0_0 s_140337170_32
#define s_1411ad4e0_36 s_14035ca10_32
#define s_1411ad4e0_34 s_1406f0c70_34
#define s_1411ad1c0_33 s_1406e2800_32
#define s_1411ad1c0_34 s_1406e2800_32
#define s_1411ad3f0_2 s_140007b80_0
#define s_1411ad4e0_32 s_140295a80_34
#define s_1411ad4e0_35 s_14002cb00_32
#define s_1411ad4e0_37 s_140003ab0_36
#define s_1411ad4e0_38 s_140057c80_38
#define s_1411ad4e0_39 s_140031d50_32
#define s_1411ad4e0_40 s_1411ad4e0_1
#define s_1411ad4e0_41 s_1408c1460_36
#define s_1411ad4e0_42 s_14003d350_38
#define s_1411ad4e0_43 s_1400019e0_34

struct s_1411ad110_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ad110_32) == 32, "");
struct s_1411ad3f0_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ad3f0_32) == 376, "");
struct s_1411ad3f0_33 {
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64;
    uint8_t _pad_0x458[8];
    uint32_t f0x460_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ad3f0_33) == 1124, "");
struct s_1411ad3f0_34 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[816];
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ad3f0_34) == 1088, "");
struct s_1411ad4e0_1 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ad4e0_1) == 432, "");
struct s_1411ad4e0_2 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[72];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ad4e0_2) == 112, "");

struct s_140337170_32;
struct s_140007b80_0;
struct s_140337170_32;
struct s_1411ad4e0_1;
struct s_1411ad4e0_2;

extern uint32_t g_14ab563b8;
extern uint32_t g_14ab563bc;
extern uint32_t g_14ab563c0;
extern uint8_t g_14ab563c4[];

void sub_1411ad110(void);
uint64_t sub_1411ad1c0(struct s_1411ad1c0_0 *a1);
int32_t sub_1411ad3f0(uint32_t a1, uint64_t a2, struct s_1411ad3f0_2 *a3);
int8_t sub_1411ad4d0(void *a1, uint64_t a2);
uint64_t sub_1411ad4e0(struct s_1411ad4e0_0 *a1, struct s_1411ad4e0_1 *a2, struct s_1411ad4e0_2 *a3);

#ifdef __cplusplus
}
#endif
