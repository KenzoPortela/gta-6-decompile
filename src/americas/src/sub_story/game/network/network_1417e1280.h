#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417e1280_1 s_14002cd70_0
#define s_1417e13b0_0 s_14002cd70_0

struct s_1417e1280_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e1280_0) == 13, "");
struct s_1417e13b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e13b0_32) == 160, "");

struct s_1417e1280_0;
struct s_14002cd70_0;
struct s_14002cd70_0;

int32_t sub_1417e1280(struct s_1417e1280_0 *a1, struct s_1417e1280_1 *a2, uint64_t a3, uint64_t a4);
int32_t sub_1417e13b0(struct s_1417e13b0_0 *a1);

#ifdef __cplusplus
}
#endif
