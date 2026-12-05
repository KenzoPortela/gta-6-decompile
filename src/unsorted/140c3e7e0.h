#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c3e850_36 s_140004430_0
#define s_140c3e850_38 s_140032520_39
#define s_140c3e850_39 s_140032520_39
#define s_140c3e850_40 s_140032520_39
#define s_140c3e850_41 s_140032520_39
#define s_140c3e7e0_1 s_1402aac10_0
#define s_140c3e7e0_0 s_1400715f0_34
#define s_140c3e850_32 s_140001550_32
#define s_140c3e850_33 s_140060340_1
#define s_140c3e850_34 s_140003a10_33
#define s_140c3e850_35 s_1400313f0_36
#define s_140c3e850_37 s_1401218b0_32

struct s_140c3e850_0 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[3];
    uint8_t f0x7_8;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint8_t f0x58_8;
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3e850_0) == 90, "");
struct s_140c3e850_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint32_t f0x12_32;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3e850_1) == 24, "");

struct s_1400715f0_34;
struct s_1402aac10_0;
struct s_140c3e850_0;
struct s_140c3e850_1;

extern uint64_t g_147bc1310;
extern uint32_t g_147bc1318;
extern uint16_t g_147bc1348;
extern uint16_t g_147bc134a;
extern uint16_t g_147bc134c;
extern uint16_t g_147bc134e;

void sub_140c3e7e0(struct s_140c3e7e0_0 *a1, struct s_140c3e7e0_1 *a2, uint32_t a3);
uint64_t sub_140c3e850(struct s_140c3e850_0 *a1, struct s_140c3e850_1 *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
