#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140de80f0_0 s_1401bd0b0_0
#define s_140de81c0_32 s_1401e3f70_32
#define s_140de81c0_33 s_140001440_34
#define s_140de8290_32 s_140001440_32
#define s_140de8290_33 s_140003730_35
#define s_140de8290_34 s_140001440_34
#define s_140de8290_35 s_14076fbd0_35
#define s_140de83c0_32 s_140001440_32
#define s_145402560_0 s_1401bd0b0_0

struct s_140de8130_0 {
    uint8_t _pad_0x0[292];
    uint32_t f0x124_32;
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8130_0) == 300, "");
struct s_140de81c0_0 {
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[2440];
    uint64_t f0xb48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de81c0_0) == 2896, "");
struct s_140de8290_0 {
    uint8_t _pad_0x0[688];
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[2196];
    uint64_t f0xb48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8290_0) == 2896, "");
struct s_140de83c0_0 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de83c0_0) == 840, "");

struct class_1462e6510;
struct s_1401bd0b0_0;
struct s_140de8130_0;
struct s_140de81c0_0;
struct s_140de8290_0;
struct s_140de83c0_0;
struct s_1401bd0b0_0;

int32_t sub_140de80f0(struct s_140de80f0_0 *a1);
void sub_140de8130(struct s_140de8130_0 *a1);
void sub_140de8190(struct s_145402560_0 *a1);
void sub_140de81c0(struct s_140de81c0_0 *a1);
void sub_140de8290(struct s_140de8290_0 *a1);
void sub_140de83b0(struct class_1462e6510 *a1);
uint64_t sub_140de83c0(struct s_140de83c0_0 *a1);

#ifdef __cplusplus
}
#endif
