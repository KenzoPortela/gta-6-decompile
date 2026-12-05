#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140437dc0_0 s_140030170_0
#define s_140437800_32 s_1401013c0_1
#define s_140437a70_1 s_1401013c0_1
#define s_140438270_1 s_1401013c0_1
#define s_140437800_0 s_14011c7b0_0
#define s_140437a70_0 s_14011c7b0_0
#define s_140437800_33 s_140437720_33
#define s_140438270_32 s_140437720_33
#define s_140437970_32 s_14000b5b0_33
#define s_140437a70_32 s_140001550_32
#define s_140437a70_34 s_140096f50_141
#define s_140437a70_35 s_140003a10_33
#define s_140437a70_36 s_140003a10_33
#define s_140437a70_37 s_1400019e0_34
#define s_140437a70_38 s_140003a10_33
#define s_140437a70_39 s_140003a10_33
#define s_140438270_34 s_140437e10_0
#define s_140437e10_32 s_140001550_32
#define s_140437e10_33 s_140001550_33
#define s_1404381d0_0 s_140001440_32
#define s_1404381d0_32 s_140003c30_33
#define s_1404381d0_33 s_14036aec0_32
#define s_1404381d0_34 s_14006a130_0

struct s_140437970_0 {
    uint8_t _pad_0x0[6292];
    uint32_t f0x1894_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140437970_0) == 6296, "");
struct s_140437a70_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140437a70_33) == 52, "");
struct s_140437e10_0 {
    uint8_t _pad_0x0[5052];
    uint8_t f0x13bc_8;
    uint8_t _pad_0x13bd[19];
    uint32_t f0x13d0_32;
    uint8_t _pad_0x13d4[12];
    uint64_t f0x13e0_64;
    uint8_t _pad_0x13e8[11424];
    uint32_t f0x4088_32;
    uint8_t _pad_0x408c[12];
    uint64_t f0x4098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140437e10_0) == 16544, "");
struct s_140438190_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t f0x3c_8;
            uint8_t f0x3d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140438190_0) == 62, "");
struct s_140438190_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t _pad_0x22[6];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140438190_32) == 56, "");
struct s_140438270_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140438270_33) == 32, "");

struct s_14011c7b0_0;
struct s_140437970_0;
struct s_14011c7b0_0;
struct s_1401013c0_1;
struct s_140030170_0;
struct s_140437e10_0;
struct s_140438190_0;
struct s_140001440_32;
struct s_1401013c0_1;

extern const uint8_t g_146164b10[];
extern const uint8_t g_1463064e0[];
extern const uint8_t g_1465d9980[];
extern uint16_t g_148012780;
extern uint8_t g_148012782;
extern uint8_t g_148012783;
extern uint32_t g_148012784;

uint64_t sub_140437800(struct s_140437800_0 *a1);
void sub_140437970(struct s_140437970_0 *a1);
void sub_140437a70(struct s_140437a70_0 *a1, struct s_140437a70_1 *a2);
void sub_140437dc0(struct s_140437dc0_0 *a1);
void sub_140437dd0(void *a1, uint32_t a2);
void sub_140437df0(void *a1, uint32_t a2);
uint64_t sub_140437e10(struct s_140437e10_0 *a1, uint64_t a2, void *a3);
int8_t sub_140438010(uint64_t a1, void *a2, uint64_t a3);
int8_t sub_140438190(struct s_140438190_0 *a1, uint64_t a2, uint64_t a3);
void *sub_1404381d0(struct s_1404381d0_0 *a1);
__regs_t sub_140438270(uint64_t a1, struct s_140438270_1 *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
