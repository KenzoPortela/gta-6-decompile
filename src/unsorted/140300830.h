#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140300980_0 s_140300830_0
#define s_1403009b0_0 s_140300830_0
#define s_140300b20_0 s_140300830_0
#define s_140301100_0 s_140300830_0
#define s_140300d50_1 s_140001440_32
#define s_140300dd0_1 s_140001830_35
#define s_140300ee0_0 s_140014c20_0
#define s_140300f70_0 s_140300ee0_0
#define s_140300ff0_32 s_1401a3360_32
#define s_140300ff0_33 s_1401a3360_32

struct s_140300830_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[38];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[22];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140300830_0) == 152, "");
struct s_140300b20_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140300b20_1) == 20, "");
struct s_140300e40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[12];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint8_t f0x78_8;
            uint8_t f0x79_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
            uint8_t _pad1_0x68[4];
            uint64_t f0x6c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140300e40_0) == 122, "");
struct s_140300ff0_2 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140300ff0_2) == 42, "");

struct class_14631d910;
struct s_140300830_0;
struct s_140300830_0;
struct s_140300830_0;
struct s_140300830_0;
struct s_140300b20_1;
struct s_140001440_32;
struct s_140001830_35;
struct s_140300e40_0;
struct s_140014c20_0;
struct s_140014c20_0;
struct s_140300ff0_2;
struct s_140300830_0;

extern const uint8_t g_14631fb70[];
extern uint64_t g_147c2f550;
extern uint16_t g_147c2f558;
extern uint64_t g_147c2f570;
extern uint16_t g_147c2f578;

int8_t sub_140300830(struct s_140300830_0 *a1, struct s_140300b20_1 *a2);
uint128_t sub_1403008b0(uint16_t a1, uint16_t a2, void *a3);
int32_t sub_1403008d0(struct s_140300980_0 *a1, void *a2);
void sub_140300980(struct s_140300980_0 *a1, void *a2);
void sub_1403009b0(struct s_1403009b0_0 *a1, void *a2);
void sub_140300ae0(void *a1, uint32_t a2, uint32_t a3);
void sub_140300b00(void *a1, uint32_t a2);
int8_t sub_140300b20(struct s_140300b20_0 *a1, struct s_140300b20_1 *a2);
int32_t sub_140300cd0(void *a1, struct s_140300d50_1 *a2);
int8_t sub_140300ce0(uint32_t a1, uint32_t a2);
void *sub_140300cf0(void *a1, uint16_t a2, uint32_t a3);
void sub_140300d10(uint64_t a1, uint32_t a2, uint32_t a3, uint8_t a4);
void *sub_140300d40(uint64_t a1, uint32_t a2);
int32_t sub_140300d50(uint64_t a1, struct s_140300d50_1 *a2);
uint64_t sub_140300db0(uint32_t a1);
uint64_t sub_140300dd0(struct s_140300e40_0 *a1, struct s_140300dd0_1 *a2, uint8_t a3);
uint64_t sub_140300e10(struct s_140300e40_0 *a1, void *a2, uint8_t a3);
uint64_t sub_140300e40(struct s_140300e40_0 *a1, void *a2, uint8_t a3);
void sub_140300ea0(void *a1, uint32_t a2, uint8_t a3);
int8_t sub_140300ee0(struct s_140300ee0_0 *a1, uint32_t a2);
int8_t sub_140300f70(struct s_140300f70_0 *a1, uint32_t a2);
void sub_140300ff0(struct s_140301100_0 *a1, void *a2, struct s_140300ff0_2 *a3);
uint64_t sub_140301080(void *a1, uint16_t a2);
uint64_t sub_140301090(void *a1, uint16_t a2);
void *sub_1403010a0(void *a1, uint16_t a2, uint32_t a3);
int32_t sub_140301100(struct s_140301100_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5);
int8_t sub_140301180(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
