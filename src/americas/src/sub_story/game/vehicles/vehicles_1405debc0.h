#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405debc0_32 s_140001550_32
#define s_1405debc0_33 s_140003a10_33
#define s_1405debc0_34 s_14011b010_33
#define s_1405debc0_35 s_140003a10_33
#define s_1405debc0_36 s_140003a10_33
#define s_1405debc0_37 s_140003a10_33
#define s_1405dee10_0 s_140004ce0_1
#define s_1405dee40_0 s_140038110_0

struct s_1405ded00_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ded00_0) == 48, "");
struct s_1405ded00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ded00_32) == 24, "");

struct s_1405ded00_0;
struct s_140004ce0_1;
struct s_140038110_0;

void sub_1405debc0(void *a1);
void sub_1405decf0(struct s_1405ded00_0 *a1, void *a2);
struct s_1405ded00_0 *sub_1405ded00(struct s_1405ded00_0 *a1, void *a2);
void sub_1405dedf0(struct s_1405dee10_0 *a1, void *a2);
void sub_1405dee00(struct s_1405dee40_0 *a1, void *a2);
struct s_1405dee10_0 *sub_1405dee10(struct s_1405dee10_0 *a1, void *a2);
struct s_1405dee40_0 *sub_1405dee40(struct s_1405dee40_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
