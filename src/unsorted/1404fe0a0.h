#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404fea20_0 s_1404a5170_0
#define s_1404fe0a0_2 s_1404fb5e0_3
#define s_1404fe960_0 s_1404fb5e0_3
#define s_1404fe0a0_1 s_140196350_32
#define s_1404fe0a0_32 s_140001440_34
#define s_1404fe0a0_35 s_14003d620_32
#define s_1404fe0a0_36 s_1401279b0_32
#define s_1404fe0a0_37 s_1401279b0_32
#define s_1404fe0a0_38 s_140001440_34
#define s_1404fe9c0_0 s_1404fe9a0_0
#define s_142407870_1 s_142407870_0

struct s_1404fe0a0_0 {
    uint8_t _pad_0x0[29816];
    uint64_t f0x7478_64;
    uint8_t _pad_0x7480[14968];
    uint32_t f0xaef8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fe0a0_0) == 44796, "");
struct s_1404fe0a0_33 {
    uint8_t _pad_0x0[140];
    uint16_t f0x8c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fe0a0_33) == 142, "");
struct s_1404fe0a0_34 {
    uint8_t _pad_0x0[45072];
    uint64_t f0xb010_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fe0a0_34) == 45080, "");
struct s_1404fe9a0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint8_t _pad_0x4c[16];
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fe9a0_0) == 98, "");
struct s_1404fea20_32 {
    uint8_t _pad_0x0[126];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[87];
    uint16_t f0xd6_16;
    uint8_t _pad_0xd8[35];
    uint8_t f0xfb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fea20_32) == 252, "");

struct class_1465f9ee0;
struct s_1404fe0a0_0;
struct s_140196350_32;
struct s_1404fb5e0_3;
struct s_1404fb5e0_3;
struct s_1404fe9a0_0;
struct s_1404fe9a0_0;
struct s_1404a5170_0;
struct s_142407870_0;

extern uint32_t g_147596400;
extern uint64_t g_147596410;
extern uint8_t g_147596460[];
extern uint8_t g_147596470[];
extern uint32_t g_147599c74;

struct s_1404fe0a0_1 *sub_1404fe0a0(struct s_1404fe0a0_0 *a1, struct s_1404fe0a0_1 *a2, struct s_1404fe0a0_2 *a3);
int8_t sub_1404fe960(struct s_1404fe960_0 *a1, void *a2);
struct s_1404fe9a0_0 *sub_1404fe9a0(struct s_1404fe9a0_0 *a1);
int32_t sub_1404fe9c0(struct s_1404fe9c0_0 *a1);
int8_t sub_1404fea20(struct s_1404fea20_0 *a1, uint64_t a2, void *a3);
void sub_1404feb60(struct s_142407870_1 *a1);

#ifdef __cplusplus
}
#endif
