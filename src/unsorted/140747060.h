#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140747060_1 s_140001440_32
#define s_140747060_32 s_14004d0d0_32
#define s_1407470c0_32 s_140001550_32
#define s_140747350_0 s_1407470c0_33
#define s_1407470c0_34 s_140001440_32
#define s_1407470c0_35 s_14004d130_35
#define s_1407470c0_36 s_140003a10_33
#define s_1407470c0_37 s_140002320_36
#define s_1407470c0_38 s_140003a10_33
#define s_140747350_1 s_14004d3c0_1
#define s_140747350_32 s_140001550_32
#define s_140747350_33 s_140003a10_33
#define s_140747350_34 s_140003a10_33

struct s_1407470c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[336];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[5232];
    uint64_t f0x15d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407470c0_0) == 5592, "");
struct s_1407470c0_33 {
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407470c0_33) == 344, "");

struct class_1463c9ad8;
struct s_140001440_32;
struct s_1407470c0_0;
struct s_1407470c0_33;
struct s_14004d3c0_1;

void sub_140747060(void *a1, struct s_140747060_1 *a2, uint64_t a3);
void sub_1407470c0(struct s_1407470c0_0 *a1, struct class_1463c9ad8 *a2);
void sub_140747350(struct s_140747350_0 *a1, struct s_140747350_1 *a2, struct class_1463c9ad8 *a3, uint32_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
