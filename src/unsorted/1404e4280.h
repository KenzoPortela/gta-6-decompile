#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404e4b00_0 s_1404e3040_0
#define s_1404e4b80_0 s_1404e3040_0
#define s_1404e4280_2 s_1404e3090_2
#define s_1404e4d30_2 s_1404e3090_2
#define s_1404e33d0_0 s_1404e3040_0
#define s_1404e3460_0 s_1404e3040_0
#define s_1404e3090_2 s_140003730_35

struct s_1404e4d30_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[88];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e4d30_0) == 140, "");

struct class_146397350;
struct s_1404e3040_0;
struct s_1404e3040_0;
struct s_140003730_35;
struct s_1404e3040_0;
struct s_1404e3040_0;
struct s_1404e4d30_0;
struct s_140003730_35;

int8_t sub_1404e4af0(struct s_1404e4b80_0 *a1, void *a2, uint64_t a3);
int8_t sub_1404e4b00(struct s_1404e4b00_0 *a1, void *a2);
int8_t sub_1404e4b80(struct s_1404e4b80_0 *a1, void *a2, uint32_t a3);
int32_t sub_1404e4d30(struct s_1404e4d30_0 *a1, struct s_1404e3460_0 *a2, struct s_1404e4d30_2 *a3);

#ifdef __cplusplus
}
#endif
