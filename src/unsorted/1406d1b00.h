#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406d1b00_0 s_140004430_0
#define s_1406d1b00_34 s_140032520_39
#define s_1406d1b00_36 s_140032520_39
#define s_1406d1b00_38 s_140032520_39
#define s_1406d1b00_40 s_140032520_39
#define s_1406d1b00_42 s_140032520_39
#define s_1406d1b00_33 s_1401218b0_32
#define s_1406d1b00_35 s_1401218b0_32
#define s_1406d1b00_37 s_1401218b0_32
#define s_1406d1b00_39 s_1401218b0_32
#define s_1406d1b00_41 s_14005a470_37
#define s_1406d1da0_33 s_1401ce460_34
#define s_1406d1dd0_33 s_1400603b0_32
#define s_140006b10_0 s_140004430_0

struct s_1406d1b00_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d1b00_32) == 200, "");
struct s_1406d1da0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d1da0_32) == 19, "");
struct s_1406d1dd0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d1dd0_32) == 19, "");

struct s_140004430_0;
struct s_140004430_0;

extern uint16_t g_1484dcbea;
extern uint8_t g_1484ddc30;
extern uint8_t g_1484de7bc;

void sub_1406d1b00(struct s_1406d1b00_0 *a1);
void sub_1406d1d10(struct s_140006b10_0 *a1, uint32_t a2);
int32_t sub_1406d1da0(void);
int32_t sub_1406d1dd0(void);

#ifdef __cplusplus
}
#endif
