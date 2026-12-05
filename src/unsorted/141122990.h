#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141122990_0 s_1400016d0_33
#define s_141122990_1 s_1400016d0_33
#define s_141122e60_0 s_1400016d0_33
#define s_141122f00_1 s_140eee7a0_33
#define s_141122990_32 s_140003c30_33
#define s_141122990_34 s_1400019e0_34
#define s_141122990_37 s_140057c80_38
#define s_141122990_38 s_140032130_34
#define s_1411230c0_0 s_141122f00_0
#define s_14016a100_1 s_1400016d0_33
#define s_141123210_1 s_1400016d0_33

struct s_141122990_33 {
    uint8_t _pad_0x0[5132];
    uint32_t f0x140c_32;
    uint8_t _pad_0x1410[4];
    uint32_t f0x1414_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141122990_33) == 5144, "");
struct s_141122990_35 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[40];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[1];
    uint8_t f0xe9_8;
    uint8_t _pad_0xea[70];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141122990_35) == 308, "");
struct s_141122990_36 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141122990_36) == 12, "");
struct s_141122ea0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[84];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t f0x80_8;
    uint8_t _pad_0x81[7];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141122ea0_0) == 144, "");
struct s_141122f00_0 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
    uint8_t _pad_0x81[1];
    uint8_t f0x82_8;
    uint8_t _pad_0x83[1];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[464];
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
    uint64_t f0x270_64;
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[20];
    uint32_t f0x290_32;
    uint8_t _pad_0x294[4];
    uint8_t f0x298_8;
    uint8_t f0x299_8;
    uint8_t _pad_0x29a[70];
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141122f00_0) == 740, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141122ea0_0;
struct s_141122f00_0;
struct s_140eee7a0_33;
struct s_141122f00_0;
struct s_1400016d0_33;

extern const v256_t g_146175f60;
extern uint8_t g_14aaf6310[];
extern uint8_t g_14aaf6320[];

void sub_141122990(struct s_141122990_0 *a1, struct s_141122990_1 *a2, uint8_t a3);
int8_t sub_141122e60(struct s_141122e60_0 *a1);
struct s_141122ea0_0 *sub_141122ea0(struct s_141122ea0_0 *a1);
int8_t sub_141122f00(struct s_141122f00_0 *a1, struct s_141122f00_1 *a2);
void sub_1411230c0(struct s_1411230c0_0 *a1, void *a2, struct s_14016a100_1 *a3, struct s_141123210_1 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
