#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409f7b10_0 s_1401decb0_36
#define s_1409f7070_33 s_14014ede0_37
#define s_1409f77a0_32 s_140014250_35
#define s_1409f77a0_33 s_140096f50_41
#define s_1409f77a0_35 s_1400668b0_32
#define s_1409f7a50_32 s_14025b9a0_34
#define s_1409f7b10_32 s_1401a2ec0_34

struct s_1409f7070_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f7070_32) == 208, "");
struct s_1409f77a0_1 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[4];
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[96];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f77a0_1) == 408, "");
struct s_1409f77a0_34 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[15];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[84];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f77a0_34) == 160, "");
struct s_1409f7a50_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f7a50_0) == 72, "");
struct s_1409f7b10_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint16_t f0x30_16;
            uint16_t f0x32_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f7b10_33) == 52, "");
struct s_1409f7b10_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[16];
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f7b10_34) == 72, "");

struct s_1409f77a0_1;
struct s_1409f7a50_0;
struct s_1401decb0_36;

extern uint32_t g_149edd988;
extern v128_t g_14aabecd0;
extern uint8_t g_14aabed02[];
extern uint32_t g_14aabed14;
extern v128_t g_14aabed20;
extern uint16_t g_14aabed52;

void sub_1409f7070(void);
int8_t sub_1409f7720(int16_t a1, uint32_t a2);
void sub_1409f7760(void);
int8_t sub_1409f77a0(void *a1, struct s_1409f77a0_1 *a2, uint8_t a3);
void sub_1409f7a50(struct s_1409f7a50_0 *a1);
int32_t sub_1409f7b10(struct s_1409f7b10_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
