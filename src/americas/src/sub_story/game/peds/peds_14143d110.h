#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14143dd60_1 s_140a7ac70_2
#define s_14143dd60_0 s_140c275f0_0
#define s_14143d110_32 s_14030c430_0
#define s_14143d5e0_32 s_14143d110_33
#define s_14143d660_1 s_14143d110_33
#define s_14143de60_0 s_14143d110_34
#define s_14143d660_0 s_14143d5e0_0
#define s_14143d660_3 s_1400189b0_35
#define s_14143d660_32 s_140001550_33
#define s_14143d900_2 s_140057c80_38
#define s_14143d980_32 s_1403097b0_32
#define s_14143da00_32 s_1404bf940_1
#define s_14143da00_33 s_1404bf940_1
#define s_14143dd60_33 s_14005bce0_43
#define s_14143dd60_34 s_140064f50_34
#define s_14143de60_32 s_140057970_32
#define s_14143de60_33 s_140057970_32

struct s_14143d110_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[82];
    uint8_t f0x6e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143d110_33) == 111, "");
struct s_14143d110_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143d110_34) == 16, "");
struct s_14143d5c0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143d5c0_0) == 40, "");
struct s_14143d5e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[28];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[28];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[28];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[28];
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[28];
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[28];
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[28];
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[28];
            uint32_t f0x138_32;
            uint8_t _pad_0x13c[28];
            uint32_t f0x158_32;
            uint8_t _pad_0x15c[28];
            uint32_t f0x178_32;
            uint8_t _pad_0x17c[28];
            uint32_t f0x198_32;
            uint8_t _pad_0x19c[28];
            uint32_t f0x1b8_32;
            uint8_t _pad_0x1bc[28];
            uint32_t f0x1d8_32;
            uint8_t _pad_0x1dc[28];
            uint32_t f0x1f8_32;
            uint8_t _pad_0x1fc[28];
            uint32_t f0x218_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143d5e0_0) == 540, "");
struct s_14143d8d0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143d8d0_0) == 52, "");
struct s_14143d900_1 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143d900_1) == 130, "");
struct s_14143d980_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[30];
    uint16_t f0x7e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143d980_0) == 128, "");
struct s_14143da00_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143da00_0) == 16, "");
struct s_14143dd60_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143dd60_32) == 20, "");
struct s_14143dd60_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143dd60_35) == 16, "");

struct s_140c275f0_0;
struct s_14143d5c0_0;
struct s_14143d5e0_0;
struct s_14143d5e0_0;
struct s_14143d110_33;
struct s_1400189b0_35;
struct s_14143d8d0_0;
struct s_14143d900_1;
struct s_140057c80_38;
struct s_14143d980_0;
struct s_14143da00_0;
struct s_140c275f0_0;
struct s_140a7ac70_2;
struct s_14143d110_34;

extern uint8_t g_147bdd7b0[];
extern uint64_t g_147bdd7b8;
extern uint64_t g_1498fad28;
extern uint64_t g_1498fad30;
extern uint64_t g_1498fad38;
extern uint64_t g_1498fad48;
extern uint64_t g_1498fad50;
extern uint64_t g_1498fad60;
extern uint64_t g_1498fad68;
extern uint64_t g_1498fad78;
extern uint64_t g_1498fad80;
extern uint64_t g_1498fad90;
extern uint64_t g_1498fad98;

void sub_14143d110(struct s_140c275f0_0 *a1);
int8_t sub_14143d5c0(struct s_14143d5c0_0 *a1, void *a2);
void sub_14143d5e0(struct s_14143d5e0_0 *a1);
struct s_14143d660_0 *sub_14143d660(struct s_14143d660_0 *a1, struct s_14143d660_1 *a2, uint64_t a3, struct s_14143d660_3 *a4);
void *sub_14143d8d0(struct s_14143d8d0_0 *a1, uint32_t a2, void *a3);
int32_t sub_14143d900(uint32_t a1, struct s_14143d900_1 *a2, struct s_14143d900_2 *a3);
int32_t sub_14143d980(struct s_14143d980_0 *a1, uint32_t a2);
uint64_t sub_14143d9f0(struct s_140c275f0_0 *a1, uint64_t a2);
void sub_14143da00(struct s_14143da00_0 *a1, uint32_t a2);
void sub_14143dd60(struct s_14143dd60_0 *a1, struct s_14143dd60_1 *a2);
void sub_14143de60(struct s_14143de60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
