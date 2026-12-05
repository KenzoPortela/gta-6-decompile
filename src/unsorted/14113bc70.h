#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14113ca60_32 s_1400016d0_33
#define s_14113ca60_34 s_14002cd70_0
#define s_14113bc70_32 s_140162420_0
#define s_14113c510_0 s_140162420_0
#define s_14113ca60_0 s_140162420_0
#define s_14113ca60_33 s_140830720_0
#define s_14113bc70_0 s_140bc68d0_0
#define s_14113c1f0_32 s_1400095a0_32
#define s_14113c250_32 s_14002e3c0_35
#define s_14113c510_32 s_1401184e0_32
#define s_14113c510_33 s_1400c2390_0
#define s_14113c510_34 s_1401004e0_37
#define s_14113ca60_35 s_1401184e0_32

struct s_14113c2f0_32 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113c2f0_32) == 32, "");
struct s_14113ca60_36 {
    uint8_t _pad_0x0[21];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[74];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[52];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[16];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[16];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[276];
    uint8_t f0x1e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113ca60_36) == 481, "");

struct s_140bc68d0_0;
struct s_140162420_0;
struct s_140162420_0;

int8_t sub_14113bc70(struct s_14113bc70_0 *a1, void *a2, void *a3, uint64_t a4);
void sub_14113c1f0(uint64_t a1, uint8_t a2, void *a3);
int32_t sub_14113c250(uint64_t a1, uint8_t a2);
void *sub_14113c280(uint32_t a1);
void sub_14113c2f0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_14113c380(void *a1, uint32_t a2, uint32_t a3, void *a4);
void sub_14113c510(struct s_14113c510_0 *a1, void *a2, void *a3);
int8_t sub_14113ca50(uint16_t a1, uint16_t a2);
void sub_14113ca60(struct s_14113ca60_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
