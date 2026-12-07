#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404a2150_2 s_140001550_33

struct s_1404a2150_32 {
    uint8_t _pad_0x0[153];
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[814];
    uint16_t f0x3c8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a2150_32) == 970, "");
struct s_1404a2150_33 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[28];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[20];
    uint8_t f0x99_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a2150_33) == 154, "");

struct s_140001550_33;

int32_t sub_1404a2150(uint32_t a1, void *a2, struct s_1404a2150_2 *a3, int32_t a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
