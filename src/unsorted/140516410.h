#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140516410_2 s_1400856c0_33
#define s_140516410_32 s_140001550_32
#define s_140516410_33 s_14002dab0_33
#define s_140516410_36 s_140003a10_33
#define s_140516410_37 s_140003a10_33
#define s_140516410_38 s_140003a10_33
#define s_140516410_39 s_140003a10_33
#define s_140516410_40 s_140003a10_33
#define s_140516410_41 s_1400095e0_35

struct s_140516410_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140516410_34) == 64, "");
struct s_140516410_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140516410_35) == 176, "");

struct class_1461ecb50;
struct s_1400856c0_33;

int32_t sub_140516410(void *a1, struct class_1461ecb50 *a2, struct s_140516410_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
