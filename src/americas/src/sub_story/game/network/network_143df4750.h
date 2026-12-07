#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df4750_0 s_140095400_0
#define s_143df4b10_0 s_140095400_0
#define s_143df4b10_32 s_1412d9470_36
#define s_143df4cd0_0 s_140095400_0
#define s_1417b1d20_0 s_1412d9470_36
#define s_1417b1d20_1 s_1412d9470_36

struct s_143df4810_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df4810_0) == 44, "");
struct s_143df4c00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df4c00_0) == 16, "");
struct s_143df4c00_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df4c00_32) == 16, "");
struct s_143df4c30_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df4c30_1) == 16, "");
struct s_143df4c30_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[2];
    uint8_t f0x6e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df4c30_32) == 111, "");
struct s_143df4ca0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df4ca0_0) == 16, "");
struct s_143df4ca0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df4ca0_32) == 16, "");

struct s_1406b19e0_16;
struct s_1412d9470_36;
struct s_1412d9470_36;
struct s_140095400_0;
struct s_143df4810_0;
struct s_140095400_0;
struct s_143df4c00_0;
struct s_143df4c30_1;
struct s_143df4ca0_0;
struct s_140095400_0;

extern uint8_t g_1498c9a10[];
extern uint64_t g_1498c9ef8;

struct s_1406b19e0_16 *sub_143df4750(struct s_143df4750_0 *a1);
struct s_1406b19e0_16 *sub_143df47d0(struct s_143df4810_0 *a1);
void sub_143df4810(struct s_143df4810_0 *a1, void *a2, uint64_t a3);
int32_t sub_143df49f0(void);
uint64_t sub_143df4a1d(void);
uint64_t sub_143df4a30(uint64_t a1);
void sub_143df4b00(void);
void *sub_143df4b10(struct s_143df4b10_0 *a1);
uint64_t sub_143df4bf0(struct s_1417b1d20_0 *a1, struct s_1417b1d20_1 *a2);
int8_t sub_143df4c00(struct s_143df4c00_0 *a1);
uint64_t sub_143df4c30(void *a1, struct s_143df4c30_1 *a2);
int8_t sub_143df4ca0(struct s_143df4ca0_0 *a1);
uint64_t sub_143df4cd0(struct s_143df4cd0_0 *a1);
uint64_t sub_143df4d00(void *a1);
void *sub_143df4d30(void *a1);
void sub_143df4d60(struct s_143df4810_0 *a1);

#ifdef __cplusplus
}
#endif
