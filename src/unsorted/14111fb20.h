#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14111fb20_0 s_14005a470_0
#define s_14111fbe0_0 s_14005a470_0
#define s_14111fc50_0 s_14005a470_0
#define s_14111fe20_0 s_14005a470_0
#define s_1411204d0_0 s_14005a470_0
#define s_14111fbf0_0 s_1402c8430_33
#define s_14111fc20_0 s_14008e140_35
#define s_14111fc90_32 s_140340570_37
#define s_14111fd20_0 s_1402570f0_32
#define s_14111fdc0_0 s_1402a55c0_32
#define s_14111fdc0_32 s_14007bb30_1
#define s_14111fe80_0 s_1400548c0_40
#define s_14111fee0_0 s_14055a6c0_32
#define s_14111ffd0_0 s_1402ca950_32
#define s_1411200d0_32 s_140003fc0_0
#define s_141120200_0 s_140150220_32
#define s_1411208f0_0 s_1411207d0_32
#define s_141120950_32 s_140094bc0_1
#define s_1411209b0_32 s_140007b80_0

struct s_14111fcd0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111fcd0_0) == 68, "");
struct s_14111fd70_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111fd70_0) == 82, "");
struct s_14111ffd0_33 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[227];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ffd0_33) == 272, "");
struct s_1411200d0_0 {
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411200d0_0) == 136, "");
struct s_141120200_32 {
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141120200_32) == 328, "");
struct s_1411207d0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[158];
            uint16_t f0xb8_16;
            uint8_t _pad_0xba[2];
            uint32_t f0xbc_32;
            uint8_t _pad_0xc0[8];
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[20];
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            uint8_t _pad_0xe4[8];
            uint8_t f0xec_8;
            uint8_t f0xed_8;
            uint8_t f0xee_8;
            uint8_t _pad_0xef[1];
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[16];
            uint64_t f0x104_64;
            uint8_t _pad_0x10c[7];
            uint8_t f0x113_8;
            uint8_t f0x114_8;
            uint8_t _pad_0x115[2];
            uint8_t f0x117_8;
            uint8_t _pad_0x118[8];
            uint16_t f0x120_16;
            uint8_t _pad_0x122[9];
            uint8_t f0x12b_8;
            uint8_t f0x12c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[184];
            uint32_t f0xb8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411207d0_32) == 301, "");
struct s_1411209b0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411209b0_33) == 24, "");
#define s_14111ffd0_32 class_1462095a0
#define s_14111ffa0_0 class_146303640
#define s_14111fbd0_0 class_14650ef70

struct s_14005a470_0;
#define s_14111fbd0_0 class_14650ef70
struct class_14650ef70;
struct s_14005a470_0;
struct s_1402c8430_33;
struct s_14008e140_35;
struct s_14005a470_0;
struct s_14111fcd0_0;
struct s_1402570f0_32;
struct s_14111fd70_0;
struct s_1402a55c0_32;
struct s_14005a470_0;
struct s_1400548c0_40;
struct s_14055a6c0_32;
#define s_14111ffa0_0 class_146303640
struct class_146303640;
struct s_1402ca950_32;
struct s_1411200d0_0;
struct s_140150220_32;
struct s_14005a470_0;
struct s_1411207d0_32;

extern uint32_t g_147c228dc;
extern uint64_t g_147c228e0;
extern uint64_t g_147f0ad30;
extern uint32_t g_14a951d38;
extern uint32_t g_14a951d3c;
extern uint64_t g_14a951d40;
extern uint8_t g_14ab7eab8[];
extern uint64_t g_14ab7ead0;

void sub_14111fb20(struct s_14111fb20_0 *a1);
void sub_14111fbd0(struct s_14111fbd0_0 *a1);
void sub_14111fbe0(struct s_14111fbe0_0 *a1);
void sub_14111fbf0(struct s_14111fbf0_0 *a1);
void sub_14111fc20(struct s_14111fc20_0 *a1, uint64_t a2);
void sub_14111fc50(struct s_14111fc50_0 *a1);
void sub_14111fc90(uint32_t a1, void *a2);
void sub_14111fcd0(struct s_14111fcd0_0 *a1);
void sub_14111fd20(struct s_14111fd20_0 *a1);
void sub_14111fd70(struct s_14111fd70_0 *a1);
void sub_14111fdc0(struct s_14111fdc0_0 *a1);
void sub_14111fe20(struct s_14111fe20_0 *a1);
void sub_14111fe80(struct s_14111fe80_0 *a1);
void sub_14111fee0(struct s_14111fee0_0 *a1);
void sub_14111ffa0(struct s_14111ffa0_0 *a1, uint8_t a2);
void sub_14111ffd0(struct s_14111ffd0_0 *a1);
void sub_1411200d0(struct s_1411200d0_0 *a1);
void sub_141120200(struct s_141120200_0 *a1);
void sub_141120480(void *a1, void *a2, uint8_t a3, uint8_t a4);
void sub_1411204d0(struct s_1411204d0_0 *a1);
void sub_1411207d0(int32_t a1, uint8_t a2);
void sub_1411208f0(struct s_1411208f0_0 *a1);
void sub_141120950(void *a1);
void sub_1411209b0(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
