#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df2a50_32 s_1406b19e0_16
#define s_143df2a50_0 s_14079a8e0_0
#define s_143df2cc0_0 s_141626270_0
#define s_143df2cc0_32 s_141626410_32
#define s_143df29c0_32 s_140004ce0_1
#define s_143df2aa0_32 s_140003340_34
#define s_143df2b20_32 s_140003340_34
#define s_143df30a0_0 s_143df2e60_0
#define s_143df3290_0 s_143df2e60_0
#define s_143df2e60_1 s_141626270_1
#define s_143df2e60_32 s_140001550_32
#define s_143df2e60_33 s_1410351c0_33
#define s_143df2e60_36 s_14005bce0_43
#define s_143df2e60_37 s_141626270_37
#define s_143df30a0_32 s_140003340_34
#define s_143df3290_32 s_143df30a0_32
#define s_143df3290_1 s_140003340_34
#define s_14524f9f0_1 s_1403dd300_1

struct s_143df28a0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df28a0_32) == 36, "");
struct s_143df2930_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df2930_0) == 16, "");
struct s_143df2930_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df2930_32) == 28, "");
struct s_143df29c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df29c0_0) == 16, "");
struct s_143df2aa0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df2aa0_0) == 38, "");
struct s_143df2b20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint16_t f0x24_16;
    uint16_t f0x26_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df2b20_0) == 40, "");
struct s_143df2b20_33 {
    uint8_t _pad_0x0[36];
    uint16_t f0x24_16;
    uint16_t f0x26_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df2b20_33) == 40, "");
struct s_143df2cc0_33 {
    uint8_t _pad_0x0[33];
    uint8_t f0x21_8;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df2cc0_33) == 36, "");
struct s_143df2e60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[1];
    uint8_t f0x21_8;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df2e60_0) == 40, "");
struct s_143df2e60_34 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df2e60_34) == 336, "");
struct s_143df2e60_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df2e60_35) == 20, "");

struct s_143df2930_0;
struct s_143df29c0_0;
struct s_14079a8e0_0;
struct s_143df2aa0_0;
struct s_143df2b20_0;
struct s_141626270_0;
struct s_143df2e60_0;
struct s_141626270_1;
struct s_143df2e60_0;
struct s_143df2e60_0;
struct s_140003340_34;
struct s_1403dd300_1;

void sub_143df28a0(void *a1);
int8_t sub_143df2930(struct s_143df2930_0 *a1);
int32_t sub_143df29c0(struct s_143df29c0_0 *a1);
int32_t sub_143df2a50(struct s_143df2a50_0 *a1, int32_t a2);
int32_t sub_143df2aa0(struct s_143df2aa0_0 *a1, struct s_14524f9f0_1 *a2, uint64_t a3);
void sub_143df2b20(struct s_143df2b20_0 *a1, void *a2, uint32_t a3, void *a4);
void sub_143df2cc0(struct s_143df2cc0_0 *a1, void *a2, uint32_t a3, void *a4);
void sub_143df2e60(struct s_143df2e60_0 *a1, struct s_143df2e60_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5);
void sub_143df30a0(struct s_143df30a0_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5);
void sub_143df3290(struct s_143df3290_0 *a1, struct s_143df3290_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
