#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b1c6a0_1 s_140001550_33
#define s_142b1c6a0_32 s_140003fc0_36
#define s_142b1c6f0_1 s_140006d10_37
#define s_142b1c6f0_32 s_140003fc0_36
#define s_142b1c750_0 s_140006d10_37
#define s_142b1c7f0_1 s_140019090_34
#define s_142b1c7f0_32 s_1400044d0_16
#define s_142b1c7f0_33 s_140003fc0_36
#define s_142b1c950_32 s_140003fc0_36
#define s_142b1c9c0_32 s_140003fc0_36
#define s_142b1ca30_1 s_140032520_53
#define s_142b1ca30_32 s_140003fc0_36
#define s_142b1cb20_1 s_14007cb10_16
#define s_142b1cb20_32 s_140003fc0_36
#define s_142b1cb70_32 s_140003fc0_36
#define s_142b1cbb0_2 s_1400668b0_32
#define s_142b1cbb0_32 s_140003fc0_36

struct s_142b1c610_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t f0x78_8;
    uint8_t _pad_0x79[3];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b1c610_0) == 128, "");
struct s_142b1c6a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b1c6a0_0) == 16, "");
struct s_142b1c6f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b1c6f0_0) == 16, "");
struct s_142b1c7f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b1c7f0_0) == 16, "");
struct s_142b1c950_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b1c950_0) == 16, "");
struct s_142b1c9c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b1c9c0_0) == 16, "");
struct s_142b1ca30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b1ca30_0) == 16, "");
struct s_142b1cb20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b1cb20_0) == 16, "");
struct s_142b1cb70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b1cb70_0) == 16, "");
struct s_142b1cbb0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b1cbb0_1) == 16, "");

struct s_142b1c610_0;
struct s_142b1c6a0_0;
struct s_140001550_33;
struct s_142b1c6f0_0;
struct s_140006d10_37;
struct s_140006d10_37;
struct s_142b1c7f0_0;
struct s_140019090_34;
struct s_142b1c950_0;
struct s_142b1c9c0_0;
struct s_142b1ca30_0;
struct s_140032520_53;
struct s_142b1cb20_0;
struct s_14007cb10_16;
struct s_142b1cb70_0;
struct s_142b1cbb0_1;
struct s_1400668b0_32;

extern uint8_t g_147bd5688;

struct s_142b1c610_0 *sub_142b1c610(struct s_142b1c610_0 *a1);
void sub_142b1c6a0(struct s_142b1c6a0_0 *a1, struct s_142b1c6a0_1 *a2);
void sub_142b1c6f0(struct s_142b1c6f0_0 *a1, struct s_142b1c6f0_1 *a2);
uint64_t sub_142b1c750(struct s_142b1c750_0 *a1);
uint64_t sub_142b1c7f0(struct s_142b1c7f0_0 *a1, struct s_142b1c7f0_1 *a2);
void sub_142b1c950(struct s_142b1c950_0 *a1, struct s_142b1cbb0_2 *a2);
void sub_142b1c9c0(struct s_142b1c9c0_0 *a1, struct s_142b1cbb0_2 *a2);
void sub_142b1ca30(struct s_142b1ca30_0 *a1, struct s_142b1ca30_1 *a2);
void sub_142b1cb20(struct s_142b1cb20_0 *a1, struct s_142b1cb20_1 *a2);
void sub_142b1cb70(struct s_142b1cb70_0 *a1);
void sub_142b1cbb0(uint8_t a1, struct s_142b1cbb0_1 *a2, struct s_142b1cbb0_2 *a3);
int8_t sub_142b1cd70(void);
void sub_142b1cd90(uint32_t a1);

#ifdef __cplusplus
}
#endif
