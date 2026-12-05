#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402aacf0_0 s_140004430_0
#define s_1402aadd0_0 s_1402aac10_0
#define s_1402aac10_32 s_140001550_32
#define s_1402aadd0_35 s_1402aac10_33
#define s_1402aac10_34 s_140003a10_33
#define s_1402aac10_35 s_1400313f0_36
#define s_1402aac10_36 s_140003a10_33
#define s_1402aadd0_32 s_140001550_32
#define s_1402aadd0_33 s_140003a10_33
#define s_1402aadd0_34 s_1400313f0_36
#define s_1402aadd0_36 s_14005a760_32
#define s_1402aadd0_38 s_1402aadd0_37
#define s_1402aadd0_39 s_14005a760_32
#define s_1402aadd0_40 s_1402aadd0_37

struct s_1402aac10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[21];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[36];
    uint16_t f0x74_16;
    uint8_t f0x76_8;
    uint8_t _pad_0x77[17];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402aac10_0) == 144, "");
struct s_1402aac10_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[14];
            uint8_t f0xe_8;
            uint8_t _pad_0xf[25];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
            uint16_t f0x3c_16;
            uint8_t f0x3e_8;
            uint8_t f0x3f_8;
            uint8_t _pad_0x40[2];
            uint8_t f0x42_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402aac10_33) == 67, "");
struct s_1402aadd0_37 {
    uint8_t _pad_0x0[66];
    uint8_t f0x42_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402aadd0_37) == 67, "");

struct s_1402aac10_0;
struct s_140004430_0;
struct s_1402aac10_0;

extern uint8_t g_147665c28;
extern uint16_t g_147665c2a;
extern uint16_t g_147665c2c;
extern uint8_t g_147665c30[];
extern uint8_t g_147665c50[];
extern uint16_t g_147665c52;
extern uint8_t g_147665c60[];
extern uint64_t g_147665c90;

void sub_1402aac10(struct s_1402aac10_0 *a1, uint32_t a2);
void sub_1402aacf0(struct s_1402aacf0_0 *a1);
uint64_t sub_1402aadc0(void *a1, uint32_t a2);
void sub_1402aadd0(struct s_1402aadd0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
