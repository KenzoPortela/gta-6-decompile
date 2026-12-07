#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e5f6d0_16 s_140090e10_37
#define s_144e5f6d0_34 s_1404bed30_32
#define s_144e5f6d0_35 s_140090e10_37
#define s_144e5ffe0_32 s_140001550_32
#define s_144e5ffe0_33 s_140003a10_33
#define s_144e5ffe0_34 s_140046740_34
#define s_144e60720_0 s_1401f7500_127

struct s_144e5f6d0_32 {
    uint8_t _pad_0x0[1968];
    uint64_t f0x7b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e5f6d0_32) == 1976, "");
struct s_144e5f6d0_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e5f6d0_33) == 88, "");
struct s_144e60200_0 {
    uint8_t _pad_0x0[752];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[12];
    uint8_t f0x300_8;
    uint8_t f0x301_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e60200_0) == 770, "");

struct s_140046740_1;
struct s_144e60200_0;
struct s_1401f7500_127;

void sub_144e5f6d0(struct s_140046740_1 *a1);
void sub_144e5fe90(void *a1, void *a2, uint16_t a3);
void sub_144e5ffc0(void);
int32_t sub_144e5ffe0(void);
int32_t sub_144e60030(void);
int32_t sub_144e60050(void);
int8_t sub_144e60060(void *a1, void *a2, void *a3, void *a4, uint32_t a5);
int32_t sub_144e60200(struct s_144e60200_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint8_t a6, uint32_t a7);
int32_t sub_144e60720(struct s_144e60720_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
