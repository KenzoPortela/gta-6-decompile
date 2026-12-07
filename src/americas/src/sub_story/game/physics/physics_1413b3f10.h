#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413b3f10_1 s_1413b3e70_2
#define s_1413b4170_0 s_14005bce0_43
#define s_1413b4190_1 s_1413b4190_0

struct s_1413b3f10_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[148];
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b3f10_0) == 264, "");
struct s_1413b4190_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b4190_0) == 60, "");

struct s_1413b3f10_0;
struct s_1413b3e70_2;
struct s_14005bce0_43;
struct s_1413b4190_0;
struct s_1413b4190_0;

void sub_1413b3f10(struct s_1413b3f10_0 *a1, struct s_1413b3f10_1 *a2, uint32_t a3, uint32_t a4);
uint64_t sub_1413b4170(struct s_1413b4170_0 *a1);
void sub_1413b4190(struct s_1413b4190_0 *a1, struct s_1413b4190_1 *a2);
void sub_1413b41f0(void *a1, void *a2);
void sub_1413b4200(void *a1, void *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
