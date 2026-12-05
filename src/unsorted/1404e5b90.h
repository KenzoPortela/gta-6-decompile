#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404e5b90_32 s_140001550_32
#define s_1404e5b90_33 s_140003a10_33
#define s_1404e5b90_35 s_140014c60_34
#define s_1404e5b90_36 s_140003a10_33
#define s_1404e5b90_37 s_140003a10_33
#define s_1404e5b90_38 s_1400019e0_34
#define s_1401de890_0 s_1401648f0_36

struct s_1404e5b90_34 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[11];
    uint8_t f0x1413_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e5b90_34) == 5140, "");
#define s_1404e5b90_0 class_1462064e0

struct s_1401648f0_36;
#define s_1404e5b90_0 class_1462064e0
struct class_1462064e0;

uint64_t sub_1404e5b90(struct s_1404e5b90_0 *a1, uint32_t a2, struct s_1401de890_0 *a3, uint32_t a4, uint16_t a5);

#ifdef __cplusplus
}
#endif
