#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436a2f90_1 s_140001440_32
#define s_1436a2f90_33 s_140001440_32
#define s_1436a3120_32 s_14001a900_33
#define s_1436a3120_33 s_14001a900_33

struct s_1436a2f90_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a2f90_32) == 2208, "");

struct s_140001440_32;

int32_t class_1464dc430__vf56(void);
uint64_t class_1464dc430__vf63(uint64_t a1, struct s_1436a2f90_1 *a2);
int8_t sub_1436a3120(uint8_t a1, uint8_t a2);
int32_t class_1464dbf10__vf56(void);

#ifdef __cplusplus
}
#endif
