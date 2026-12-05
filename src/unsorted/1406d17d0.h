#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406d1850_0 s_1406d1780_2
#define s_1406d17d0_0 s_1406d1780_3
#define s_1406d17d0_32 s_1400019e0_34
#define s_1406d18b0_0 s_1406d1880_0
#define s_1406d1880_1 s_140001550_33
#define s_1406d18b0_32 s_140001440_34

struct s_1406d1880_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d1880_0) == 20, "");

struct s_1406d1780_3;
struct s_1406d1780_2;
struct s_1406d1880_0;
struct s_140001550_33;
struct s_1406d1880_0;

uint64_t sub_1406d17d0(struct s_1406d17d0_0 *a1, struct s_1406d1880_0 *a2);
uint64_t sub_1406d1850(struct s_1406d1850_0 *a1, uint16_t a2, struct s_1406d1880_0 *a3);
struct s_1406d1880_0 *sub_1406d1880(struct s_1406d1880_0 *a1, struct s_1406d1880_1 *a2, float a3);
struct s_1406d18b0_0 *sub_1406d18b0(struct s_1406d18b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
