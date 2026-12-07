#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fd1a00_33 s_14002cd70_0
#define s_140fd1a00_35 s_14002eb40_35
#define s_140fd1a00_34 s_140038650_32
#define s_140fd18b0_0 s_1400535c0_34
#define s_140fd1960_0 s_140014c60_34
#define s_140fd1990_0 s_1400095e0_35
#define s_140fd1a00_32 s_1400095a0_32
#define s_140fd1d90_32 s_1400095a0_32
#define s_140fd1d90_35 s_140066dc0_40

struct s_140fd1d90_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[200];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd1d90_0) == 241, "");
struct s_140fd1d90_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd1d90_33) == 16, "");
struct s_140fd1d90_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd1d90_34) == 40, "");

struct class_14668abd0;
struct s_1400535c0_34;
struct s_140014c60_34;
struct s_1400095e0_35;
struct s_140fd1d90_0;

void sub_140fd18b0(struct s_140fd18b0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5);
uint64_t sub_140fd1960(struct s_140fd1960_0 *a1, void *a2, uint32_t a3);
uint64_t sub_140fd1990(struct s_140fd1990_0 *a1, void *a2, uint32_t a3);
uint64_t sub_140fd1a00(void *a1, uint32_t a2, uint64_t a3, uint32_t a4);
void sub_140fd1d90(struct s_140fd1d90_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
